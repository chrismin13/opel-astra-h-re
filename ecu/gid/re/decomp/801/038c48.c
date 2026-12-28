// FUN_ram_00038c48 @ ram:00038c48  (52 bytes)

undefined4 * FUN_ram_00038c48(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x14), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0x14;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038c48  add -0x4,sp
ram:00038c4a  st.w lp,0x0[sp]
ram:00038c4e  cmp r0,r6
ram:00038c50  bne 0x00038c62
ram:00038c52  movea 0x14,r0,r6
ram:00038c56  jarl 0x000b6166,lp
ram:00038c5a  mov r10,r11
ram:00038c5c  mov r11,r6
ram:00038c5e  cmp r0,r6
ram:00038c60  be 0x00038c70
ram:00038c62  LAB_ram_00038c62: movea 0x14,r0,r17
ram:00038c66  st.w r17,0x0[r6]
ram:00038c6a  mov 0x1,r16
ram:00038c6c  st.b r16,0xc[r6]
ram:00038c70  LAB_ram_00038c70: mov r6,r11
ram:00038c72  mov r11,r10
ram:00038c74  ld.w 0x0[sp],lp
ram:00038c78  add 0x4,sp
ram:00038c7a  jmp [lp]
*/
