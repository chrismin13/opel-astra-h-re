// SettingsDB_ctor @ ram:0009cb50  (94 bytes)

/* Start values: contrast 0, language 1, units 0, ignition logic 0, day/night 2 */

undefined1 * SettingsDB_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x2c), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    param_1[0xc] = 0;
    *(undefined4 *)(param_1 + 0x10) = 2;
    param_1[0x14] = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    param_1[0x20] = 0;
    *(undefined4 *)(param_1 + 0x24) = 2;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0009cb50  add -0x4,sp
ram:0009cb52  st.w lp,0x0[sp]
ram:0009cb56  cmp r0,r6
ram:0009cb58  bne 0x0009cb6a
ram:0009cb5a  movea 0x2c,r0,r6
ram:0009cb5e  jarl 0x000afbec,lp
ram:0009cb62  mov r10,r11
ram:0009cb64  mov r11,r6
ram:0009cb66  cmp r0,r6
ram:0009cb68  be 0x0009cba2
ram:0009cb6a  LAB_ram_0009cb6a: st.b r0,0x0[r6]
ram:0009cb6e  mov 0x1,r17
ram:0009cb70  st.w r17,0x4[r6]
ram:0009cb74  st.w r0,0x8[r6]
ram:0009cb78  st.b r0,0xc[r6]
ram:0009cb7c  mov 0x2,r16
ram:0009cb7e  st.w r16,0x10[r6]
ram:0009cb82  st.b r0,0x14[r6]
ram:0009cb86  mov 0x1,r15
ram:0009cb88  st.w r15,0x18[r6]
ram:0009cb8c  st.w r0,0x1c[r6]
ram:0009cb90  st.b r0,0x20[r6]
ram:0009cb94  mov 0x2,r14
ram:0009cb96  st.w r14,0x24[r6]
ram:0009cb9a  st.b r0,0x29[r6]
ram:0009cb9e  st.b r0,0x2a[r6]
ram:0009cba2  LAB_ram_0009cba2: mov r6,r11
ram:0009cba4  mov r11,r10
ram:0009cba6  ld.w 0x0[sp],lp
ram:0009cbaa  add 0x4,sp
ram:0009cbac  jmp [lp]
*/
