// FUN_ram_00038eea @ ram:00038eea  (52 bytes)

undefined4 * FUN_ram_00038eea(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x14), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0x14;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038eea  add -0x4,sp
ram:00038eec  st.w lp,0x0[sp]
ram:00038ef0  cmp r0,r6
ram:00038ef2  bne 0x00038f04
ram:00038ef4  movea 0x14,r0,r6
ram:00038ef8  jarl 0x000b52a6,lp
ram:00038efc  mov r10,r11
ram:00038efe  mov r11,r6
ram:00038f00  cmp r0,r6
ram:00038f02  be 0x00038f12
ram:00038f04  LAB_ram_00038f04: movea 0x14,r0,r17
ram:00038f08  st.w r17,0x0[r6]
ram:00038f0c  mov 0x1,r16
ram:00038f0e  st.b r16,0xc[r6]
ram:00038f12  LAB_ram_00038f12: mov r6,r11
ram:00038f14  mov r11,r10
ram:00038f16  ld.w 0x0[sp],lp
ram:00038f1a  add 0x4,sp
ram:00038f1c  jmp [lp]
*/
