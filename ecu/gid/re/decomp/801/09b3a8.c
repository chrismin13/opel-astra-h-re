// FUN_ram_0009b3a8 @ ram:0009b3a8  (52 bytes)

void FUN_ram_0009b3a8(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0009b3a8  add -0x8,sp
ram:0009b3aa  st.w lp,0x4[sp]
ram:0009b3ae  st.w r29,0x0[sp]
ram:0009b3b2  mov r6,r29
ram:0009b3b4  ld.w 0x4[r7],r17
ram:0009b3b8  addi -0x81,r17,r0
ram:0009b3bc  bne 0x0009b3d0
ram:0009b3be  mov r29,r6
ram:0009b3c0  movea 0xc8,r0,r7
ram:0009b3c4  mov 0x8,r8
ram:0009b3c6  mov 0x0,r9
ram:0009b3c8  jarl 0x00090210,lp
ram:0009b3cc  st.b r0,0x52[r29]
ram:0009b3d0  LAB_ram_0009b3d0: ld.w 0x4[sp],lp
ram:0009b3d4  ld.w 0x0[sp],r29
ram:0009b3d8  add 0x8,sp
ram:0009b3da  jmp [lp]
*/
