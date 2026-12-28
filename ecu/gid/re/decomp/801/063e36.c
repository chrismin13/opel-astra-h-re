// FUN_ram_00063e36 @ ram:00063e36  (32 bytes)

void FUN_ram_00063e36(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  if ((*(int *)(param_1 + 8) != 0) && (2 < *(int *)(param_1 + 4) - 9U)) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x6a) = *(undefined1 *)(param_1 + 0xe);
  }
  return;
}


/* ---- disassembly ----
ram:00063e36  ld.w 0x8[r6],r11
ram:00063e3a  st.b r7,0xe[r6]
ram:00063e3e  cmp r0,r11
ram:00063e40  be 0x00063e54
ram:00063e42  ld.w 0x4[r6],r10
ram:00063e46  add -0x9,r10
ram:00063e48  cmp 0x2,r10
ram:00063e4a  bnh 0x00063e54
ram:00063e4c  ld.bu 0xe[r6],r10
ram:00063e50  st.b r10,0x6a[r11]
ram:00063e54  LAB_ram_00063e54: jmp [lp]
*/
