// FuRuCom_QueueAdvance @ ram:0006dc42  (70 bytes)

/* Read index + 1 modulo 32 */

void FuRuCom_QueueAdvance(void)

{
  int iVar1;
  
  iVar1 = FuRuCom_IsQueueEmpty();
  if (iVar1 == 0) {
    DAT_ram_010aa41c = (DAT_ram_010aa41c + 1U) - (DAT_ram_010aa41c + 1U & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006dc42  add -0x4,sp
ram:0006dc44  st.w lp,0x0[sp]
ram:0006dc48  jarl 0x0006dcc2,lp
ram:0006dc4c  cmp r0,r10
ram:0006dc4e  bne 0x0006dc80
ram:0006dc50  movhi 0x10b,r0,r17
ram:0006dc54  ld.hu -0x5be4[r17],r17
ram:0006dc58  addi 0x1,r17,r10
ram:0006dc5c  mov r10,r16
ram:0006dc5e  sar 0x1f,r16
ram:0006dc60  andi 0x1f,r16,r15
ram:0006dc64  mov r10,r14
ram:0006dc66  add r15,r14
ram:0006dc68  movea -0x20,r0,r12
ram:0006dc6c  mov r14,r13
ram:0006dc6e  and r12,r13
ram:0006dc70  mov r10,r11
ram:0006dc72  sub r13,r11
ram:0006dc74  mov r11,r10
ram:0006dc76  zxh r10
ram:0006dc78  movhi 0x10b,r0,r1
ram:0006dc7c  st.h r10,-0x5be4[r1]
ram:0006dc80  LAB_ram_0006dc80: ld.w 0x0[sp],lp
ram:0006dc84  add 0x4,sp
ram:0006dc86  jmp [lp]
*/
