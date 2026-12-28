// FUN_ram_00060b50 @ ram:00060b50  (96 bytes)

int FUN_ram_00060b50(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(200), param_1 != 0)) {
    FUN_ram_00061f58(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d071c;
    FUN_ram_000392a4(param_1 + 0x9c);
    *(undefined2 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)(param_1 + 0xbe) = 0;
    *(undefined1 *)(param_1 + 0xbf) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    FUN_ram_000abd58(param_1 + 0xc0,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060b50  add -0x8,sp
ram:00060b52  st.w lp,0x4[sp]
ram:00060b56  st.w r29,0x0[sp]
ram:00060b5a  mov r6,r29
ram:00060b5c  cmp r0,r29
ram:00060b5e  bne 0x00060b6e
ram:00060b60  movea 0xc8,r0,r6
ram:00060b64  jarl 0x000b52a6,lp
ram:00060b68  mov r10,r29
ram:00060b6a  cmp r0,r29
ram:00060b6c  be 0x00060ba2
ram:00060b6e  LAB_ram_00060b6e: mov r29,r6
ram:00060b70  jarl 0x00061f58,lp
ram:00060b74  mov 0xd071c,r17
ram:00060b7a  st.w r17,0x2c[r29]
ram:00060b7e  movea 0x9c,r29,r6
ram:00060b82  jarl 0x000392a4,lp
ram:00060b86  st.h r0,0xbc[r29]
ram:00060b8a  st.b r0,0xbe[r29]
ram:00060b8e  st.b r0,0xbf[r29]
ram:00060b92  st.w r0,0x98[r29]
ram:00060b96  movea 0xc0,r29,r6
ram:00060b9a  mov 0x0,r7
ram:00060b9c  mov 0x8,r8
ram:00060b9e  jarl 0x000abd58,lp
ram:00060ba2  LAB_ram_00060ba2: mov r29,r10
ram:00060ba4  ld.w 0x0[sp],r29
ram:00060ba8  ld.w 0x4[sp],lp
ram:00060bac  add 0x8,sp
ram:00060bae  jmp [lp]
*/
