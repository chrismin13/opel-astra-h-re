// FUN_ram_000221b6 @ ram:000221b6  (102 bytes)

void FUN_ram_000221b6(void)

{
  if (DAT_ram_010027fb < 10) {
    DAT_ram_010034c3 = 0;
    DAT_ram_010027fc = 0;
    DAT_ram_010027fb = 10;
    FUN_ram_0002ed06(DAT_ram_01000010,4);
    log_printf("TP code input block released (tries=%d)\n",DAT_ram_010027fb);
    FUN_ram_0006a7f2(0x2f4,&DAT_ram_010027f4,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:000221b6  add -0x4,sp
ram:000221b8  st.w lp,0x0[sp]
ram:000221bc  movhi 0x100,r0,r17
ram:000221c0  ld.bu 0x27fb[r17],r17
ram:000221c4  cmp 0xa,r17
ram:000221c6  bnc 0x00022214
ram:000221c8  movhi 0x100,r0,r1
ram:000221cc  st.b r0,0x34c3[r1]
ram:000221d0  movhi 0x100,r0,r1
ram:000221d4  st.h r0,0x27fc[r1]
ram:000221d8  mov 0xa,r16
ram:000221da  movhi 0x100,r0,r1
ram:000221de  st.b r16,0x27fb[r1]
ram:000221e2  movhi 0x100,r0,r6
ram:000221e6  ld.w 0x10[r6],r6
ram:000221ea  mov 0x4,r7
ram:000221ec  jarl 0x0002ed06,lp
ram:000221f0  movhi 0x100,r0,r15
ram:000221f4  ld.bu 0x27fb[r15],r15
ram:000221f8  mov r15,r7
ram:000221fa  mov 0xc20c5,r6
ram:00022200  jarl 0x0002ed62,lp
ram:00022204  mov 0x10027f4,r7
ram:0002220a  movea 0x2f4,r0,r6
ram:0002220e  mov 0xc,r8
ram:00022210  jarl 0x0006a7f2,lp
ram:00022214  LAB_ram_00022214: ld.w 0x0[sp],lp
ram:00022218  add 0x4,sp
ram:0002221a  jmp [lp]
*/
