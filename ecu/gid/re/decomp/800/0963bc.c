// FUN_ram_000963bc @ ram:000963bc  (86 bytes)

undefined4 * FUN_ram_000963bc(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x20c), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00094bea(param_1);
    *param_1 = &DAT_ram_000d9b30;
    FUN_ram_000b4f18(param_1 + 0x3b,0x12,0x10,FUN_ram_000962f0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000963bc  add -0x8,sp
ram:000963be  st.w lp,0x4[sp]
ram:000963c2  st.w r29,0x0[sp]
ram:000963c6  mov r6,r29
ram:000963c8  cmp r0,r29
ram:000963ca  bne 0x000963dc
ram:000963cc  movea 0x20c,r0,r6
ram:000963d0  jarl 0x000b52a6,lp
ram:000963d4  mov r10,r11
ram:000963d6  mov r11,r29
ram:000963d8  cmp r0,r29
ram:000963da  be 0x00096402
ram:000963dc  LAB_ram_000963dc: mov r29,r6
ram:000963de  jarl 0x00094bea,lp
ram:000963e2  mov 0xd9b30,r17
ram:000963e8  st.w r17,0x0[r29]
ram:000963ec  movea 0xec,r29,r6
ram:000963f0  mov 0x962f0,r9
ram:000963f6  movea 0x12,r0,r7
ram:000963fa  movea 0x10,r0,r8
ram:000963fe  jarl 0x000b4f18,lp
ram:00096402  LAB_ram_00096402: mov r29,r11
ram:00096404  mov r11,r10
ram:00096406  ld.w 0x4[sp],lp
ram:0009640a  ld.w 0x0[sp],r29
ram:0009640e  add 0x8,sp
ram:00096410  jmp [lp]
*/
