// CPriorityHandling_RemoveApplications @ ram:0003d0b4  (78 bytes)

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
ram:0003d0b4  add -0xc,sp
ram:0003d0b6  st.w lp,0x8[sp]
ram:0003d0ba  st.w r28,0x4[sp]
ram:0003d0be  st.w r29,0x0[sp]
ram:0003d0c2  mov r6,r28
ram:0003d0c4  mov 0x1,r29
ram:0003d0c6  LAB_ram_0003d0c6: mov r29,r17
ram:0003d0c8  ori 0xefff,r0,r15
ram:0003d0cc  mov r15,r16
ram:0003d0ce  sar r17,r16
ram:0003d0d2  andi 0x1,r16,r14
ram:0003d0d6  cmp r0,r14
ram:0003d0d8  be 0x0003d0e6
ram:0003d0da  mov r28,r6
ram:0003d0dc  mov r29,r13
ram:0003d0de  mov r13,r8
ram:0003d0e0  mov 0x1,r7
ram:0003d0e2  jarl 0x0003df6a,lp
ram:0003d0e6  LAB_ram_0003d0e6: add 0x1,r29
ram:0003d0e8  zxb r29
ram:0003d0ea  mov r29,r12
ram:0003d0ec  addi -0x10,r12,r0
ram:0003d0f0  bnc 0x0003d0c6
ram:0003d0f2  ld.w 0x8[sp],lp
ram:0003d0f6  ld.w 0x0[sp],r29
ram:0003d0fa  ld.w 0x4[sp],r28
ram:0003d0fe  add 0xc,sp
ram:0003d100  jmp [lp]
*/
