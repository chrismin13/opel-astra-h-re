// FUN_ram_000aa8c8 @ ram:000aa8c8  (142 bytes)

void FUN_ram_000aa8c8(void)

{
  byte bVar1;
  
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0x7f | 0x40;
  DAT_ram_fffff440 = DAT_ram_fffff440 | 0xc0;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0x3f;
  FUN_ram_000aad26(7,0xe4);
  FUN_ram_000aad26(9,0);
  FUN_ram_000aad26(8,8);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xe7;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xf7 | 0x10;
  bVar1 = 0;
  do {
    DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfb;
    DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfb;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x32);
  DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfb;
  DAT_ram_fffff420 = DAT_ram_fffff420 | 3;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0xfc;
  return;
}


/* ---- disassembly ----
ram:000aa8c8  add -0x4,sp
ram:000aa8ca  st.w lp,0x0[sp]
ram:000aa8ce  set1 0x6,-0xbe0[r0]
ram:000aa8d2  set1 0x6,-0xbc0[r0]
ram:000aa8d6  clr1 0x6,-0xc00[r0]
ram:000aa8da  clr1 0x7,-0xbe0[r0]
ram:000aa8de  set1 0x7,-0xbc0[r0]
ram:000aa8e2  clr1 0x7,-0xc00[r0]
ram:000aa8e6  movea 0x84,r0,r10
ram:000aa8ea  ori 0x60,r10,r10
ram:000aa8ee  mov r10,r17
ram:000aa8f0  mov r17,r7
ram:000aa8f2  mov 0x7,r6
ram:000aa8f4  jarl 0x000aad26,lp
ram:000aa8f8  mov 0x9,r6
ram:000aa8fa  mov 0x0,r7
ram:000aa8fc  jarl 0x000aad26,lp
ram:000aa900  mov 0x8,r6
ram:000aa902  mov 0x8,r7
ram:000aa904  jarl 0x000aad26,lp
ram:000aa908  clr1 0x3,-0xbd2[r0]
ram:000aa90c  clr1 0x3,-0xbf2[r0]
ram:000aa910  clr1 0x4,-0xbd2[r0]
ram:000aa914  set1 0x4,-0xbf2[r0]
ram:000aa918  mov 0x0,r10
ram:000aa91a  LAB_ram_000aa91a: clr1 0x2,-0xbda[r0]
ram:000aa91e  clr1 0x2,-0xbba[r0]
ram:000aa922  set1 0x2,-0xbfa[r0]
ram:000aa926  add 0x1,r10
ram:000aa928  zxb r10
ram:000aa92a  mov r10,r16
ram:000aa92c  addi -0x32,r16,r0
ram:000aa930  bnc 0x000aa91a
ram:000aa932  clr1 0x2,-0xbda[r0]
ram:000aa936  clr1 0x2,-0xbba[r0]
ram:000aa93a  clr1 0x2,-0xbfa[r0]
ram:000aa93e  set1 0x0,-0xbe0[r0]
ram:000aa942  clr1 0x0,-0xbc0[r0]
ram:000aa946  set1 0x1,-0xbe0[r0]
ram:000aa94a  clr1 0x1,-0xbc0[r0]
ram:000aa94e  ld.w 0x0[sp],lp
ram:000aa952  add 0x4,sp
ram:000aa954  jmp [lp]
*/
