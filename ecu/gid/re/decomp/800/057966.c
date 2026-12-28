// FUN_ram_00057966 @ ram:00057966  (54 bytes)

void FUN_ram_00057966(int param_1)

{
  undefined4 uVar1;
  
  if ((*(ushort *)(param_1 + 0x18a) & 0x1c00) == 0x400) {
    uVar1 = FUN_ram_00057928();
    FUN_ram_00038f84(param_1 + 0x6a0,uVar1,0);
  }
  return;
}


/* ---- disassembly ----
ram:00057966  add -0x8,sp
ram:00057968  st.w lp,0x4[sp]
ram:0005796c  st.w r29,0x0[sp]
ram:00057970  mov r6,r29
ram:00057972  ld.h 0x18a[r29],r17
ram:00057976  andi 0x1c00,r17,r16
ram:0005797a  addi -0x400,r16,r0
ram:0005797e  bne 0x00057990
ram:00057980  jarl 0x00057928,lp
ram:00057984  movea 0x6a0,r29,r6
ram:00057988  mov r10,r7
ram:0005798a  mov 0x0,r8
ram:0005798c  jarl 0x00038f84,lp
ram:00057990  LAB_ram_00057990: ld.w 0x0[sp],r29
ram:00057994  ld.w 0x4[sp],lp
ram:00057998  add 0x8,sp
ram:0005799a  jmp [lp]
*/
