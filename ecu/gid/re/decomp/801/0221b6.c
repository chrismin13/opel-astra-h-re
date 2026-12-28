// FUN_ram_000221b6 @ ram:000221b6  (102 bytes)

void FUN_ram_000221b6(void)

{
  if (DAT_ram_010027ff < 10) {
    DAT_ram_010034c7 = 0;
    DAT_ram_01002800 = 0;
    DAT_ram_010027ff = 10;
    FUN_ram_0002ea64(DAT_ram_01000010,4);
    log_printf("TP code input block released (tries=%d)\n",DAT_ram_010027ff);
    FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:000221b6  add -0x4,sp
ram:000221b8  st.w lp,0x0[sp]
ram:000221bc  movhi 0x100,r0,r17
ram:000221c0  ld.bu 0x27ff[r17],r17
ram:000221c4  cmp 0xa,r17
ram:000221c6  bnc 0x00022214
ram:000221c8  movhi 0x100,r0,r1
ram:000221cc  st.b r0,0x34c7[r1]
ram:000221d0  movhi 0x100,r0,r1
ram:000221d4  st.h r0,0x2800[r1]
ram:000221d8  mov 0xa,r16
ram:000221da  movhi 0x100,r0,r1
ram:000221de  st.b r16,0x27ff[r1]
ram:000221e2  movhi 0x100,r0,r6
ram:000221e6  ld.w 0x10[r6],r6
ram:000221ea  mov 0x4,r7
ram:000221ec  jarl 0x0002ea64,lp
ram:000221f0  movhi 0x100,r0,r15
ram:000221f4  ld.bu 0x27ff[r15],r15
ram:000221f8  mov r15,r7
ram:000221fa  mov 0xc2f85,r6
ram:00022200  jarl 0x0002eac0,lp
ram:00022204  mov 0x10027f8,r7
ram:0002220a  movea 0x2f4,r0,r6
ram:0002220e  mov 0xc,r8
ram:00022210  jarl 0x0006a812,lp
ram:00022214  LAB_ram_00022214: ld.w 0x0[sp],lp
ram:00022218  add 0x4,sp
ram:0002221a  jmp [lp]
*/
