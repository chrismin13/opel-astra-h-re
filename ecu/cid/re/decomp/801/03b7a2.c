// StackSup_Tick @ ram:0003b7a2  (48 bytes)

/* Measures when its period is due */

void StackSup_Tick(short param_1)

{
  if ((DAT_ram_01080248 != '\0') && (param_1 == DAT_ram_01088cb8)) {
    StackSup_MeasureAll(1);
  }
  return;
}


/* ---- disassembly ----
ram:0003b7a2  add -0x4,sp
ram:0003b7a4  st.w lp,0x0[sp]
ram:0003b7a8  zxh r6
ram:0003b7aa  movhi 0x108,r0,r17
ram:0003b7ae  ld.bu 0x248[r17],r17
ram:0003b7b2  cmp r0,r17
ram:0003b7b4  be 0x0003b7ca
ram:0003b7b6  mov r6,r16
ram:0003b7b8  movhi 0x109,r0,r15
ram:0003b7bc  ld.hu -0x7348[r15],r15
ram:0003b7c0  cmp r15,r16
ram:0003b7c2  bne 0x0003b7ca
ram:0003b7c4  mov 0x1,r6
ram:0003b7c6  jarl 0x0003b88a,lp
ram:0003b7ca  LAB_ram_0003b7ca: ld.w 0x0[sp],lp
ram:0003b7ce  add 0x4,sp
ram:0003b7d0  jmp [lp]
*/
