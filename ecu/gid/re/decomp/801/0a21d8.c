// FUN_ram_000a21d8 @ ram:000a21d8  (62 bytes)

void FUN_ram_000a21d8(void)

{
  undefined4 uVar1;
  
  DAT_ram_01041de4 = FUN_ram_0002e9d0(0x12);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x10a,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x10b,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000a21d8  add -0x4,sp
ram:000a21da  st.w lp,0x0[sp]
ram:000a21de  movea 0x12,r0,r6
ram:000a21e2  jarl 0x0002e9d0,lp
ram:000a21e6  movhi 0x104,r0,r1
ram:000a21ea  st.w r10,0x1de4[r1]
ram:000a21ee  jarl 0x000089ea,lp
ram:000a21f2  mov r10,r8
ram:000a21f4  movea 0x10a,r0,r6
ram:000a21f8  mov 0x0,r7
ram:000a21fa  jarl 0x00039df2,lp
ram:000a21fe  jarl 0x000089ea,lp
ram:000a2202  mov r10,r8
ram:000a2204  movea 0x10b,r0,r6
ram:000a2208  mov 0x0,r7
ram:000a220a  jarl 0x00039df2,lp
ram:000a220e  ld.w 0x0[sp],lp
ram:000a2212  add 0x4,sp
ram:000a2214  jmp [lp]
*/
