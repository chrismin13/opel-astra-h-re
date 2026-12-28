// FUN_ram_0005fbaa @ ram:0005fbaa  (72 bytes)

int FUN_ram_0005fbaa(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x40), param_1 != 0)) {
    FUN_ram_0005fb56(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d04b8;
    *(undefined1 *)(param_1 + 0x38) = 0xff;
    *(undefined1 *)(param_1 + 0x39) = 0xff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005fbaa  add -0x8,sp
ram:0005fbac  st.w lp,0x4[sp]
ram:0005fbb0  st.w r29,0x0[sp]
ram:0005fbb4  mov r6,r29
ram:0005fbb6  cmp r0,r29
ram:0005fbb8  bne 0x0005fbc8
ram:0005fbba  movea 0x40,r0,r6
ram:0005fbbe  jarl 0x000b52a6,lp
ram:0005fbc2  mov r10,r29
ram:0005fbc4  cmp r0,r29
ram:0005fbc6  be 0x0005fbe4
ram:0005fbc8  LAB_ram_0005fbc8: mov r29,r6
ram:0005fbca  jarl 0x0005fb56,lp
ram:0005fbce  mov 0xd04b8,r17
ram:0005fbd4  st.w r17,0x2c[r29]
ram:0005fbd8  movea 0xff,r0,r16
ram:0005fbdc  st.b r16,0x38[r29]
ram:0005fbe0  st.b r16,0x39[r29]
ram:0005fbe4  LAB_ram_0005fbe4: mov r29,r10
ram:0005fbe6  ld.w 0x0[sp],r29
ram:0005fbea  ld.w 0x4[sp],lp
ram:0005fbee  add 0x8,sp
ram:0005fbf0  jmp [lp]
*/
