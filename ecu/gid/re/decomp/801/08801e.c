// FUN_ram_0008801e @ ram:0008801e  (90 bytes)

undefined1 * FUN_ram_0008801e(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x1c), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8fb4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008801e  add -0x4,sp
ram:00088020  st.w lp,0x0[sp]
ram:00088024  cmp r0,r6
ram:00088026  bne 0x00088038
ram:00088028  movea 0x1c,r0,r6
ram:0008802c  jarl 0x000b6166,lp
ram:00088030  mov r10,r11
ram:00088032  mov r11,r6
ram:00088034  cmp r0,r6
ram:00088036  be 0x0008806c
ram:00088038  LAB_ram_00088038: mov 0xd8f74,r17
ram:0008803e  st.w r17,0x14[r6]
ram:00088042  st.b r0,0x0[r6]
ram:00088046  st.w r0,0x4[r6]
ram:0008804a  st.b r0,0x8[r6]
ram:0008804e  st.b r0,0x9[r6]
ram:00088052  movea 0x46,r0,r16
ram:00088056  st.w r16,0xc[r6]
ram:0008805a  st.b r0,0x10[r6]
ram:0008805e  st.b r0,0x11[r6]
ram:00088062  mov 0xd8fb4,r15
ram:00088068  st.w r15,0x14[r6]
ram:0008806c  LAB_ram_0008806c: mov r6,r11
ram:0008806e  mov r11,r10
ram:00088070  ld.w 0x0[sp],lp
ram:00088074  add 0x4,sp
ram:00088076  jmp [lp]
*/
