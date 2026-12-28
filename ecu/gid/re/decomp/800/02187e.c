// FUN_ram_0002187e @ ram:0002187e  (120 bytes)

void FUN_ram_0002187e(char param_1)

{
  FUN_ram_0002ed06(DAT_ram_01000010,4);
  log_printf("TP in normal mode\n");
  FUN_ram_000b465a(0);
  if (DAT_ram_010027fa != '\0') {
    FUN_ram_0002ed06(DAT_ram_01000010,2);
    log_printf("TP disabled in EEPROM\n");
  }
  if (param_1 == '\0') {
    DAT_ram_010034be = 2;
  }
  else {
    DAT_ram_010034be = 6;
  }
  return;
}


/* ---- disassembly ----
ram:0002187e  add -0x8,sp
ram:00021880  st.w lp,0x4[sp]
ram:00021884  st.w r29,0x0[sp]
ram:00021888  mov r6,r29
ram:0002188a  zxb r29
ram:0002188c  movhi 0x100,r0,r6
ram:00021890  ld.w 0x10[r6],r6
ram:00021894  mov 0x4,r7
ram:00021896  jarl 0x0002ed06,lp
ram:0002189a  mov 0xc1dad,r6
ram:000218a0  jarl 0x0002ed62,lp
ram:000218a4  mov 0x0,r6
ram:000218a6  jarl 0x000b465a,lp
ram:000218aa  movhi 0x100,r0,r17
ram:000218ae  ld.bu 0x27fa[r17],r17
ram:000218b2  cmp r0,r17
ram:000218b4  be 0x000218ce
ram:000218b6  movhi 0x100,r0,r6
ram:000218ba  ld.w 0x10[r6],r6
ram:000218be  mov 0x2,r7
ram:000218c0  jarl 0x0002ed06,lp
ram:000218c4  mov 0xc1dc1,r6
ram:000218ca  jarl 0x0002ed62,lp
ram:000218ce  LAB_ram_000218ce: mov r29,r16
ram:000218d0  cmp r0,r16
ram:000218d2  be 0x000218e0
ram:000218d4  mov 0x6,r15
ram:000218d6  movhi 0x100,r0,r1
ram:000218da  st.b r15,0x34be[r1]
ram:000218de  br 0x000218ea
ram:000218e0  LAB_ram_000218e0: mov 0x2,r14
ram:000218e2  movhi 0x100,r0,r1
ram:000218e6  st.b r14,0x34be[r1]
ram:000218ea  LAB_ram_000218ea: ld.w 0x4[sp],lp
ram:000218ee  ld.w 0x0[sp],r29
ram:000218f2  add 0x8,sp
ram:000218f4  jmp [lp]
*/
