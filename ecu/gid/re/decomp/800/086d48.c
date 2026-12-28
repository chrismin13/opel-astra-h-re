// FUN_ram_00086d48 @ ram:00086d48  (66 bytes)

undefined4 * FUN_ram_00086d48(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(1000), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00086840(param_1,5);
    *param_1 = &DAT_ram_000d81ac;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00086d48  add -0x8,sp
ram:00086d4a  st.w lp,0x4[sp]
ram:00086d4e  st.w r29,0x0[sp]
ram:00086d52  mov r6,r29
ram:00086d54  cmp r0,r29
ram:00086d56  bne 0x00086d68
ram:00086d58  movea 0x3e8,r0,r6
ram:00086d5c  jarl 0x000b52a6,lp
ram:00086d60  mov r10,r11
ram:00086d62  mov r11,r29
ram:00086d64  cmp r0,r29
ram:00086d66  be 0x00086d7a
ram:00086d68  LAB_ram_00086d68: mov r29,r6
ram:00086d6a  mov 0x5,r7
ram:00086d6c  jarl 0x00086840,lp
ram:00086d70  mov 0xd81ac,r17
ram:00086d76  st.w r17,0x0[r29]
ram:00086d7a  LAB_ram_00086d7a: mov r29,r11
ram:00086d7c  mov r11,r10
ram:00086d7e  ld.w 0x4[sp],lp
ram:00086d82  ld.w 0x0[sp],r29
ram:00086d86  add 0x8,sp
ram:00086d88  jmp [lp]
*/
