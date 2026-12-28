// FUN_ram_0004f02a @ ram:0004f02a  (86 bytes)

int FUN_ram_0004f02a(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xfc), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce754;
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
ram:0004f02a  add -0x8,sp
ram:0004f02c  st.w lp,0x4[sp]
ram:0004f030  st.w r29,0x0[sp]
ram:0004f034  mov r6,r29
ram:0004f036  cmp r0,r29
ram:0004f038  bne 0x0004f048
ram:0004f03a  movea 0xfc,r0,r6
ram:0004f03e  jarl 0x000b6166,lp
ram:0004f042  mov r10,r29
ram:0004f044  cmp r0,r29
ram:0004f046  be 0x0004f072
ram:0004f048  LAB_ram_0004f048: mov r29,r6
ram:0004f04a  jarl 0x00069136,lp
ram:0004f04e  mov 0xce754,r17
ram:0004f054  st.w r17,0x2c[r29]
ram:0004f058  mov 0x0,r10
ram:0004f05a  LAB_ram_0004f05a: mov r10,r16
ram:0004f05c  shl 0x2,r16
ram:0004f05e  add r29,r16
ram:0004f060  st.w r0,0x30[r16]
ram:0004f064  add 0x1,r10
ram:0004f066  zxb r10
ram:0004f068  addi -0x32,r10,r0
ram:0004f06c  bnc 0x0004f05a
ram:0004f06e  st.h r0,0xf8[r29]
ram:0004f072  LAB_ram_0004f072: mov r29,r10
ram:0004f074  ld.w 0x0[sp],r29
ram:0004f078  ld.w 0x4[sp],lp
ram:0004f07c  add 0x8,sp
ram:0004f07e  jmp [lp]
*/
