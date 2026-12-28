// FUN_ram_0005bb56 @ ram:0005bb56  (84 bytes)

int FUN_ram_0005bb56(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf814;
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
ram:0005bb56  add -0x8,sp
ram:0005bb58  st.w lp,0x4[sp]
ram:0005bb5c  st.w r29,0x0[sp]
ram:0005bb60  mov r6,r29
ram:0005bb62  cmp r0,r29
ram:0005bb64  bne 0x0005bb74
ram:0005bb66  movea 0x68,r0,r6
ram:0005bb6a  jarl 0x000b52a6,lp
ram:0005bb6e  mov r10,r29
ram:0005bb70  cmp r0,r29
ram:0005bb72  be 0x0005bb9c
ram:0005bb74  LAB_ram_0005bb74: mov r29,r6
ram:0005bb76  jarl 0x000690fc,lp
ram:0005bb7a  mov 0xcf814,r17
ram:0005bb80  st.w r17,0x2c[r29]
ram:0005bb84  mov 0x0,r10
ram:0005bb86  LAB_ram_0005bb86: mov r10,r16
ram:0005bb88  shl 0x2,r16
ram:0005bb8a  add r29,r16
ram:0005bb8c  st.w r0,0x30[r16]
ram:0005bb90  add 0x1,r10
ram:0005bb92  zxb r10
ram:0005bb94  cmp 0xd,r10
ram:0005bb96  bc 0x0005bb86
ram:0005bb98  st.h r0,0x64[r29]
ram:0005bb9c  LAB_ram_0005bb9c: mov r29,r10
ram:0005bb9e  ld.w 0x0[sp],r29
ram:0005bba2  ld.w 0x4[sp],lp
ram:0005bba6  add 0x8,sp
ram:0005bba8  jmp [lp]
*/
