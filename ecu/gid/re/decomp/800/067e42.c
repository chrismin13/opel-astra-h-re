// FUN_ram_00067e42 @ ram:00067e42  (84 bytes)

int FUN_ram_00067e42(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d2194;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00067e42  add -0x8,sp
ram:00067e44  st.w lp,0x4[sp]
ram:00067e48  st.w r29,0x0[sp]
ram:00067e4c  mov r6,r29
ram:00067e4e  cmp r0,r29
ram:00067e50  bne 0x00067e60
ram:00067e52  movea 0x68,r0,r6
ram:00067e56  jarl 0x000b52a6,lp
ram:00067e5a  mov r10,r29
ram:00067e5c  cmp r0,r29
ram:00067e5e  be 0x00067e88
ram:00067e60  LAB_ram_00067e60: mov r29,r6
ram:00067e62  jarl 0x000690fc,lp
ram:00067e66  mov 0xd2194,r17
ram:00067e6c  st.w r17,0x2c[r29]
ram:00067e70  mov 0x0,r10
ram:00067e72  LAB_ram_00067e72: mov r10,r16
ram:00067e74  shl 0x2,r16
ram:00067e76  add r29,r16
ram:00067e78  st.w r0,0x30[r16]
ram:00067e7c  add 0x1,r10
ram:00067e7e  zxb r10
ram:00067e80  cmp 0xd,r10
ram:00067e82  bc 0x00067e72
ram:00067e84  st.h r0,0x64[r29]
ram:00067e88  LAB_ram_00067e88: mov r29,r10
ram:00067e8a  ld.w 0x0[sp],r29
ram:00067e8e  ld.w 0x4[sp],lp
ram:00067e92  add 0x8,sp
ram:00067e94  jmp [lp]
*/
