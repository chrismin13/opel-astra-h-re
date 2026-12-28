// FUN_ram_00060b8a @ ram:00060b8a  (96 bytes)

int FUN_ram_00060b8a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(200), param_1 != 0)) {
    FUN_ram_00061f92(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1740;
    FUN_ram_00039002(param_1 + 0x9c);
    *(undefined2 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)(param_1 + 0xbe) = 0;
    *(undefined1 *)(param_1 + 0xbf) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    FUN_ram_000acc18(param_1 + 0xc0,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060b8a  add -0x8,sp
ram:00060b8c  st.w lp,0x4[sp]
ram:00060b90  st.w r29,0x0[sp]
ram:00060b94  mov r6,r29
ram:00060b96  cmp r0,r29
ram:00060b98  bne 0x00060ba8
ram:00060b9a  movea 0xc8,r0,r6
ram:00060b9e  jarl 0x000b6166,lp
ram:00060ba2  mov r10,r29
ram:00060ba4  cmp r0,r29
ram:00060ba6  be 0x00060bdc
ram:00060ba8  LAB_ram_00060ba8: mov r29,r6
ram:00060baa  jarl 0x00061f92,lp
ram:00060bae  mov 0xd1740,r17
ram:00060bb4  st.w r17,0x2c[r29]
ram:00060bb8  movea 0x9c,r29,r6
ram:00060bbc  jarl 0x00039002,lp
ram:00060bc0  st.h r0,0xbc[r29]
ram:00060bc4  st.b r0,0xbe[r29]
ram:00060bc8  st.b r0,0xbf[r29]
ram:00060bcc  st.w r0,0x98[r29]
ram:00060bd0  movea 0xc0,r29,r6
ram:00060bd4  mov 0x0,r7
ram:00060bd6  mov 0x8,r8
ram:00060bd8  jarl 0x000acc18,lp
ram:00060bdc  LAB_ram_00060bdc: mov r29,r10
ram:00060bde  ld.w 0x0[sp],r29
ram:00060be2  ld.w 0x4[sp],lp
ram:00060be6  add 0x8,sp
ram:00060be8  jmp [lp]
*/
