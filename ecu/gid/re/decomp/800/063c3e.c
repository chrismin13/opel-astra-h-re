// FUN_ram_00063c3e @ ram:00063c3e  (84 bytes)

int FUN_ram_00063c3e(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0de4;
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
ram:00063c3e  add -0x8,sp
ram:00063c40  st.w lp,0x4[sp]
ram:00063c44  st.w r29,0x0[sp]
ram:00063c48  mov r6,r29
ram:00063c4a  cmp r0,r29
ram:00063c4c  bne 0x00063c5c
ram:00063c4e  movea 0x68,r0,r6
ram:00063c52  jarl 0x000b52a6,lp
ram:00063c56  mov r10,r29
ram:00063c58  cmp r0,r29
ram:00063c5a  be 0x00063c84
ram:00063c5c  LAB_ram_00063c5c: mov r29,r6
ram:00063c5e  jarl 0x000690fc,lp
ram:00063c62  mov 0xd0de4,r17
ram:00063c68  st.w r17,0x2c[r29]
ram:00063c6c  mov 0x0,r10
ram:00063c6e  LAB_ram_00063c6e: mov r10,r16
ram:00063c70  shl 0x2,r16
ram:00063c72  add r29,r16
ram:00063c74  st.w r0,0x30[r16]
ram:00063c78  add 0x1,r10
ram:00063c7a  zxb r10
ram:00063c7c  cmp 0xd,r10
ram:00063c7e  bc 0x00063c6e
ram:00063c80  st.h r0,0x64[r29]
ram:00063c84  LAB_ram_00063c84: mov r29,r10
ram:00063c86  ld.w 0x0[sp],r29
ram:00063c8a  ld.w 0x4[sp],lp
ram:00063c8e  add 0x8,sp
ram:00063c90  jmp [lp]
*/
