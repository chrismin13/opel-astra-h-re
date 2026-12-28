// radio_cfg_any @ ram:0003933a  (64 bytes)

/* (mask4, mask3) Any of these bits set */

undefined4 radio_cfg_any(byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((param_1 & DAT_ram_010848bb) == 0) && ((param_2 & DAT_ram_010848ba) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003933a  zxb r6
ram:0003933c  zxb r7
ram:0003933e  mov 0x1,r9
ram:00039340  mov 0x10848ba,r16
ram:00039346  addi 0x1,r16,r17
ram:0003934a  ld.bu 0x0[r17],r15
ram:0003934e  mov r6,r14
ram:00039350  mov r14,r13
ram:00039352  and r15,r13
ram:00039354  cmp r0,r13
ram:00039356  bne 0x0003936c
ram:00039358  movhi 0x108,r0,r12
ram:0003935c  ld.bu 0x48ba[r12],r12
ram:00039360  mov r7,r11
ram:00039362  mov r11,r10
ram:00039364  and r12,r10
ram:00039366  cmp r0,r10
ram:00039368  bne 0x0003936c
ram:0003936a  mov 0x0,r9
ram:0003936c  LAB_ram_0003936c: mov r9,r17
ram:0003936e  zxb r17
ram:00039370  mov r17,r16
ram:00039372  mov r16,r11
ram:00039374  zxb r11
ram:00039376  mov r11,r10
ram:00039378  jmp [lp]
*/
