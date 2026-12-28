// FUN_ram_0005cfb0 @ ram:0005cfb0  (64 bytes)

int FUN_ram_0005cfb0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xcc), param_1 != 0)) {
    FUN_ram_00060b8a(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0e68;
    *(undefined1 *)(param_1 + 200) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cfb0  add -0x8,sp
ram:0005cfb2  st.w lp,0x4[sp]
ram:0005cfb6  st.w r29,0x0[sp]
ram:0005cfba  mov r6,r29
ram:0005cfbc  cmp r0,r29
ram:0005cfbe  bne 0x0005cfce
ram:0005cfc0  movea 0xcc,r0,r6
ram:0005cfc4  jarl 0x000b6166,lp
ram:0005cfc8  mov r10,r29
ram:0005cfca  cmp r0,r29
ram:0005cfcc  be 0x0005cfe2
ram:0005cfce  LAB_ram_0005cfce: mov r29,r6
ram:0005cfd0  jarl 0x00060b8a,lp
ram:0005cfd4  mov 0xd0e68,r17
ram:0005cfda  st.w r17,0x2c[r29]
ram:0005cfde  st.b r0,0xc8[r29]
ram:0005cfe2  LAB_ram_0005cfe2: mov r29,r10
ram:0005cfe4  ld.w 0x0[sp],r29
ram:0005cfe8  ld.w 0x4[sp],lp
ram:0005cfec  add 0x8,sp
ram:0005cfee  jmp [lp]
*/
