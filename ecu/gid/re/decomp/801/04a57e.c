// FUN_ram_0004a57e @ ram:0004a57e  (32 bytes)

undefined4 FUN_ram_0004a57e(short *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*param_1 != 0) && (*param_1 == 0x1b)) && (param_1[1] == 0x5b)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004a57e  ld.hu 0x0[r6],r16
ram:0004a582  mov 0x0,r10
ram:0004a584  cmp r0,r16
ram:0004a586  be 0x0004a59a
ram:0004a588  addi -0x1b,r16,r0
ram:0004a58c  bne 0x0004a59a
ram:0004a58e  ld.hu 0x2[r6],r15
ram:0004a592  addi -0x5b,r15,r0
ram:0004a596  bne 0x0004a59a
ram:0004a598  mov 0x1,r10
ram:0004a59a  LAB_ram_0004a59a: zxb r10
ram:0004a59c  jmp [lp]
*/
