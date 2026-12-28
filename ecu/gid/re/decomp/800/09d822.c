// FUN_ram_0009d822 @ ram:0009d822  (56 bytes)

void FUN_ram_0009d822(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  uVar1 = FUN_ram_00097636();
  FUN_ram_00090164(uVar1);
  return;
}


/* ---- disassembly ----
ram:0009d822  add -0x4,sp
ram:0009d824  st.w lp,0x0[sp]
ram:0009d828  mov r6,r11
ram:0009d82a  ld.w 0x0[r11],r10
ram:0009d82e  addi 0x18,r10,r10
ram:0009d832  ld.h 0x0[r10],r16
ram:0009d836  mov r16,r17
ram:0009d838  add r11,r17
ram:0009d83a  mov r17,r6
ram:0009d83c  ld.w 0x4[r10],r15
ram:0009d840  mov 0x9d848,lp
ram:0009d846  jmp [r15]
ram:0009d848  jarl 0x00097636,lp
ram:0009d84c  mov r10,r6
ram:0009d84e  jarl 0x00090164,lp
ram:0009d852  ld.w 0x0[sp],lp
ram:0009d856  add 0x4,sp
ram:0009d858  jmp [lp]
*/
