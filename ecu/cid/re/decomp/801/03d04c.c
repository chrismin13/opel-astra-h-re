// CPriorityHandling_RemoveEcu @ ram:0003d04c  (134 bytes)

/* Deletes all entries of one ECU, not for the GID itself (0x46) */

void CPriorityHandling_RemoveEcu(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 'F') {
    uVar1 = Dah_GetLog();
    log_begin_module(uVar1,8);
    log_printf("CPriorityHandling::RemoveEcu: 0x%x!!!\n",0x46);
  }
  else {
    uVar1 = Dah_GetLog();
    log_begin_module(uVar1,8);
    log_printf("CPriorityHandling::RemoveEcu: 0x%x\n",param_2);
    CPriorityTable_DeleteWhere(param_1,0,param_2);
    CPriorityTable_DeleteWhere(param_1 + 0x198,0,param_2);
    CPriorityHandling_Calculate(&DAT_ram_01088ccc);
  }
  return;
}


/* ---- disassembly ----
ram:0003d04c  add -0xc,sp
ram:0003d04e  st.w lp,0x8[sp]
ram:0003d052  st.w r28,0x4[sp]
ram:0003d056  st.w r29,0x0[sp]
ram:0003d05a  mov r6,r28
ram:0003d05c  mov r7,r29
ram:0003d05e  zxb r29
ram:0003d060  mov r29,r17
ram:0003d062  addi -0x46,r17,r0
ram:0003d066  bne 0x0003d084
ram:0003d068  jarl 0x0003bda8,lp
ram:0003d06c  mov r10,r6
ram:0003d06e  mov 0x8,r7
ram:0003d070  jarl 0x0002e1d4,lp
ram:0003d074  mov r29,r16
ram:0003d076  mov r16,r7
ram:0003d078  mov 0xc58a8,r6
ram:0003d07e  jarl 0x0002e230,lp
ram:0003d082  br 0x0003d0c2
ram:0003d084  LAB_ram_0003d084: jarl 0x0003bda8,lp
ram:0003d088  mov r10,r6
ram:0003d08a  mov 0x8,r7
ram:0003d08c  jarl 0x0002e1d4,lp
ram:0003d090  mov r29,r15
ram:0003d092  mov r15,r7
ram:0003d094  mov 0xc5884,r6
ram:0003d09a  jarl 0x0002e230,lp
ram:0003d09e  mov r28,r6
ram:0003d0a0  mov r29,r14
ram:0003d0a2  mov r14,r8
ram:0003d0a4  mov 0x0,r7
ram:0003d0a6  jarl 0x0003df88,lp
ram:0003d0aa  movea 0x198,r28,r6
ram:0003d0ae  mov r29,r13
ram:0003d0b0  mov r13,r8
ram:0003d0b2  mov 0x0,r7
ram:0003d0b4  jarl 0x0003df88,lp
ram:0003d0b8  mov 0x1088ccc,r6
ram:0003d0be  jarl 0x0003cddc,lp
ram:0003d0c2  LAB_ram_0003d0c2: ld.w 0x8[sp],lp
ram:0003d0c6  ld.w 0x0[sp],r29
ram:0003d0ca  ld.w 0x4[sp],r28
ram:0003d0ce  add 0xc,sp
ram:0003d0d0  jmp [lp]
*/
