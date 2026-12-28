// FUN_ram_0002118e @ ram:0002118e  (96 bytes)

void FUN_ram_0002118e(void)

{
  FUN_ram_0002ed06(DAT_ram_01000010,4);
  log_printf("TP reset to delivery condition via diag\n");
  DAT_ram_010027f4 = 0;
  DAT_ram_010027f8 = 0;
  DAT_ram_010027fa = 0;
  DAT_ram_010027fb = 10;
  DAT_ram_010027fc = 0;
  FUN_ram_0006a7f2(0x2f4,&DAT_ram_010027f4,0xc);
  return;
}


/* ---- disassembly ----
ram:0002118e  add -0x4,sp
ram:00021190  st.w lp,0x0[sp]
ram:00021194  movhi 0x100,r0,r6
ram:00021198  ld.w 0x10[r6],r6
ram:0002119c  mov 0x4,r7
ram:0002119e  jarl 0x0002ed06,lp
ram:000211a2  mov 0xc1b71,r6
ram:000211a8  jarl 0x0002ed62,lp
ram:000211ac  movhi 0x100,r0,r1
ram:000211b0  st.w r0,0x27f4[r1]
ram:000211b4  movhi 0x100,r0,r1
ram:000211b8  st.h r0,0x27f8[r1]
ram:000211bc  movhi 0x100,r0,r1
ram:000211c0  st.b r0,0x27fa[r1]
ram:000211c4  mov 0xa,r17
ram:000211c6  movhi 0x100,r0,r1
ram:000211ca  st.b r17,0x27fb[r1]
ram:000211ce  movhi 0x100,r0,r1
ram:000211d2  st.h r0,0x27fc[r1]
ram:000211d6  mov 0x10027f4,r7
ram:000211dc  movea 0x2f4,r0,r6
ram:000211e0  mov 0xc,r8
ram:000211e2  jarl 0x0006a7f2,lp
ram:000211e6  ld.w 0x0[sp],lp
ram:000211ea  add 0x4,sp
ram:000211ec  jmp [lp]
*/
