// FUN_ram_0005fb90 @ ram:0005fb90  (84 bytes)

int FUN_ram_0005fb90(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x38), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1308;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005fb90  add -0x8,sp
ram:0005fb92  st.w lp,0x4[sp]
ram:0005fb96  st.w r29,0x0[sp]
ram:0005fb9a  mov r6,r29
ram:0005fb9c  cmp r0,r29
ram:0005fb9e  bne 0x0005fbae
ram:0005fba0  movea 0x38,r0,r6
ram:0005fba4  jarl 0x000b6166,lp
ram:0005fba8  mov r10,r29
ram:0005fbaa  cmp r0,r29
ram:0005fbac  be 0x0005fbd6
ram:0005fbae  LAB_ram_0005fbae: mov r29,r6
ram:0005fbb0  jarl 0x00069136,lp
ram:0005fbb4  mov 0xd1308,r17
ram:0005fbba  st.w r17,0x2c[r29]
ram:0005fbbe  mov 0x0,r10
ram:0005fbc0  LAB_ram_0005fbc0: mov r10,r16
ram:0005fbc2  shl 0x2,r16
ram:0005fbc4  add r29,r16
ram:0005fbc6  st.w r0,0x30[r16]
ram:0005fbca  add 0x1,r10
ram:0005fbcc  zxb r10
ram:0005fbce  cmp 0x1,r10
ram:0005fbd0  bc 0x0005fbc0
ram:0005fbd2  st.h r0,0x34[r29]
ram:0005fbd6  LAB_ram_0005fbd6: mov r29,r10
ram:0005fbd8  ld.w 0x0[sp],r29
ram:0005fbdc  ld.w 0x4[sp],lp
ram:0005fbe0  add 0x8,sp
ram:0005fbe2  jmp [lp]
*/
