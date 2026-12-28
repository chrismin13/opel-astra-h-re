// Txt_IsEscape @ ram:0004807c  (32 bytes)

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
ram:0004807c  ld.hu 0x0[r6],r16
ram:00048080  mov 0x0,r10
ram:00048082  cmp r0,r16
ram:00048084  be 0x00048098
ram:00048086  addi -0x1b,r16,r0
ram:0004808a  bne 0x00048098
ram:0004808c  ld.hu 0x2[r6],r15
ram:00048090  addi -0x5b,r15,r0
ram:00048094  bne 0x00048098
ram:00048096  mov 0x1,r10
ram:00048098  LAB_ram_00048098: zxb r10
ram:0004809a  jmp [lp]
*/
