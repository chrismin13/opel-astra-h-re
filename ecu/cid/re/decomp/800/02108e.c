// theft_020fe6 @ ram:0002108e  (48 bytes)

/* Theft protection, not analysed */

void theft_020fe6(void)

{
  if ((DAT_ram_01083c94 == 0xd) && (DAT_ram_01083c90 == 2)) {
    DAT_ram_01083ca4 = 0x578;
    DAT_ram_01083c94 = 6;
  }
  return;
}


/* ---- disassembly ----
ram:0002108e  movhi 0x108,r0,r10
ram:00021092  ld.w 0x3c94[r10],r10
ram:00021096  cmp 0xd,r10
ram:00021098  bne 0x000210bc
ram:0002109a  movhi 0x108,r0,r10
ram:0002109e  ld.w 0x3c90[r10],r10
ram:000210a2  cmp 0x2,r10
ram:000210a4  bne 0x000210bc
ram:000210a6  movea 0x578,r0,r17
ram:000210aa  movhi 0x108,r0,r1
ram:000210ae  st.h r17,0x3ca4[r1]
ram:000210b2  mov 0x6,r16
ram:000210b4  movhi 0x108,r0,r1
ram:000210b8  st.w r16,0x3c94[r1]
ram:000210bc  LAB_ram_000210bc: jmp [lp]
*/
