// FUN_ram_0004a55c @ ram:0004a55c  (32 bytes)

undefined4 FUN_ram_0004a55c(short *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*param_1 != 0) && (*param_1 == 0x1b)) && (param_1[1] == 0x5b)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004a55c  ld.hu 0x0[r6],r16
ram:0004a560  mov 0x0,r10
ram:0004a562  cmp r0,r16
ram:0004a564  be 0x0004a578
ram:0004a566  addi -0x1b,r16,r0
ram:0004a56a  bne 0x0004a578
ram:0004a56c  ld.hu 0x2[r6],r15
ram:0004a570  addi -0x5b,r15,r0
ram:0004a574  bne 0x0004a578
ram:0004a576  mov 0x1,r10
ram:0004a578  LAB_ram_0004a578: zxb r10
ram:0004a57a  jmp [lp]
*/
