// FUN_ram_00014698 @ ram:00014698  (26 bytes)

void FUN_ram_00014698(void)

{
  DAT_ram_010459e8 = DAT_ram_010459e8 | 0xf0;
  return;
}


/* ---- disassembly ----
ram:00014698  zxh r6
ram:0001469a  mov 0x10459e7,r16
ram:000146a0  addi 0x1,r16,r17
ram:000146a4  ld.bu 0x0[r17],r15
ram:000146a8  ori 0xf0,r15,r15
ram:000146ac  st.b r15,0x0[r17]
ram:000146b0  jmp [lp]
*/
