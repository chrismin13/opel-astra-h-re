// FuRuCom_QueueAdvance @ ram:0006dde6  (70 bytes)

/* Read index + 1 modulo 32 */

void FuRuCom_QueueAdvance(void)

{
  int iVar1;
  
  iVar1 = FuRuCom_IsQueueEmpty();
  if (iVar1 == 0) {
    DAT_ram_010aa548 = (DAT_ram_010aa548 + 1U) - (DAT_ram_010aa548 + 1U & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006dde6  add -0x4,sp
ram:0006dde8  st.w lp,0x0[sp]
ram:0006ddec  jarl 0x0006de66,lp
ram:0006ddf0  cmp r0,r10
ram:0006ddf2  bne 0x0006de24
ram:0006ddf4  movhi 0x10b,r0,r17
ram:0006ddf8  ld.hu -0x5ab8[r17],r17
ram:0006ddfc  addi 0x1,r17,r10
ram:0006de00  mov r10,r16
ram:0006de02  sar 0x1f,r16
ram:0006de04  andi 0x1f,r16,r15
ram:0006de08  mov r10,r14
ram:0006de0a  add r15,r14
ram:0006de0c  movea -0x20,r0,r12
ram:0006de10  mov r14,r13
ram:0006de12  and r12,r13
ram:0006de14  mov r10,r11
ram:0006de16  sub r13,r11
ram:0006de18  mov r11,r10
ram:0006de1a  zxh r10
ram:0006de1c  movhi 0x10b,r0,r1
ram:0006de20  st.h r10,-0x5ab8[r1]
ram:0006de24  LAB_ram_0006de24: ld.w 0x0[sp],lp
ram:0006de28  add 0x4,sp
ram:0006de2a  jmp [lp]
*/
