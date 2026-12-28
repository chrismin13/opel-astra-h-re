// FUN_ram_000b8928 @ ram:000b8928  (102 bytes)

int FUN_ram_000b8928(short param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = DAT_ram_010454dc;
  DAT_ram_010454dc = param_1;
  if (param_1 == 0) {
    DAT_ram_010454dc = DAT_ram_01045926;
  }
  psVar2 = (short *)FUN_ram_000baa34();
  FUN_ram_000b74ec();
  DAT_ram_010454e0 = (int)*psVar2;
  DAT_ram_010454e4 = (int)psVar2[1];
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b8928  add -0x10,sp
ram:000b892a  st.w lp,0xc[sp]
ram:000b892e  shl 0x10,r6
ram:000b8930  sar 0x10,r6
ram:000b8932  st.w r27,0x8[sp]
ram:000b8936  st.w r28,0x4[sp]
ram:000b893a  st.w r29,0x0[sp]
ram:000b893e  movhi 0x104,r0,r29
ram:000b8942  movea 0x54a0,r29,r29
ram:000b8946  ld.h 0x3c[r29],r27
ram:000b894a  bne 0x000b8954
ram:000b894c  movhi 0x104,r0,r6
ram:000b8950  ld.h 0x5926[r6],r6
ram:000b8954  LAB_ram_000b8954: st.h r6,0x3c[r29]
ram:000b8958  jarl 0x000baa34,lp
ram:000b895c  mov r10,r28
ram:000b895e  jarl 0x000b74ec,lp
ram:000b8962  ld.h 0x0[r28],r15
ram:000b8966  ld.h 0x2[r28],r14
ram:000b896a  mov r27,r10
ram:000b896c  st.w r15,0x40[r29]
ram:000b8970  shl 0x10,r10
ram:000b8972  st.w r14,0x44[r29]
ram:000b8976  ld.w 0x8[sp],r27
ram:000b897a  ld.w 0xc[sp],lp
ram:000b897e  ld.w 0x0[sp],r29
ram:000b8982  ld.w 0x4[sp],r28
ram:000b8986  sar 0x10,r10
ram:000b8988  addi 0x10,sp,sp
ram:000b898c  jmp [lp]
*/
