// GUI_MEMDEV_ReduceYSize @ ram:000b71d0  (58 bytes)

/* Smaller height */

void GUI_MEMDEV_ReduceYSize(short param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) || (DAT_ram_010d5028 != 0)) &&
     (iVar1 = GUI_ALLOC_h2p(), param_2 < *(short *)(iVar1 + 6))) {
    *(short *)(iVar1 + 6) = (short)param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000b71d0  add -0x8,sp
ram:000b71d2  st.w lp,0x4[sp]
ram:000b71d6  st.w r29,0x0[sp]
ram:000b71da  shl 0x10,r6
ram:000b71dc  sar 0x10,r6
ram:000b71de  mov r7,r29
ram:000b71e0  bne 0x000b71ee
ram:000b71e2  movhi 0x10d,r0,r6
ram:000b71e6  ld.h 0x5028[r6],r6
ram:000b71ea  cmp r0,r6
ram:000b71ec  be 0x000b71fe
ram:000b71ee  LAB_ram_000b71ee: jarl 0x000b6354,lp
ram:000b71f2  ld.h 0x6[r10],r14
ram:000b71f6  cmp r14,r29
ram:000b71f8  bge 0x000b71fe
ram:000b71fa  st.h r29,0x6[r10]
ram:000b71fe  LAB_ram_000b71fe: ld.w 0x0[sp],r29
ram:000b7202  ld.w 0x4[sp],lp
ram:000b7206  add 0x8,sp
ram:000b7208  jmp [lp]
*/
