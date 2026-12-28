// FUN_ram_00063dfc @ ram:00063dfc  (32 bytes)

void FUN_ram_00063dfc(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  if ((*(int *)(param_1 + 8) != 0) && (2 < *(int *)(param_1 + 4) - 9U)) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x6a) = *(undefined1 *)(param_1 + 0xe);
  }
  return;
}


/* ---- disassembly ----
ram:00063dfc  ld.w 0x8[r6],r11
ram:00063e00  st.b r7,0xe[r6]
ram:00063e04  cmp r0,r11
ram:00063e06  be 0x00063e1a
ram:00063e08  ld.w 0x4[r6],r10
ram:00063e0c  add -0x9,r10
ram:00063e0e  cmp 0x2,r10
ram:00063e10  bnh 0x00063e1a
ram:00063e12  ld.bu 0xe[r6],r10
ram:00063e16  st.b r10,0x6a[r11]
ram:00063e1a  LAB_ram_00063e1a: jmp [lp]
*/
