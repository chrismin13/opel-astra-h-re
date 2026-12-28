// FUN_ram_000bb1e6 @ ram:000bb1e6  (154 bytes)

int FUN_ram_000bb1e6(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010454ec;
  if (param_1 == 0) {
    FUN_ram_000bbf4a();
  }
  else {
    iVar2 = FUN_ram_000baa34((int)param_1);
    FUN_ram_000b9006();
    if (DAT_ram_010454ec == 0) {
      DAT_ram_010454ee = (undefined2)DAT_ram_010454a4;
      DAT_ram_010454f0 = DAT_ram_010454a4._2_2_;
      DAT_ram_010454f2 = DAT_ram_010454a8;
      DAT_ram_010454f4 = DAT_ram_010454aa;
    }
    DAT_ram_010454e8 = *(undefined4 *)(iVar2 + 0x28);
    DAT_ram_010454ec = param_1;
    FUN_ram_000bbf88();
    FUN_ram_000b74ec();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bb1e6  addi -0x14,sp,sp
ram:000bb1ea  st.w lp,0x10[sp]
ram:000bb1ee  st.w r28,0x4[sp]
ram:000bb1f2  mov r6,r28
ram:000bb1f4  shl 0x10,r28
ram:000bb1f6  sar 0x10,r28
ram:000bb1f8  st.w r26,0xc[sp]
ram:000bb1fc  st.w r27,0x8[sp]
ram:000bb200  st.w r29,0x0[sp]
ram:000bb204  movhi 0x104,r0,r29
ram:000bb208  movea 0x54a0,r29,r29
ram:000bb20c  ld.h 0x4c[r29],r27
ram:000bb210  bne 0x000bb218
ram:000bb212  jarl 0x000bbf4a,lp
ram:000bb216  br 0x000bb260
ram:000bb218  LAB_ram_000bb218: mov r28,r6
ram:000bb21a  jarl 0x000baa34,lp
ram:000bb21e  mov r10,r26
ram:000bb220  jarl 0x000b9006,lp
ram:000bb224  ld.h 0x4c[r29],r15
ram:000bb228  cmp r0,r15
ram:000bb22a  bne 0x000bb24c
ram:000bb22c  ld.h 0x4[r29],r12
ram:000bb230  ld.h 0x6[r29],r11
ram:000bb234  ld.h 0x8[r29],r10
ram:000bb238  ld.h 0xa[r29],r17
ram:000bb23c  st.h r12,0x4e[r29]
ram:000bb240  st.h r11,0x50[r29]
ram:000bb244  st.h r10,0x52[r29]
ram:000bb248  st.h r17,0x54[r29]
ram:000bb24c  LAB_ram_000bb24c: ld.w 0x28[r26],r16
ram:000bb250  st.h r28,0x4c[r29]
ram:000bb254  st.w r16,0x48[r29]
ram:000bb258  jarl 0x000bbf88,lp
ram:000bb25c  jarl 0x000b74ec,lp
ram:000bb260  LAB_ram_000bb260: mov r27,r10
ram:000bb262  ld.w 0x8[sp],r27
ram:000bb266  ld.w 0x4[sp],r28
ram:000bb26a  ld.w 0x10[sp],lp
ram:000bb26e  ld.w 0x0[sp],r29
ram:000bb272  ld.w 0xc[sp],r26
ram:000bb276  shl 0x10,r10
ram:000bb278  sar 0x10,r10
ram:000bb27a  addi 0x14,sp,sp
ram:000bb27e  jmp [lp]
*/
