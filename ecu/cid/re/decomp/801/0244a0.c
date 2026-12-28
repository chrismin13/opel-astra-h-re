// nm_vn_bits @ ram:000244a0  (98 bytes)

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
ram:000244a0  add -0x8,sp
ram:000244a2  st.w lp,0x4[sp]
ram:000244a6  st.w r29,0x0[sp]
ram:000244aa  mov 0x0,r29
ram:000244ac  mov 0x1,r6
ram:000244ae  mov 0x7,r7
ram:000244b0  jarl 0x0000f8d8,lp
ram:000244b4  cmp r0,r10
ram:000244b6  be 0x000244bc
ram:000244b8  ori 0x1,r29,r29
ram:000244bc  LAB_ram_000244bc: mov 0x1,r6
ram:000244be  mov 0x3,r7
ram:000244c0  jarl 0x0000f8d8,lp
ram:000244c4  cmp r0,r10
ram:000244c6  be 0x000244cc
ram:000244c8  ori 0x2,r29,r29
ram:000244cc  LAB_ram_000244cc: mov 0x1,r6
ram:000244ce  mov 0x8,r7
ram:000244d0  jarl 0x0000f8d8,lp
ram:000244d4  cmp r0,r10
ram:000244d6  be 0x000244dc
ram:000244d8  ori 0x4,r29,r29
ram:000244dc  LAB_ram_000244dc: mov 0x1,r6
ram:000244de  mov 0x6,r7
ram:000244e0  jarl 0x0000f8d8,lp
ram:000244e4  mov r10,r11
ram:000244e6  cmp r0,r11
ram:000244e8  be 0x000244ee
ram:000244ea  ori 0x8,r29,r29
ram:000244ee  LAB_ram_000244ee: mov r29,r17
ram:000244f0  mov r17,r11
ram:000244f2  zxb r11
ram:000244f4  mov r11,r10
ram:000244f6  ld.w 0x4[sp],lp
ram:000244fa  ld.w 0x0[sp],r29
ram:000244fe  add 0x8,sp
ram:00024500  jmp [lp]
*/
