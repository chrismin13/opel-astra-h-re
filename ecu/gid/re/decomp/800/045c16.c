// FUN_ram_00045c16 @ ram:00045c16  (88 bytes)

int FUN_ram_00045c16(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x9c), param_1 != 0)) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cbb64;
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cbff0;
    FUN_ram_0004659c(param_1 + 0x24);
    FUN_ram_0004659c(param_1 + 0x54);
    *(undefined1 *)(param_1 + 0x84) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00045c16  add -0x8,sp
ram:00045c18  st.w lp,0x4[sp]
ram:00045c1c  st.w r29,0x0[sp]
ram:00045c20  mov r6,r29
ram:00045c22  cmp r0,r29
ram:00045c24  bne 0x00045c36
ram:00045c26  movea 0x9c,r0,r6
ram:00045c2a  jarl 0x000b52a6,lp
ram:00045c2e  mov r10,r11
ram:00045c30  mov r11,r29
ram:00045c32  cmp r0,r29
ram:00045c34  be 0x00045c5e
ram:00045c36  LAB_ram_00045c36: mov 0xcbb64,r17
ram:00045c3c  st.w r17,0x1c[r29]
ram:00045c40  mov 0xcbff0,r16
ram:00045c46  st.w r16,0x1c[r29]
ram:00045c4a  movea 0x24,r29,r6
ram:00045c4e  jarl 0x0004659c,lp
ram:00045c52  movea 0x54,r29,r6
ram:00045c56  jarl 0x0004659c,lp
ram:00045c5a  st.b r0,0x84[r29]
ram:00045c5e  LAB_ram_00045c5e: mov r29,r11
ram:00045c60  mov r11,r10
ram:00045c62  ld.w 0x4[sp],lp
ram:00045c66  ld.w 0x0[sp],r29
ram:00045c6a  add 0x8,sp
ram:00045c6c  jmp [lp]
*/
