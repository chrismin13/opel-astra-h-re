// FUN_ram_0008d1a0 @ ram:0008d1a0  (24 bytes)

void FUN_ram_0008d1a0(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0xdc) != param_2) {
    *(short *)(param_1 + 0xdc) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d1a0  sxh r7
ram:0008d1a2  ld.h 0xdc[r6],r17
ram:0008d1a6  mov r7,r16
ram:0008d1a8  cmp r16,r17
ram:0008d1aa  be 0x0008d1b6
ram:0008d1ac  st.h r7,0xdc[r6]
ram:0008d1b0  mov 0x1,r15
ram:0008d1b2  st.b r15,0x8[r6]
ram:0008d1b6  LAB_ram_0008d1b6: jmp [lp]
*/
