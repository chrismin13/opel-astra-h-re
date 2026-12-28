// FUN_ram_000a43d6 @ ram:000a43d6  (52 bytes)

void FUN_ram_000a43d6(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a4428(param_1,param_2,0x94);
  }
  else {
    FUN_ram_000a4428(param_1,param_2,0x94);
  }
  return;
}


/* ---- disassembly ----
ram:000a43d6  add -0x4,sp
ram:000a43d8  st.w lp,0x0[sp]
ram:000a43dc  mov r6,r10
ram:000a43de  mov r7,r11
ram:000a43e0  ld.w 0x4[r10],r17
ram:000a43e4  cmp 0x6,r17
ram:000a43e6  bne 0x000a43f6
ram:000a43e8  mov r10,r6
ram:000a43ea  mov r11,r7
ram:000a43ec  movea 0x94,r0,r8
ram:000a43f0  jarl 0x000a4428,lp
ram:000a43f4  br 0x000a4402
ram:000a43f6  LAB_ram_000a43f6: mov r10,r6
ram:000a43f8  mov r11,r7
ram:000a43fa  movea 0x94,r0,r8
ram:000a43fe  jarl 0x000a4428,lp
ram:000a4402  LAB_ram_000a4402: ld.w 0x0[sp],lp
ram:000a4406  add 0x4,sp
ram:000a4408  jmp [lp]
*/
