// CPriorityHandling_RemoveEcu @ ram:0003d02e  (134 bytes)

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
ram:0003d02e  add -0xc,sp
ram:0003d030  st.w lp,0x8[sp]
ram:0003d034  st.w r28,0x4[sp]
ram:0003d038  st.w r29,0x0[sp]
ram:0003d03c  mov r6,r28
ram:0003d03e  mov r7,r29
ram:0003d040  zxb r29
ram:0003d042  mov r29,r17
ram:0003d044  addi -0x46,r17,r0
ram:0003d048  bne 0x0003d066
ram:0003d04a  jarl 0x0003bd8a,lp
ram:0003d04e  mov r10,r6
ram:0003d050  mov 0x8,r7
ram:0003d052  jarl 0x0002e1c2,lp
ram:0003d056  mov r29,r16
ram:0003d058  mov r16,r7
ram:0003d05a  mov 0xc49dc,r6
ram:0003d060  jarl 0x0002e21e,lp
ram:0003d064  br 0x0003d0a4
ram:0003d066  LAB_ram_0003d066: jarl 0x0003bd8a,lp
ram:0003d06a  mov r10,r6
ram:0003d06c  mov 0x8,r7
ram:0003d06e  jarl 0x0002e1c2,lp
ram:0003d072  mov r29,r15
ram:0003d074  mov r15,r7
ram:0003d076  mov 0xc49b8,r6
ram:0003d07c  jarl 0x0002e21e,lp
ram:0003d080  mov r28,r6
ram:0003d082  mov r29,r14
ram:0003d084  mov r14,r8
ram:0003d086  mov 0x0,r7
ram:0003d088  jarl 0x0003df6a,lp
ram:0003d08c  movea 0x198,r28,r6
ram:0003d090  mov r29,r13
ram:0003d092  mov r13,r8
ram:0003d094  mov 0x0,r7
ram:0003d096  jarl 0x0003df6a,lp
ram:0003d09a  mov 0x1088ccc,r6
ram:0003d0a0  jarl 0x0003cdbe,lp
ram:0003d0a4  LAB_ram_0003d0a4: ld.w 0x8[sp],lp
ram:0003d0a8  ld.w 0x0[sp],r29
ram:0003d0ac  ld.w 0x4[sp],r28
ram:0003d0b0  add 0xc,sp
ram:0003d0b2  jmp [lp]
*/
