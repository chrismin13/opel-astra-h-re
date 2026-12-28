// FUN_ram_00020fe6 @ ram:00020fe6  (48 bytes)

void FUN_ram_00020fe6(void)

{
  if ((DAT_ram_010034a8 == 0xd) && (DAT_ram_010034a4 == 2)) {
    DAT_ram_010034b8 = 0x578;
    DAT_ram_010034a8 = 6;
  }
  return;
}


/* ---- disassembly ----
ram:00020fe6  movhi 0x100,r0,r10
ram:00020fea  ld.w 0x34a8[r10],r10
ram:00020fee  cmp 0xd,r10
ram:00020ff0  bne 0x00021014
ram:00020ff2  movhi 0x100,r0,r10
ram:00020ff6  ld.w 0x34a4[r10],r10
ram:00020ffa  cmp 0x2,r10
ram:00020ffc  bne 0x00021014
ram:00020ffe  movea 0x578,r0,r17
ram:00021002  movhi 0x100,r0,r1
ram:00021006  st.h r17,0x34b8[r1]
ram:0002100a  mov 0x6,r16
ram:0002100c  movhi 0x100,r0,r1
ram:00021010  st.w r16,0x34a8[r1]
ram:00021014  LAB_ram_00021014: jmp [lp]
*/
