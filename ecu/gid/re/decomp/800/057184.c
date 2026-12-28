// FUN_ram_00057184 @ ram:00057184  (84 bytes)

int FUN_ram_00057184(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce514;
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
ram:00057184  add -0x8,sp
ram:00057186  st.w lp,0x4[sp]
ram:0005718a  st.w r29,0x0[sp]
ram:0005718e  mov r6,r29
ram:00057190  cmp r0,r29
ram:00057192  bne 0x000571a2
ram:00057194  movea 0x68,r0,r6
ram:00057198  jarl 0x000b52a6,lp
ram:0005719c  mov r10,r29
ram:0005719e  cmp r0,r29
ram:000571a0  be 0x000571ca
ram:000571a2  LAB_ram_000571a2: mov r29,r6
ram:000571a4  jarl 0x000690fc,lp
ram:000571a8  mov 0xce514,r17
ram:000571ae  st.w r17,0x2c[r29]
ram:000571b2  mov 0x0,r10
ram:000571b4  LAB_ram_000571b4: mov r10,r16
ram:000571b6  shl 0x2,r16
ram:000571b8  add r29,r16
ram:000571ba  st.w r0,0x30[r16]
ram:000571be  add 0x1,r10
ram:000571c0  zxb r10
ram:000571c2  cmp 0xd,r10
ram:000571c4  bc 0x000571b4
ram:000571c6  st.h r0,0x64[r29]
ram:000571ca  LAB_ram_000571ca: mov r29,r10
ram:000571cc  ld.w 0x0[sp],r29
ram:000571d0  ld.w 0x4[sp],lp
ram:000571d4  add 0x8,sp
ram:000571d6  jmp [lp]
*/
