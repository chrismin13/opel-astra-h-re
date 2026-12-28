// FUN_ram_0005e3f4 @ ram:0005e3f4  (76 bytes)

int FUN_ram_0005e3f4(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x9c), param_1 != 0)) {
    FUN_ram_00061f92(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d11d0;
    *(undefined1 *)(param_1 + 0x72) = 0x4f;
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined1 *)(param_1 + 0x99) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e3f4  add -0x8,sp
ram:0005e3f6  st.w lp,0x4[sp]
ram:0005e3fa  st.w r29,0x0[sp]
ram:0005e3fe  mov r6,r29
ram:0005e400  cmp r0,r29
ram:0005e402  bne 0x0005e412
ram:0005e404  movea 0x9c,r0,r6
ram:0005e408  jarl 0x000b6166,lp
ram:0005e40c  mov r10,r29
ram:0005e40e  cmp r0,r29
ram:0005e410  be 0x0005e432
ram:0005e412  LAB_ram_0005e412: mov r29,r6
ram:0005e414  jarl 0x00061f92,lp
ram:0005e418  mov 0xd11d0,r17
ram:0005e41e  st.w r17,0x2c[r29]
ram:0005e422  movea 0x4f,r0,r16
ram:0005e426  st.b r16,0x72[r29]
ram:0005e42a  st.b r0,0x98[r29]
ram:0005e42e  st.b r0,0x99[r29]
ram:0005e432  LAB_ram_0005e432: mov r29,r10
ram:0005e434  ld.w 0x0[sp],r29
ram:0005e438  ld.w 0x4[sp],lp
ram:0005e43c  add 0x8,sp
ram:0005e43e  jmp [lp]
*/
