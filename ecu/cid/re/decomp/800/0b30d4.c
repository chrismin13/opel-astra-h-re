// GUI_USAGE_DecUseCnt @ ram:000b30d4  (54 bytes)

/* Frees the usage map at zero */

void GUI_USAGE_DecUseCnt(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GUI_ALLOC_h2p();
  iVar2 = (*(short *)(iVar1 + 0xc) + -1) * 0x10000;
  *(short *)(iVar1 + 0xc) = (short)((uint)iVar2 >> 0x10);
  if (iVar2 >> 0x10 == 0) {
    GUI_ALLOC_Free((int)param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b30d4  add -0x8,sp
ram:000b30d6  st.w lp,0x4[sp]
ram:000b30da  st.w r29,0x0[sp]
ram:000b30de  shl 0x10,r6
ram:000b30e0  sar 0x10,r6
ram:000b30e2  mov r6,r29
ram:000b30e4  jarl 0x000b54a4,lp
ram:000b30e8  ld.h 0xc[r10],r16
ram:000b30ec  add -0x1,r16
ram:000b30ee  shl 0x10,r16
ram:000b30f0  sar 0x10,r16
ram:000b30f2  st.h r16,0xc[r10]
ram:000b30f6  bne 0x000b30fe
ram:000b30f8  mov r29,r6
ram:000b30fa  jarl 0x000b536a,lp
ram:000b30fe  LAB_ram_000b30fe: ld.w 0x0[sp],r29
ram:000b3102  ld.w 0x4[sp],lp
ram:000b3106  add 0x8,sp
ram:000b3108  jmp [lp]
*/
