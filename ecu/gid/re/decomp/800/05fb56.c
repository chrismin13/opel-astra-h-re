// FUN_ram_0005fb56 @ ram:0005fb56  (84 bytes)

int FUN_ram_0005fb56(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x38), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d02e4;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005fb56  add -0x8,sp
ram:0005fb58  st.w lp,0x4[sp]
ram:0005fb5c  st.w r29,0x0[sp]
ram:0005fb60  mov r6,r29
ram:0005fb62  cmp r0,r29
ram:0005fb64  bne 0x0005fb74
ram:0005fb66  movea 0x38,r0,r6
ram:0005fb6a  jarl 0x000b52a6,lp
ram:0005fb6e  mov r10,r29
ram:0005fb70  cmp r0,r29
ram:0005fb72  be 0x0005fb9c
ram:0005fb74  LAB_ram_0005fb74: mov r29,r6
ram:0005fb76  jarl 0x000690fc,lp
ram:0005fb7a  mov 0xd02e4,r17
ram:0005fb80  st.w r17,0x2c[r29]
ram:0005fb84  mov 0x0,r10
ram:0005fb86  LAB_ram_0005fb86: mov r10,r16
ram:0005fb88  shl 0x2,r16
ram:0005fb8a  add r29,r16
ram:0005fb8c  st.w r0,0x30[r16]
ram:0005fb90  add 0x1,r10
ram:0005fb92  zxb r10
ram:0005fb94  cmp 0x1,r10
ram:0005fb96  bc 0x0005fb86
ram:0005fb98  st.h r0,0x34[r29]
ram:0005fb9c  LAB_ram_0005fb9c: mov r29,r10
ram:0005fb9e  ld.w 0x0[sp],r29
ram:0005fba2  ld.w 0x4[sp],lp
ram:0005fba6  add 0x8,sp
ram:0005fba8  jmp [lp]
*/
