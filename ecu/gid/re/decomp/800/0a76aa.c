// FUN_ram_000a76aa @ ram:000a76aa  (120 bytes)

void FUN_ram_000a76aa(void)

{
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_5 = 0;
  uStack_6 = 0x80;
  FUN_ram_000a8068(0xa0,0,&uStack_6,1);
  uStack_5 = 0;
  FUN_ram_000a8068(0xa0,8,&uStack_5,1);
  FUN_ram_000abd58(&DAT_ram_01041928,0,7);
  FUN_ram_000a8068(0xa0,9,&DAT_ram_01041928,7);
  uStack_6 = 4;
  FUN_ram_000a8068(0xa0,0,&uStack_6,1);
  return;
}


/* ---- disassembly ----
ram:000a76aa  add -0x8,sp
ram:000a76ac  st.w lp,0x4[sp]
ram:000a76b0  st.b r0,0x2[sp]
ram:000a76b4  st.b r0,0x3[sp]
ram:000a76b8  movea 0x80,r0,r17
ram:000a76bc  st.b r17,0x2[sp]
ram:000a76c0  movea 0xa0,r0,r6
ram:000a76c4  mov 0x0,r7
ram:000a76c6  movea 0x2,sp,r8
ram:000a76ca  mov 0x1,r9
ram:000a76cc  jarl 0x000a8068,lp
ram:000a76d0  st.b r0,0x3[sp]
ram:000a76d4  movea 0xa0,r0,r6
ram:000a76d8  mov 0x8,r7
ram:000a76da  movea 0x3,sp,r8
ram:000a76de  mov 0x1,r9
ram:000a76e0  jarl 0x000a8068,lp
ram:000a76e4  mov 0x1041928,r6
ram:000a76ea  mov 0x0,r7
ram:000a76ec  mov 0x7,r8
ram:000a76ee  jarl 0x000abd58,lp
ram:000a76f2  mov 0x1041928,r8
ram:000a76f8  movea 0xa0,r0,r6
ram:000a76fc  mov 0x9,r7
ram:000a76fe  mov 0x7,r9
ram:000a7700  jarl 0x000a8068,lp
ram:000a7704  mov 0x4,r16
ram:000a7706  st.b r16,0x2[sp]
ram:000a770a  movea 0xa0,r0,r6
ram:000a770e  mov 0x0,r7
ram:000a7710  movea 0x2,sp,r8
ram:000a7714  mov 0x1,r9
ram:000a7716  jarl 0x000a8068,lp
ram:000a771a  ld.w 0x4[sp],lp
ram:000a771e  add 0x8,sp
ram:000a7720  jmp [lp]
*/
