// nm_vn_bits @ ram:0002448e  (98 bytes)

/* Running LS networks as bits: 0 VN7, 1 VN3, 2 VN8, 3 VN6 */

byte nm_vn_bits(void)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = vn_is_active(1,7);
  bVar2 = iVar1 != 0;
  iVar1 = vn_is_active(1,3);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = vn_is_active(1,8);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = vn_is_active(1,6);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 8;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002448e  add -0x8,sp
ram:00024490  st.w lp,0x4[sp]
ram:00024494  st.w r29,0x0[sp]
ram:00024498  mov 0x0,r29
ram:0002449a  mov 0x1,r6
ram:0002449c  mov 0x7,r7
ram:0002449e  jarl 0x0000f8d8,lp
ram:000244a2  cmp r0,r10
ram:000244a4  be 0x000244aa
ram:000244a6  ori 0x1,r29,r29
ram:000244aa  LAB_ram_000244aa: mov 0x1,r6
ram:000244ac  mov 0x3,r7
ram:000244ae  jarl 0x0000f8d8,lp
ram:000244b2  cmp r0,r10
ram:000244b4  be 0x000244ba
ram:000244b6  ori 0x2,r29,r29
ram:000244ba  LAB_ram_000244ba: mov 0x1,r6
ram:000244bc  mov 0x8,r7
ram:000244be  jarl 0x0000f8d8,lp
ram:000244c2  cmp r0,r10
ram:000244c4  be 0x000244ca
ram:000244c6  ori 0x4,r29,r29
ram:000244ca  LAB_ram_000244ca: mov 0x1,r6
ram:000244cc  mov 0x6,r7
ram:000244ce  jarl 0x0000f8d8,lp
ram:000244d2  mov r10,r11
ram:000244d4  cmp r0,r11
ram:000244d6  be 0x000244dc
ram:000244d8  ori 0x8,r29,r29
ram:000244dc  LAB_ram_000244dc: mov r29,r17
ram:000244de  mov r17,r11
ram:000244e0  zxb r11
ram:000244e2  mov r11,r10
ram:000244e4  ld.w 0x4[sp],lp
ram:000244e8  ld.w 0x0[sp],r29
ram:000244ec  add 0x8,sp
ram:000244ee  jmp [lp]
*/
