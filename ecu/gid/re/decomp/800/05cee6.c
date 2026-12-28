// FUN_ram_0005cee6 @ ram:0005cee6  (84 bytes)

int FUN_ram_0005cee6(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf9fc;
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
ram:0005cee6  add -0x8,sp
ram:0005cee8  st.w lp,0x4[sp]
ram:0005ceec  st.w r29,0x0[sp]
ram:0005cef0  mov r6,r29
ram:0005cef2  cmp r0,r29
ram:0005cef4  bne 0x0005cf04
ram:0005cef6  movea 0x68,r0,r6
ram:0005cefa  jarl 0x000b52a6,lp
ram:0005cefe  mov r10,r29
ram:0005cf00  cmp r0,r29
ram:0005cf02  be 0x0005cf2c
ram:0005cf04  LAB_ram_0005cf04: mov r29,r6
ram:0005cf06  jarl 0x000690fc,lp
ram:0005cf0a  mov 0xcf9fc,r17
ram:0005cf10  st.w r17,0x2c[r29]
ram:0005cf14  mov 0x0,r10
ram:0005cf16  LAB_ram_0005cf16: mov r10,r16
ram:0005cf18  shl 0x2,r16
ram:0005cf1a  add r29,r16
ram:0005cf1c  st.w r0,0x30[r16]
ram:0005cf20  add 0x1,r10
ram:0005cf22  zxb r10
ram:0005cf24  cmp 0xd,r10
ram:0005cf26  bc 0x0005cf16
ram:0005cf28  st.h r0,0x64[r29]
ram:0005cf2c  LAB_ram_0005cf2c: mov r29,r10
ram:0005cf2e  ld.w 0x0[sp],r29
ram:0005cf32  ld.w 0x4[sp],lp
ram:0005cf36  add 0x8,sp
ram:0005cf38  jmp [lp]
*/
