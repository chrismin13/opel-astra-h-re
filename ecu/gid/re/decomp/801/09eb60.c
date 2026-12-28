// FUN_ram_0009eb60 @ ram:0009eb60  (56 bytes)

void FUN_ram_0009eb60(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  uVar1 = FUN_ram_00098400();
  FUN_ram_00090b2a(uVar1);
  return;
}


/* ---- disassembly ----
ram:0009eb60  add -0x4,sp
ram:0009eb62  st.w lp,0x0[sp]
ram:0009eb66  mov r6,r11
ram:0009eb68  ld.w 0x0[r11],r10
ram:0009eb6c  addi 0x18,r10,r10
ram:0009eb70  ld.h 0x0[r10],r16
ram:0009eb74  mov r16,r17
ram:0009eb76  add r11,r17
ram:0009eb78  mov r17,r6
ram:0009eb7a  ld.w 0x4[r10],r15
ram:0009eb7e  mov 0x9eb86,lp
ram:0009eb84  jmp [r15]
ram:0009eb86  jarl 0x00098400,lp
ram:0009eb8a  mov r10,r6
ram:0009eb8c  jarl 0x00090b2a,lp
ram:0009eb90  ld.w 0x0[sp],lp
ram:0009eb94  add 0x4,sp
ram:0009eb96  jmp [lp]
*/
