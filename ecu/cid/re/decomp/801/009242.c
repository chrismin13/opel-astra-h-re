// os_mail_take @ ram:00009242  (142 bytes)

/* Takes the first entry out of the running task's mailbox; error 10 = empty */

undefined4 os_mail_take(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(&DAT_ram_000bbcbc + DAT_ram_010d48cc * 0x10);
  *param_1 = *piVar3;
  if (*param_1 == 0) {
    uVar2 = 10;
  }
  else {
    irq_disable();
    for (iVar1 = 0; iVar1 < (int)((byte)(&DAT_ram_000bbcc2)[DAT_ram_010d48cc * 0x10] - 1);
        iVar1 = iVar1 + 1) {
      *piVar3 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    *piVar3 = 0;
    irq_enable_all();
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00009242  add -0x8,sp
ram:00009244  st.w lp,0x4[sp]
ram:00009248  st.w r29,0x0[sp]
ram:0000924c  movhi 0x10d,r0,r17
ram:00009250  ld.w 0x48cc[r17],r17
ram:00009254  mov r17,r16
ram:00009256  shl 0x4,r16
ram:00009258  mov r16,r17
ram:0000925a  mov 0xbbcb4,r14
ram:00009260  mov r17,r15
ram:00009262  add r14,r15
ram:00009264  ld.w 0x8[r15],r29
ram:00009268  ld.w 0x0[r29],r13
ram:0000926c  st.w r13,0x0[r6]
ram:00009270  ld.w 0x0[r6],r12
ram:00009274  cmp r0,r12
ram:00009276  be 0x000092c0
ram:00009278  jarl 0x000ab388,lp
ram:0000927c  mov 0x0,r9
ram:0000927e  br 0x00009290
ram:00009280  LAB_ram_00009280: addi 0x4,r29,r11
ram:00009284  ld.w 0x0[r11],r10
ram:00009288  st.w r10,0x0[r29]
ram:0000928c  add 0x4,r29
ram:0000928e  add 0x1,r9
ram:00009290  LAB_ram_00009290: movhi 0x10d,r0,r17
ram:00009294  ld.w 0x48cc[r17],r17
ram:00009298  mov r17,r16
ram:0000929a  shl 0x4,r16
ram:0000929c  mov r16,r17
ram:0000929e  mov 0xbbcb4,r14
ram:000092a4  mov r17,r15
ram:000092a6  add r14,r15
ram:000092a8  ld.bu 0xe[r15],r13
ram:000092ac  addi -0x1,r13,r12
ram:000092b0  cmp r12,r9
ram:000092b2  blt 0x00009280
ram:000092b4  st.w r0,0x0[r29]
ram:000092b8  jarl 0x000ab37a,lp
ram:000092bc  mov 0x0,r11
ram:000092be  br 0x000092c2
ram:000092c0  LAB_ram_000092c0: mov 0xa,r11
ram:000092c2  LAB_ram_000092c2: mov r11,r10
ram:000092c4  ld.w 0x4[sp],lp
ram:000092c8  ld.w 0x0[sp],r29
ram:000092cc  add 0x8,sp
ram:000092ce  jmp [lp]
*/
