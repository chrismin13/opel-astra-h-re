// FUN_ram_00062704 @ ram:00062704  (34 bytes)

undefined4 FUN_ram_00062704(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 & 0xff;
  if ((param_2 < 0x80) || (*param_1 + 0x80 <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + param_2 * 4 + -0x1fc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00062704  zxb r7
ram:00062706  addi -0x80,r7,r0
ram:0006270a  bnc 0x00062722
ram:0006270c  ld.bu 0x0[r6],r15
ram:00062710  addi 0x80,r15,r14
ram:00062714  cmp r14,r7
ram:00062716  bge 0x00062722
ram:00062718  shl 0x2,r7
ram:0006271a  add r6,r7
ram:0006271c  ld.w -0x1fc[r7],r10
ram:00062720  br 0x00062724
ram:00062722  LAB_ram_00062722: mov 0x0,r10
ram:00062724  LAB_ram_00062724: jmp [lp]
*/
