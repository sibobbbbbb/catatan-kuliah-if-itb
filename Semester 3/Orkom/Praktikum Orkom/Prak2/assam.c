#include <stdio.h>

void string_not_equal(char* str1, char* str2) {
    // Fungsi string_not_equal masih belum didefinisikan
}

void illegal_move() {
    // Fungsi illegal_move masih belum didefinisikan
}

int main() {
    int eax, ebx;
    
    ebx = 0x6abb;
    eax = ebx - 0x3b98;
    int temp1 = eax;
    
    eax = (int)string_not_equal;
    int temp2 = eax;
    int temp3 = 0x1c;
    
    eax = temp1;
    ebx = temp2;
    string_not_equal((char*)eax, (char*)(temp3 + esp));
    
    eax = eax & eax;
    if (eax != 0) {
        goto label1;
    }
    
    return_address = esp + 8;
    ebx = esp;
    eax = return_address;
    esp = esp + 8;
    return;
  
label1:
    esp = esp + 8;
    ebx = esp;
    illegal_move();
    
    goto label2;
  
label2:
    return;
}

push %ebx
sub $0x10,%esp
call 0x1240 <__x86.get_pc_thunk.bx>
add $0x6abb,%ebx
lea -0x3b98(%ebx),%eax
push %eax
push 0x1c(%esp)
call 0x1eda <string_not_equal>
add $0x8,%esp
test %eax,%eax
jne 0x1567 <Beginning+43>
add $0x8,%esp
pop %ebx
ret 
call 0x20fe <illegal_move>
jmp 0x1562 <Beginning+38>

push %edi
push %esi
push %ebx
mov 0x10(%esp),%ebx
mov 0x14(%esp),%esi
push %ebx
call 0x1ebc <string_length>
mov %eax,%edi
mov %esi,(%esp)
call 0x1ebc <string_length>
add $0x4,%esp
mov %eax , %edx
mov $0x1,%eax
cmp %edx ,%edi
jne 0x1f2e <string_not_equal+84>
movzbl (%ebx),%eax
test %al,%al 
je 0x1f22 <string_not_equal+72>
cmp %al , (%esi)
jne 0x1f29 <string_not_equal+79>
add $0x1,%ebx 
add $0x1,%esi 
movzbl (%ebx),%eax
test %al,%al 
jne 0x1f0a <string_not_equal+48>
mov 0x0,%eax
jmp 0x1f2e <string_not_equal+84>
mov 0x0,%eax
jmp 0x1f2e <string_not_equal+84>
mov 0x1,%eax
pop %ebx
pop %esi
pop %edi
ret
