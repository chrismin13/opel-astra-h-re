// FUN_ram_00060bb0 @ ram:00060bb0  (60 bytes)

int FUN_ram_00060bb0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(200), param_1 != 0)) {
    FUN_ram_00060b50(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0834;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060bb0  add -0x8,sp
ram:00060bb2  st.w lp,0x4[sp]
ram:00060bb6  st.w r29,0x0[sp]
ram:00060bba  mov r6,r29
ram:00060bbc  cmp r0,r29
ram:00060bbe  bne 0x00060bce
ram:00060bc0  movea 0xc8,r0,r6
ram:00060bc4  jarl 0x000b52a6,lp
ram:00060bc8  mov r10,r29
ram:00060bca  cmp r0,r29
ram:00060bcc  be 0x00060bde
ram:00060bce  LAB_ram_00060bce: mov r29,r6
ram:00060bd0  jarl 0x00060b50,lp
ram:00060bd4  mov 0xd0834,r17
ram:00060bda  st.w r17,0x2c[r29]
ram:00060bde  LAB_ram_00060bde: mov r29,r10
ram:00060be0  ld.w 0x0[sp],r29
ram:00060be4  ld.w 0x4[sp],lp
ram:00060be8  add 0x8,sp
ram:00060bea  jmp [lp]
*/
