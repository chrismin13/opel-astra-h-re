// FUN_ram_00063c78 @ ram:00063c78  (84 bytes)

int FUN_ram_00063c78(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1e08;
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
ram:00063c78  add -0x8,sp
ram:00063c7a  st.w lp,0x4[sp]
ram:00063c7e  st.w r29,0x0[sp]
ram:00063c82  mov r6,r29
ram:00063c84  cmp r0,r29
ram:00063c86  bne 0x00063c96
ram:00063c88  movea 0x68,r0,r6
ram:00063c8c  jarl 0x000b6166,lp
ram:00063c90  mov r10,r29
ram:00063c92  cmp r0,r29
ram:00063c94  be 0x00063cbe
ram:00063c96  LAB_ram_00063c96: mov r29,r6
ram:00063c98  jarl 0x00069136,lp
ram:00063c9c  mov 0xd1e08,r17
ram:00063ca2  st.w r17,0x2c[r29]
ram:00063ca6  mov 0x0,r10
ram:00063ca8  LAB_ram_00063ca8: mov r10,r16
ram:00063caa  shl 0x2,r16
ram:00063cac  add r29,r16
ram:00063cae  st.w r0,0x30[r16]
ram:00063cb2  add 0x1,r10
ram:00063cb4  zxb r10
ram:00063cb6  cmp 0xd,r10
ram:00063cb8  bc 0x00063ca8
ram:00063cba  st.h r0,0x64[r29]
ram:00063cbe  LAB_ram_00063cbe: mov r29,r10
ram:00063cc0  ld.w 0x0[sp],r29
ram:00063cc4  ld.w 0x4[sp],lp
ram:00063cc8  add 0x8,sp
ram:00063cca  jmp [lp]
*/
