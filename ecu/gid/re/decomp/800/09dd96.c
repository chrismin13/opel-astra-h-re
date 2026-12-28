// FUN_ram_0009dd96 @ ram:0009dd96  (56 bytes)

void FUN_ram_0009dd96(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  uVar1 = FUN_ram_00097636();
  FUN_ram_00090164(uVar1);
  return;
}


/* ---- disassembly ----
ram:0009dd96  add -0x4,sp
ram:0009dd98  st.w lp,0x0[sp]
ram:0009dd9c  mov r6,r11
ram:0009dd9e  ld.w 0x0[r11],r10
ram:0009dda2  addi 0x18,r10,r10
ram:0009dda6  ld.h 0x0[r10],r16
ram:0009ddaa  mov r16,r17
ram:0009ddac  add r11,r17
ram:0009ddae  mov r17,r6
ram:0009ddb0  ld.w 0x4[r10],r15
ram:0009ddb4  mov 0x9ddbc,lp
ram:0009ddba  jmp [r15]
ram:0009ddbc  jarl 0x00097636,lp
ram:0009ddc0  mov r10,r6
ram:0009ddc2  jarl 0x00090164,lp
ram:0009ddc6  ld.w 0x0[sp],lp
ram:0009ddca  add 0x4,sp
ram:0009ddcc  jmp [lp]
*/
