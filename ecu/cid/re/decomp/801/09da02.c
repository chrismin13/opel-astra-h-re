// SettingsDB_ctor @ ram:0009da02  (94 bytes)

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
ram:0009da02  add -0x4,sp
ram:0009da04  st.w lp,0x0[sp]
ram:0009da08  cmp r0,r6
ram:0009da0a  bne 0x0009da1c
ram:0009da0c  movea 0x2c,r0,r6
ram:0009da10  jarl 0x000b0a9c,lp
ram:0009da14  mov r10,r11
ram:0009da16  mov r11,r6
ram:0009da18  cmp r0,r6
ram:0009da1a  be 0x0009da54
ram:0009da1c  LAB_ram_0009da1c: st.b r0,0x0[r6]
ram:0009da20  mov 0x1,r17
ram:0009da22  st.w r17,0x4[r6]
ram:0009da26  st.w r0,0x8[r6]
ram:0009da2a  st.b r0,0xc[r6]
ram:0009da2e  mov 0x2,r16
ram:0009da30  st.w r16,0x10[r6]
ram:0009da34  st.b r0,0x14[r6]
ram:0009da38  mov 0x1,r15
ram:0009da3a  st.w r15,0x18[r6]
ram:0009da3e  st.w r0,0x1c[r6]
ram:0009da42  st.b r0,0x20[r6]
ram:0009da46  mov 0x2,r14
ram:0009da48  st.w r14,0x24[r6]
ram:0009da4c  st.b r0,0x29[r6]
ram:0009da50  st.b r0,0x2a[r6]
ram:0009da54  LAB_ram_0009da54: mov r6,r11
ram:0009da56  mov r11,r10
ram:0009da58  ld.w 0x0[sp],lp
ram:0009da5c  add 0x4,sp
ram:0009da5e  jmp [lp]
*/
