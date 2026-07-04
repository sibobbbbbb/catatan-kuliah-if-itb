classify(0,"zero").
    classify(N,"negative"):-N<0.
    classify(N,"positive"):-N>0.
    go:- write(start),nl,
        repeat,
        write('enter a positive value'),
        read(N),
        classify(N,Type),
        Type=="positive",
        write('positive value is '),write(N),nl,!.
