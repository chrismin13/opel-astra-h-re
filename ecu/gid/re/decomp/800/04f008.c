// FUN_ram_0004f008 @ ram:0004f008  (86 bytes)

int FUN_ram_0004f008(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xfc), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd730;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x32);
    *(undefined2 *)(param_1 + 0xf8) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004f008  add -0x8,sp
ram:0004f00a  st.w lp,0x4[sp]
ram:0004f00e  st.w r29,0x0[sp]
ram:0004f012  mov r6,r29
ram:0004f014  cmp r0,r29
ram:0004f016  bne 0x0004f026
ram:0004f018  movea 0xfc,r0,r6
ram:0004f01c  jarl 0x000b52a6,lp
ram:0004f020  mov r10,r29
ram:0004f022  cmp r0,r29
ram:0004f024  be 0x0004f050
ram:0004f026  LAB_ram_0004f026: mov r29,r6
ram:0004f028  jarl 0x000690fc,lp
ram:0004f02c  mov 0xcd730,r17
ram:0004f032  st.w r17,0x2c[r29]
ram:0004f036  mov 0x0,r10
ram:0004f038  LAB_ram_0004f038: mov r10,r16
ram:0004f03a  shl 0x2,r16
ram:0004f03c  add r29,r16
ram:0004f03e  st.w r0,0x30[r16]
ram:0004f042  add 0x1,r10
ram:0004f044  zxb r10
ram:0004f046  addi -0x32,r10,r0
ram:0004f04a  bnc 0x0004f038
ram:0004f04c  st.h r0,0xf8[r29]
ram:0004f050  LAB_ram_0004f050: mov r29,r10
ram:0004f052  ld.w 0x0[sp],r29
ram:0004f056  ld.w 0x4[sp],lp
ram:0004f05a  add 0x8,sp
ram:0004f05c  jmp [lp]
*/
