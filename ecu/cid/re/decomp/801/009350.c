// os_mail_send @ ram:00009350  (216 bytes)

/* (task, msg) Puts a pointer into another task's mailbox; error 11 = full (counted at 0x1000000) */

undefined4 os_mail_send(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = *(int **)(&DAT_ram_000bbcbc + param_1 * 0x10);
  irq_disable();
  iVar1 = 0;
  for (; (iVar1 < (int)(uint)(byte)(&DAT_ram_000bbcc2)[param_1 * 0x10] && (*piVar3 != 0));
      piVar3 = piVar3 + 1) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 < (int)(uint)(byte)(&DAT_ram_000bbcc2)[param_1 * 0x10]) {
    *piVar3 = param_2;
    irq_enable_if_task();
    if ((&DAT_ram_010d479a)[param_1 * 0x10] == '\x04') {
      os_make_ready(param_1);
    }
  }
  else {
    irq_enable_if_task();
    DAT_ram_01080000 = DAT_ram_01080000 + 1;
    uVar2 = 0xb;
  }
  os_schedule();
  return uVar2;
}


/* ---- disassembly ----
ram:00009350  addi -0x14,sp,sp
ram:00009354  st.w lp,0x10[sp]
ram:00009358  st.w r26,0xc[sp]
ram:0000935c  st.w r27,0x8[sp]
ram:00009360  st.w r28,0x4[sp]
ram:00009364  st.w r29,0x0[sp]
ram:00009368  mov r6,r29
ram:0000936a  mov r7,r26
ram:0000936c  mov 0x0,r27
ram:0000936e  mov r29,r16
ram:00009370  shl 0x4,r16
ram:00009372  mov r16,r17
ram:00009374  mov 0xbbcb4,r14
ram:0000937a  mov r17,r15
ram:0000937c  add r14,r15
ram:0000937e  ld.w 0x8[r15],r28
ram:00009382  jarl 0x000ab388,lp
ram:00009386  mov 0x0,r9
ram:00009388  br 0x0000938e
ram:0000938a  LAB_ram_0000938a: add 0x4,r28
ram:0000938c  add 0x1,r9
ram:0000938e  LAB_ram_0000938e: mov r29,r12
ram:00009390  shl 0x4,r12
ram:00009392  mov r12,r13
ram:00009394  mov 0xbbcb4,r10
ram:0000939a  mov r13,r11
ram:0000939c  add r10,r11
ram:0000939e  ld.bu 0xe[r11],r17
ram:000093a2  cmp r17,r9
ram:000093a4  blt 0x000093a8
ram:000093a6  br 0x000093b0
ram:000093a8  LAB_ram_000093a8: ld.w 0x0[r28],r16
ram:000093ac  cmp r0,r16
ram:000093ae  bne 0x0000938a
ram:000093b0  LAB_ram_000093b0: mov r29,r14
ram:000093b2  shl 0x4,r14
ram:000093b4  mov r14,r15
ram:000093b6  mov 0xbbcb4,r12
ram:000093bc  mov r15,r13
ram:000093be  add r12,r13
ram:000093c0  ld.bu 0xe[r13],r11
ram:000093c4  cmp r11,r9
ram:000093c6  bge 0x000093f0
ram:000093c8  st.w r26,0x0[r28]
ram:000093cc  jarl 0x000ab39e,lp
ram:000093d0  mov r29,r17
ram:000093d2  shl 0x4,r17
ram:000093d4  mov r17,r10
ram:000093d6  mov 0x10d478c,r15
ram:000093dc  mov r10,r16
ram:000093de  add r15,r16
ram:000093e0  ld.b 0xe[r16],r14
ram:000093e4  cmp 0x4,r14
ram:000093e6  bne 0x00009406
ram:000093e8  mov r29,r6
ram:000093ea  jarl 0x00008a28,lp
ram:000093ee  br 0x00009406
ram:000093f0  LAB_ram_000093f0: jarl 0x000ab39e,lp
ram:000093f4  mov 0x1080000,r10
ram:000093fa  ld.w 0x0[r10],r13
ram:000093fe  add 0x1,r13
ram:00009400  st.w r13,0x0[r10]
ram:00009404  mov 0xb,r27
ram:00009406  LAB_ram_00009406: jarl 0x00008ac0,lp
ram:0000940a  mov r27,r11
ram:0000940c  mov r11,r10
ram:0000940e  ld.w 0x10[sp],lp
ram:00009412  ld.w 0x0[sp],r29
ram:00009416  ld.w 0x4[sp],r28
ram:0000941a  ld.w 0x8[sp],r27
ram:0000941e  ld.w 0xc[sp],r26
ram:00009422  addi 0x14,sp,sp
ram:00009426  jmp [lp]
*/
