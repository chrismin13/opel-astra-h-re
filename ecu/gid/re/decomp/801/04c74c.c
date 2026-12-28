// FUN_ram_0004c74c @ ram:0004c74c  (74 bytes)

int FUN_ram_0004c74c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xe0), param_1 != 0)) {
    FUN_ram_0006070e(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce4f8;
    *(undefined1 *)(param_1 + 0xd8) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004c74c  add -0x8,sp
ram:0004c74e  st.w lp,0x4[sp]
ram:0004c752  st.w r29,0x0[sp]
ram:0004c756  mov r6,r29
ram:0004c758  cmp r0,r29
ram:0004c75a  bne 0x0004c76a
ram:0004c75c  movea 0xe0,r0,r6
ram:0004c760  jarl 0x000b6166,lp
ram:0004c764  mov r10,r29
ram:0004c766  cmp r0,r29
ram:0004c768  be 0x0004c788
ram:0004c76a  LAB_ram_0004c76a: mov r29,r6
ram:0004c76c  jarl 0x0006070e,lp
ram:0004c770  mov 0xce4f8,r17
ram:0004c776  st.w r17,0x2c[r29]
ram:0004c77a  mov 0x1,r16
ram:0004c77c  st.b r16,0xd8[r29]
ram:0004c780  st.w r0,0x8[r29]
ram:0004c784  st.w r0,0xdc[r29]
ram:0004c788  LAB_ram_0004c788: mov r29,r10
ram:0004c78a  ld.w 0x0[sp],r29
ram:0004c78e  ld.w 0x4[sp],lp
ram:0004c792  add 0x8,sp
ram:0004c794  jmp [lp]
*/
