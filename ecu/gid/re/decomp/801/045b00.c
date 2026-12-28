// FUN_ram_00045b00 @ ram:00045b00  (88 bytes)

int FUN_ram_00045b00(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x9c), param_1 != 0)) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cca1c;
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000ccea8;
    FUN_ram_00046486(param_1 + 0x24);
    FUN_ram_00046486(param_1 + 0x54);
    *(undefined1 *)(param_1 + 0x84) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00045b00  add -0x8,sp
ram:00045b02  st.w lp,0x4[sp]
ram:00045b06  st.w r29,0x0[sp]
ram:00045b0a  mov r6,r29
ram:00045b0c  cmp r0,r29
ram:00045b0e  bne 0x00045b20
ram:00045b10  movea 0x9c,r0,r6
ram:00045b14  jarl 0x000b6166,lp
ram:00045b18  mov r10,r11
ram:00045b1a  mov r11,r29
ram:00045b1c  cmp r0,r29
ram:00045b1e  be 0x00045b48
ram:00045b20  LAB_ram_00045b20: mov 0xcca1c,r17
ram:00045b26  st.w r17,0x1c[r29]
ram:00045b2a  mov 0xccea8,r16
ram:00045b30  st.w r16,0x1c[r29]
ram:00045b34  movea 0x24,r29,r6
ram:00045b38  jarl 0x00046486,lp
ram:00045b3c  movea 0x54,r29,r6
ram:00045b40  jarl 0x00046486,lp
ram:00045b44  st.b r0,0x84[r29]
ram:00045b48  LAB_ram_00045b48: mov r29,r11
ram:00045b4a  mov r11,r10
ram:00045b4c  ld.w 0x4[sp],lp
ram:00045b50  ld.w 0x0[sp],r29
ram:00045b54  add 0x8,sp
ram:00045b56  jmp [lp]
*/
