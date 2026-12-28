// FUN_ram_000ba7b8 @ ram:000ba7b8  (56 bytes)

bool FUN_ram_000ba7b8(short *param_1,short *param_2)

{
  bool bVar1;
  
  if (((param_2[3] < param_1[1]) || (param_1[3] < param_2[1])) || (param_2[2] < *param_1)) {
    bVar1 = false;
  }
  else {
    bVar1 = *param_2 <= param_1[2];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000ba7b8  ld.h 0x6[r7],r16
ram:000ba7bc  ld.h 0x2[r6],r17
ram:000ba7c0  cmp r16,r17
ram:000ba7c2  bgt 0x000ba7ec
ram:000ba7c4  ld.h 0x6[r6],r14
ram:000ba7c8  ld.h 0x2[r7],r15
ram:000ba7cc  cmp r14,r15
ram:000ba7ce  bgt 0x000ba7ec
ram:000ba7d0  ld.h 0x4[r7],r12
ram:000ba7d4  ld.h 0x0[r6],r13
ram:000ba7d8  cmp r12,r13
ram:000ba7da  bgt 0x000ba7ec
ram:000ba7dc  ld.h 0x4[r6],r10
ram:000ba7e0  ld.h 0x0[r7],r11
ram:000ba7e4  cmp r10,r11
ram:000ba7e6  setfle r10
ram:000ba7ea  br 0x000ba7ee
ram:000ba7ec  LAB_ram_000ba7ec: mov 0x0,r10
ram:000ba7ee  LAB_ram_000ba7ee: jmp [lp]
*/
