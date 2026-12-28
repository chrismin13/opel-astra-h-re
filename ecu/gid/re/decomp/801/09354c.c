// FUN_ram_0009354c @ ram:0009354c  (280 bytes)

void FUN_ram_0009354c(void)

{
  FUN_ram_00039dda(FUN_ram_00092a0e,9);
  FUN_ram_0003a042(0x3b,9);
  FUN_ram_0003a042(0x3c,9);
  FUN_ram_0003a042(0x5c,9);
  FUN_ram_0003a042(0x70,9);
  FUN_ram_0003a042(0x26,9);
  FUN_ram_0003a042(0x6d,9);
  FUN_ram_0003a042(0x36,9);
  FUN_ram_0003a042(0x37,9);
  FUN_ram_0003a042(0xc6,9);
  FUN_ram_0003a042(0x73,9);
  FUN_ram_0003a042(0xf9,9);
  FUN_ram_0003a042(0xfa,9);
  FUN_ram_0003a042(0xfb,9);
  FUN_ram_0003a042(0xf5,9);
  FUN_ram_0003a042(0xf6,9);
  FUN_ram_0003a042(0xf7,9);
  FUN_ram_0003a042(0x100,9);
  FUN_ram_0003a042(0x9e,9);
  FUN_ram_0003a042(0x8b,9);
  FUN_ram_0003a042(0x39,9);
  FUN_ram_0003a042(0xe5,9);
  FUN_ram_0003a042(0x38,9);
  FUN_ram_0003a042(0x116,9);
  FUN_ram_00039df2(0x19,0,9);
  FUN_ram_00039df2(0x1a,0,9);
  return;
}


/* ---- disassembly ----
ram:0009354c  add -0x4,sp
ram:0009354e  st.w lp,0x0[sp]
ram:00093552  mov 0x92a0e,r6
ram:00093558  mov 0x9,r7
ram:0009355a  jarl 0x00039dda,lp
ram:0009355e  movea 0x3b,r0,r6
ram:00093562  mov 0x9,r7
ram:00093564  jarl 0x0003a042,lp
ram:00093568  movea 0x3c,r0,r6
ram:0009356c  mov 0x9,r7
ram:0009356e  jarl 0x0003a042,lp
ram:00093572  movea 0x5c,r0,r6
ram:00093576  mov 0x9,r7
ram:00093578  jarl 0x0003a042,lp
ram:0009357c  movea 0x70,r0,r6
ram:00093580  mov 0x9,r7
ram:00093582  jarl 0x0003a042,lp
ram:00093586  movea 0x26,r0,r6
ram:0009358a  mov 0x9,r7
ram:0009358c  jarl 0x0003a042,lp
ram:00093590  movea 0x6d,r0,r6
ram:00093594  mov 0x9,r7
ram:00093596  jarl 0x0003a042,lp
ram:0009359a  movea 0x36,r0,r6
ram:0009359e  mov 0x9,r7
ram:000935a0  jarl 0x0003a042,lp
ram:000935a4  movea 0x37,r0,r6
ram:000935a8  mov 0x9,r7
ram:000935aa  jarl 0x0003a042,lp
ram:000935ae  movea 0xc6,r0,r6
ram:000935b2  mov 0x9,r7
ram:000935b4  jarl 0x0003a042,lp
ram:000935b8  movea 0x73,r0,r6
ram:000935bc  mov 0x9,r7
ram:000935be  jarl 0x0003a042,lp
ram:000935c2  movea 0xf9,r0,r6
ram:000935c6  mov 0x9,r7
ram:000935c8  jarl 0x0003a042,lp
ram:000935cc  movea 0xfa,r0,r6
ram:000935d0  mov 0x9,r7
ram:000935d2  jarl 0x0003a042,lp
ram:000935d6  movea 0xfb,r0,r6
ram:000935da  mov 0x9,r7
ram:000935dc  jarl 0x0003a042,lp
ram:000935e0  movea 0xf5,r0,r6
ram:000935e4  mov 0x9,r7
ram:000935e6  jarl 0x0003a042,lp
ram:000935ea  movea 0xf6,r0,r6
ram:000935ee  mov 0x9,r7
ram:000935f0  jarl 0x0003a042,lp
ram:000935f4  movea 0xf7,r0,r6
ram:000935f8  mov 0x9,r7
ram:000935fa  jarl 0x0003a042,lp
ram:000935fe  movea 0x100,r0,r6
ram:00093602  mov 0x9,r7
ram:00093604  jarl 0x0003a042,lp
ram:00093608  movea 0x9e,r0,r6
ram:0009360c  mov 0x9,r7
ram:0009360e  jarl 0x0003a042,lp
ram:00093612  movea 0x8b,r0,r6
ram:00093616  mov 0x9,r7
ram:00093618  jarl 0x0003a042,lp
ram:0009361c  movea 0x39,r0,r6
ram:00093620  mov 0x9,r7
ram:00093622  jarl 0x0003a042,lp
ram:00093626  movea 0xe5,r0,r6
ram:0009362a  mov 0x9,r7
ram:0009362c  jarl 0x0003a042,lp
ram:00093630  movea 0x38,r0,r6
ram:00093634  mov 0x9,r7
ram:00093636  jarl 0x0003a042,lp
ram:0009363a  movea 0x116,r0,r6
ram:0009363e  mov 0x9,r7
ram:00093640  jarl 0x0003a042,lp
ram:00093644  movea 0x19,r0,r6
ram:00093648  mov 0x0,r7
ram:0009364a  mov 0x9,r8
ram:0009364c  jarl 0x00039df2,lp
ram:00093650  movea 0x1a,r0,r6
ram:00093654  mov 0x0,r7
ram:00093656  mov 0x9,r8
ram:00093658  jarl 0x00039df2,lp
ram:0009365c  ld.w 0x0[sp],lp
ram:00093660  add 0x4,sp
ram:00093662  jmp [lp]
*/
