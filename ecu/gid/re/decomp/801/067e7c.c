// FUN_ram_00067e7c @ ram:00067e7c  (84 bytes)

int FUN_ram_00067e7c(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d31b8;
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
ram:00067e7c  add -0x8,sp
ram:00067e7e  st.w lp,0x4[sp]
ram:00067e82  st.w r29,0x0[sp]
ram:00067e86  mov r6,r29
ram:00067e88  cmp r0,r29
ram:00067e8a  bne 0x00067e9a
ram:00067e8c  movea 0x68,r0,r6
ram:00067e90  jarl 0x000b6166,lp
ram:00067e94  mov r10,r29
ram:00067e96  cmp r0,r29
ram:00067e98  be 0x00067ec2
ram:00067e9a  LAB_ram_00067e9a: mov r29,r6
ram:00067e9c  jarl 0x00069136,lp
ram:00067ea0  mov 0xd31b8,r17
ram:00067ea6  st.w r17,0x2c[r29]
ram:00067eaa  mov 0x0,r10
ram:00067eac  LAB_ram_00067eac: mov r10,r16
ram:00067eae  shl 0x2,r16
ram:00067eb0  add r29,r16
ram:00067eb2  st.w r0,0x30[r16]
ram:00067eb6  add 0x1,r10
ram:00067eb8  zxb r10
ram:00067eba  cmp 0xd,r10
ram:00067ebc  bc 0x00067eac
ram:00067ebe  st.h r0,0x64[r29]
ram:00067ec2  LAB_ram_00067ec2: mov r29,r10
ram:00067ec4  ld.w 0x0[sp],r29
ram:00067ec8  ld.w 0x4[sp],lp
ram:00067ecc  add 0x8,sp
ram:00067ece  jmp [lp]
*/
