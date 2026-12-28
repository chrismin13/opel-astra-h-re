// FUN_ram_0007f698 @ ram:0007f698  (52 bytes)

void FUN_ram_0007f698(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(int *)(param_1 + 0xc) = DAT_ram_01045708 + 1000;
  }
  FUN_ram_0007f8ba(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f698  add -0x4,sp
ram:0007f69a  st.w lp,0x0[sp]
ram:0007f69e  mov r6,r10
ram:0007f6a0  ld.w 0x10[r10],r17
ram:0007f6a4  cmp r0,r17
ram:0007f6a6  bne 0x0007f6be
ram:0007f6a8  mov 0x1,r16
ram:0007f6aa  st.w r16,0x10[r10]
ram:0007f6ae  movhi 0x104,r0,r15
ram:0007f6b2  ld.w 0x5708[r15],r15
ram:0007f6b6  addi 0x3e8,r15,r15
ram:0007f6ba  st.w r15,0xc[r10]
ram:0007f6be  LAB_ram_0007f6be: mov r10,r6
ram:0007f6c0  jarl 0x0007f8ba,lp
ram:0007f6c4  ld.w 0x0[sp],lp
ram:0007f6c8  add 0x4,sp
ram:0007f6ca  jmp [lp]
*/
