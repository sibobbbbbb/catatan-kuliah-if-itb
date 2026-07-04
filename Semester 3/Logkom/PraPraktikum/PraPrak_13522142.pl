
/* BAGIAN 1 */

/* FAKTA */
pria(athif).
pria(henri).
pria(michael).
pria(robert).
pria(bagas).
pria(fio).
pria(daniel).
pria(rupert).
pria(hanif).
pria(dillon).

wanita(joli).
wanita(margot).
wanita(jena).
wanita(emma).
wanita(jeni).
wanita(ana).
wanita(elysia).

usia(athif,60).
usia(joli,58).
usia(henri,48).
usia(margot,43).
usia(michael,28).
usia(robert,32).
usia(bagas,29).
usia(jena,27).
usia(daniel,7).
usia(rupert,6).
usia(emma,6).
usia(fio,30).
usia(jeni,28).
usia(ana,23).
usia(hanif,47).
usia(dillon,63).
usia(elysia,500).

menikah(athif,joli).
menikah(joli,athif).
menikah(henri,margot).
menikah(margot,henri).
menikah(fio,jena).
menikah(jena,fio).
menikah(fio,jeni).
menikah(jeni,fio).
menikah(dillon,elysia).
menikah(elysia,dillon).

anak(michael,athif).
anak(michael,joli).
anak(margot,athif).
anak(margot,joli).
anak(robert,henri).
anak(robert,margot).
anak(bagas,henri).
anak(bagas,margot).
anak(jena,henri).
anak(jena,margot).
anak(daniel,jena).
anak(daniel,fio).
anak(rupert,jena).
anak(rupert,fio).
anak(emma,fio).
anak(emma,jeni).
anak(jeni,hanif).
anak(ana,hanif).
anak(hanif,dillon).
anak(hanif,elysia).

/* RULE */
saudara(X,Y) :- anak(X,P) ,anak(Y,P) , X\=Y.
saudaratiri(X,Y) :- anak(X,P) , anak(X,Wsatu) , anak(Y,P) ,anak(Y,Wdua) , Wsatu \= Wdua.
kakak(X,Y) :- saudara(X,Y),usia(X,Ux),usia(Y,Uy), Ux > Uy.  
keponakan(X,Y) :- anak(X,Z) , saudara(Z,Y).
mertua(X,Y) :- menikah(Y,Z) , anak(Z,X).
nenek(X,Y) :- wanita(X), anak(Y,P) , anak(P,X).
keturunan(X,Y) :- anak(X,Y).
keturunan(X,Y) :- anak(X,Z) , keturunan(Z,Y).
lajang(X) :- pria(X),\+menikah(X,_) ; wanita(X),\+menikah(X,_).
anakbungsu(X) :- anak(X,_) , \+kakak(X,_).
yatimpiatu(X) :- pria(X),\+anak(X,_) ; wanita(X),\+anak(X,_).

/* BAGIAN 2 */
/* Exponent */
exponent(A, 0, 1). 
exponent(A, B, X) :-
    B > 0,
    B1 is B - 1 ,
    exponent(A, B1, X1),
    X is A * X1.

/* Population */
population(P, R, 0, C, P). 
population(P, R, T, C, X) :-
    T > 0,
    P1 is P*R, 
    C1 is C+1, 
    T1 is T-1,  
    (T mod 2 =:= 1 -> P2 is P1 + C1; P2 is P1 - C1),
    population(P2, R, T1, C1, X).

/* Perrin */
perrin(0,3).
perrin(1,0).
perrin(2,2).
perrin(N,X):-
    N > 0,
    N1 is N - 2,
    N2 is N - 3,
    perrin(N1,X1),
    perrin(N2,X2),
    X is X1 + X2.

/* HCF */
hcf(A, 0, A).
hcf(A, B, X):-
    A < B,
    hcf(B, A, X1),
    X is X1.
hcf(A, B, X):-
    B > 0,
    B1 is A mod B,
    hcf(B, B1, X1),
    X is X1.

/* Make Pattern */
makePattern(N) :- brs(0,N).   
brs(N,N).  
brs(Brs,N) :- 
    elmt(Brs,0,N), 
    write('\n'), 
    Brs1 is Brs+1, 
    brs(Brs1,N).

elmt(_,N,N).
elmt(Brs,Clm,N) :-   
    Brs1 is (N-1)-Brs,
    Clm1 is (N-1)-Clm, 
    minimum(Brs,Brs1,Clm,Clm1,MinEl), 
    write(MinEl), write(' '), 
    Clm2 is Clm+1, 
    elmt(Brs, Clm2, N).

minimum(A,B, MinEl) :- 
    Selisih is A - B, 
    (Selisih =< 0 -> MinEl is A; MinEl is B).
minimum(A,B,C,D, MinEl) :- minimum(A,B,Min1), minimum(C,D,Min2), minimum(Min1,Min2,MinEl).

/* BAGIAN 3 */
/* Min,Max,Range,Count,Sum */
min([Head | Tail], Head) :-
    Tail = [] ,!.
min([Head|Tail], Min) :-
    min(Tail, Min1),
    Head < Min1, !,
    Min is Head.
min([Head|Tail], Min) :-
    min(Tail, Min1),
    Head >= Min1, !,
    Min is Min1.

max([Head | Tail], Head) :-
    Tail = [] ,!.
max([Head|Tail], Max) :-
    max(Tail, Max1),
    Head > Max1,!,
    Max is Head.

max([Head|Tail], Max) :-
    max(Tail, Max1),
    Head =< Max1,!,
    Max is Max1.

range([Head|Tail],Range):-
    max([Head|Tail],Max),
    min([Head|Tail],Min),
    Range is Max - Min.

count([],0).
count([Head|Tail],Count):-
    count(Tail,Count1 ),
    Count is Count1 + 1.

sum([],0).
sum([Head|Tail],Sum):-
    sum(Tail,Sum1),
    Sum is Sum1 + Head.

/* Getidx,GetElmt,Swap,Slice */
/* Getidx */
getIndex([Head|Tail],Head,1).
getIndex([Head|Tail],SearchedElement,Result):-
    Head \= SearchedElement ,
    getIndex(Tail,SearchedElement,Result1),
    Result is Result1 + 1.

/* getelmt */
getElement([Head|Tail],1,Head).
getElement([Head|Tail],Index,Result):-
    Index1 is Index - 1,
    getElement(Tail,Index1,Result).

/* setelmt untuk membantu swap */
setElement(List, 1, Value, Result):-
    List = [Head|Tail],
    Result = [Value|Tail], !.
setElement(List, Index, Value, Result) :-
    List = [Head|Tail],
    Index1 is Index - 1,
    setElement(Tail, Index1, Value, Result1),
    Result = [Head | Result1].

/* Swap */
swap(List, Index, Index,List).
swap(List, Index1, Index2, Result) :-
    Index2 < Index1,
    swap(List, Index2, Index1, Result).
swap(List, Index1, Index2, Result) :-
    getElement(List, Index1, R1),
    getElement(List, Index2, R2),
    setElement(List, Index1, R2, Result1),
    setElement(Result1, Index2, R1, Result), !.

/* Slice */
slice([], _, _, []).
slice([Head | Tail], 1, 1, [Head]).
slice([Head | Tail], X, 1, []).

slice([Head | Tail], 1, Y1, [Head | T]) :-
    Y is Y1 - 1,
    slice(Tail, X, Y, T), !. 
slice([Head | Tail], X1, Y1, T) :-
    X is X1 - 1,
    Y is Y1 - 1 - 1,
    slice(Tail, X, Y, T), !. 


/* Sort */
sortList([], []).

sortList(List, Sorted) :-
    sortSwap(List, SortedList),
    sortList(SortedList, Sorted).

sortSwap([], []).
sortSwap([X, Y | Rest], [Y, X | SortedRest]) :-
    X > Y, !,
    sortSwap(Rest, SortedRest).

sortSwap([X | Rest], [X | SortedRest]) :-
    sortSwap(Rest, SortedRest).
