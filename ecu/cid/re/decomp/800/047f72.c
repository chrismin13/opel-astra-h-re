// Txt_IsEscape @ ram:00047f72  (32 bytes)

/* true for ESC [ */

undefined4 Txt_IsEscape(short *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*param_1 != 0) && (*param_1 == 0x1b)) && (param_1[1] == 0x5b)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00047f72  ld.hu 0x0[r6],r16
ram:00047f76  mov 0x0,r10
ram:00047f78  cmp r0,r16
ram:00047f7a  be 0x00047f8e
ram:00047f7c  addi -0x1b,r16,r0
ram:00047f80  bne 0x00047f8e
ram:00047f82  ld.hu 0x2[r6],r15
ram:00047f86  addi -0x5b,r15,r0
ram:00047f8a  bne 0x00047f8e
ram:00047f8c  mov 0x1,r10
ram:00047f8e  LAB_ram_00047f8e: zxb r10
ram:00047f90  jmp [lp]
*/
