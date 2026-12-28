// FUN_ram_000b97e8 @ ram:000b97e8  (102 bytes)

int FUN_ram_000b97e8(short param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = DAT_ram_01045e08;
  DAT_ram_01045e08 = param_1;
  if (param_1 == 0) {
    DAT_ram_01045e08 = DAT_ram_01046252;
  }
  psVar2 = (short *)FUN_ram_000bb8f4();
  FUN_ram_000b83ac();
  DAT_ram_01045e0c = (int)*psVar2;
  DAT_ram_01045e10 = (int)psVar2[1];
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b97e8  add -0x10,sp
ram:000b97ea  st.w lp,0xc[sp]
ram:000b97ee  shl 0x10,r6
ram:000b97f0  sar 0x10,r6
ram:000b97f2  st.w r27,0x8[sp]
ram:000b97f6  st.w r28,0x4[sp]
ram:000b97fa  st.w r29,0x0[sp]
ram:000b97fe  movhi 0x104,r0,r29
ram:000b9802  movea 0x5dcc,r29,r29
ram:000b9806  ld.h 0x3c[r29],r27
ram:000b980a  bne 0x000b9814
ram:000b980c  movhi 0x104,r0,r6
ram:000b9810  ld.h 0x6252[r6],r6
ram:000b9814  LAB_ram_000b9814: st.h r6,0x3c[r29]
ram:000b9818  jarl 0x000bb8f4,lp
ram:000b981c  mov r10,r28
ram:000b981e  jarl 0x000b83ac,lp
ram:000b9822  ld.h 0x0[r28],r15
ram:000b9826  ld.h 0x2[r28],r14
ram:000b982a  mov r27,r10
ram:000b982c  st.w r15,0x40[r29]
ram:000b9830  shl 0x10,r10
ram:000b9832  st.w r14,0x44[r29]
ram:000b9836  ld.w 0x8[sp],r27
ram:000b983a  ld.w 0xc[sp],lp
ram:000b983e  ld.w 0x0[sp],r29
ram:000b9842  ld.w 0x4[sp],r28
ram:000b9846  sar 0x10,r10
ram:000b9848  addi 0x10,sp,sp
ram:000b984c  jmp [lp]
*/
