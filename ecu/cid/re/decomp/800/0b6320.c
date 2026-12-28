// GUI_MEMDEV_ReduceYSize @ ram:000b6320  (58 bytes)

/* Smaller height */

void GUI_MEMDEV_ReduceYSize(short param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) || (DAT_ram_010d4700 != 0)) &&
     (iVar1 = GUI_ALLOC_h2p(), param_2 < *(short *)(iVar1 + 6))) {
    *(short *)(iVar1 + 6) = (short)param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000b6320  add -0x8,sp
ram:000b6322  st.w lp,0x4[sp]
ram:000b6326  st.w r29,0x0[sp]
ram:000b632a  shl 0x10,r6
ram:000b632c  sar 0x10,r6
ram:000b632e  mov r7,r29
ram:000b6330  bne 0x000b633e
ram:000b6332  movhi 0x10d,r0,r6
ram:000b6336  ld.h 0x4700[r6],r6
ram:000b633a  cmp r0,r6
ram:000b633c  be 0x000b634e
ram:000b633e  LAB_ram_000b633e: jarl 0x000b54a4,lp
ram:000b6342  ld.h 0x6[r10],r14
ram:000b6346  cmp r14,r29
ram:000b6348  bge 0x000b634e
ram:000b634a  st.h r29,0x6[r10]
ram:000b634e  LAB_ram_000b634e: ld.w 0x0[sp],r29
ram:000b6352  ld.w 0x4[sp],lp
ram:000b6356  add 0x8,sp
ram:000b6358  jmp [lp]
*/
