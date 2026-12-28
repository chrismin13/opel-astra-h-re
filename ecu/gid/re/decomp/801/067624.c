// FUN_ram_00067624 @ ram:00067624  (84 bytes)

int FUN_ram_00067624(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d2fd0;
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
ram:00067624  add -0x8,sp
ram:00067626  st.w lp,0x4[sp]
ram:0006762a  st.w r29,0x0[sp]
ram:0006762e  mov r6,r29
ram:00067630  cmp r0,r29
ram:00067632  bne 0x00067642
ram:00067634  movea 0x68,r0,r6
ram:00067638  jarl 0x000b6166,lp
ram:0006763c  mov r10,r29
ram:0006763e  cmp r0,r29
ram:00067640  be 0x0006766a
ram:00067642  LAB_ram_00067642: mov r29,r6
ram:00067644  jarl 0x00069136,lp
ram:00067648  mov 0xd2fd0,r17
ram:0006764e  st.w r17,0x2c[r29]
ram:00067652  mov 0x0,r10
ram:00067654  LAB_ram_00067654: mov r10,r16
ram:00067656  shl 0x2,r16
ram:00067658  add r29,r16
ram:0006765a  st.w r0,0x30[r16]
ram:0006765e  add 0x1,r10
ram:00067660  zxb r10
ram:00067662  cmp 0xd,r10
ram:00067664  bc 0x00067654
ram:00067666  st.h r0,0x64[r29]
ram:0006766a  LAB_ram_0006766a: mov r29,r10
ram:0006766c  ld.w 0x0[sp],r29
ram:00067670  ld.w 0x4[sp],lp
ram:00067674  add 0x8,sp
ram:00067676  jmp [lp]
*/
