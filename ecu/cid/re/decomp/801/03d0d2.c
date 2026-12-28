// CPriorityHandling_RemoveApplications @ ram:0003d0d2  (78 bytes)

/* Message 0x36: deletes main entries of function units 1-15 except 12 */

void CPriorityHandling_RemoveApplications(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if ((0xefff >> (uVar1 & 0x1f) & 1U) != 0) {
      CPriorityTable_DeleteWhere(param_1,1,uVar1);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0003d0d2  add -0xc,sp
ram:0003d0d4  st.w lp,0x8[sp]
ram:0003d0d8  st.w r28,0x4[sp]
ram:0003d0dc  st.w r29,0x0[sp]
ram:0003d0e0  mov r6,r28
ram:0003d0e2  mov 0x1,r29
ram:0003d0e4  LAB_ram_0003d0e4: mov r29,r17
ram:0003d0e6  ori 0xefff,r0,r15
ram:0003d0ea  mov r15,r16
ram:0003d0ec  sar r17,r16
ram:0003d0f0  andi 0x1,r16,r14
ram:0003d0f4  cmp r0,r14
ram:0003d0f6  be 0x0003d104
ram:0003d0f8  mov r28,r6
ram:0003d0fa  mov r29,r13
ram:0003d0fc  mov r13,r8
ram:0003d0fe  mov 0x1,r7
ram:0003d100  jarl 0x0003df88,lp
ram:0003d104  LAB_ram_0003d104: add 0x1,r29
ram:0003d106  zxb r29
ram:0003d108  mov r29,r12
ram:0003d10a  addi -0x10,r12,r0
ram:0003d10e  bnc 0x0003d0e4
ram:0003d110  ld.w 0x8[sp],lp
ram:0003d114  ld.w 0x0[sp],r29
ram:0003d118  ld.w 0x4[sp],r28
ram:0003d11c  add 0xc,sp
ram:0003d11e  jmp [lp]
*/
