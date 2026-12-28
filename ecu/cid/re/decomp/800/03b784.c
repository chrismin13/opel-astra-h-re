// StackSup_Tick @ ram:0003b784  (48 bytes)

/* Measures when its period is due */

void StackSup_Tick(short param_1)

{
  if ((DAT_ram_01080248 != '\0') && (param_1 == DAT_ram_01088cb8)) {
    StackSup_MeasureAll(1);
  }
  return;
}


/* ---- disassembly ----
ram:0003b784  add -0x4,sp
ram:0003b786  st.w lp,0x0[sp]
ram:0003b78a  zxh r6
ram:0003b78c  movhi 0x108,r0,r17
ram:0003b790  ld.bu 0x248[r17],r17
ram:0003b794  cmp r0,r17
ram:0003b796  be 0x0003b7ac
ram:0003b798  mov r6,r16
ram:0003b79a  movhi 0x109,r0,r15
ram:0003b79e  ld.hu -0x7348[r15],r15
ram:0003b7a2  cmp r15,r16
ram:0003b7a4  bne 0x0003b7ac
ram:0003b7a6  mov 0x1,r6
ram:0003b7a8  jarl 0x0003b86c,lp
ram:0003b7ac  LAB_ram_0003b7ac: ld.w 0x0[sp],lp
ram:0003b7b0  add 0x4,sp
ram:0003b7b2  jmp [lp]
*/
