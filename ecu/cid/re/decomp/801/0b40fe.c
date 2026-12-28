// WM_SelectWindow @ ram:000b40fe  (102 bytes)

/* Active window and its origin; returns the old one */

int WM_SelectWindow(short param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = DAT_ram_010d5018;
  DAT_ram_010d5018 = param_1;
  if (param_1 == 0) {
    DAT_ram_010d5018 = DAT_ram_010d5462;
  }
  psVar2 = (short *)GUI_ALLOC_h2p();
  LCD_GetMaxClipRect();
  DAT_ram_010d501c = (int)*psVar2;
  DAT_ram_010d5020 = (int)psVar2[1];
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b40fe  add -0x10,sp
ram:000b4100  st.w lp,0xc[sp]
ram:000b4104  shl 0x10,r6
ram:000b4106  sar 0x10,r6
ram:000b4108  st.w r27,0x8[sp]
ram:000b410c  st.w r28,0x4[sp]
ram:000b4110  st.w r29,0x0[sp]
ram:000b4114  movhi 0x10d,r0,r29
ram:000b4118  movea 0x4fdc,r29,r29
ram:000b411c  ld.h 0x3c[r29],r27
ram:000b4120  bne 0x000b412a
ram:000b4122  movhi 0x10d,r0,r6
ram:000b4126  ld.h 0x5462[r6],r6
ram:000b412a  LAB_ram_000b412a: st.h r6,0x3c[r29]
ram:000b412e  jarl 0x000b6354,lp
ram:000b4132  mov r10,r28
ram:000b4134  jarl 0x000b2ce2,lp
ram:000b4138  ld.h 0x0[r28],r15
ram:000b413c  ld.h 0x2[r28],r14
ram:000b4140  mov r27,r10
ram:000b4142  st.w r15,0x40[r29]
ram:000b4146  shl 0x10,r10
ram:000b4148  st.w r14,0x44[r29]
ram:000b414c  ld.w 0x8[sp],r27
ram:000b4150  ld.w 0xc[sp],lp
ram:000b4154  ld.w 0x0[sp],r29
ram:000b4158  ld.w 0x4[sp],r28
ram:000b415c  sar 0x10,r10
ram:000b415e  addi 0x10,sp,sp
ram:000b4162  jmp [lp]
*/
