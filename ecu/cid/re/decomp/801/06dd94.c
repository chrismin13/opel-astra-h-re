// FuRuCom_CheckQueueTimeout @ ram:0006dd94  (82 bytes)

/* Drops the oldest queued response after 250 ms without confirmation */

undefined4 FuRuCom_CheckQueueTimeout(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuRuCom_IsQueueEmpty();
  if ((iVar1 == 0) &&
     (0xfa < (uint)(DAT_ram_010d48d4 - *(int *)(&DAT_ram_010aa63c + (uint)DAT_ram_010aa548 * 0x20)))
     ) {
    FuRuCom_QueueAdvance();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006dd94  add -0x4,sp
ram:0006dd96  st.w lp,0x0[sp]
ram:0006dd9a  jarl 0x0006de66,lp
ram:0006dd9e  mov r10,r11
ram:0006dda0  cmp r0,r11
ram:0006dda2  bne 0x0006ddda
ram:0006dda4  movhi 0x10b,r0,r15
ram:0006dda8  ld.hu -0x5ab8[r15],r15
ram:0006ddac  mov r15,r16
ram:0006ddae  shl 0x5,r16
ram:0006ddb0  mov r16,r17
ram:0006ddb2  mov 0x10aa638,r13
ram:0006ddb8  mov r17,r14
ram:0006ddba  add r13,r14
ram:0006ddbc  movhi 0x10d,r0,r11
ram:0006ddc0  ld.w 0x48d4[r11],r11
ram:0006ddc4  ld.w 0x4[r14],r10
ram:0006ddc8  mov r11,r12
ram:0006ddca  sub r10,r12
ram:0006ddcc  addi -0xfb,r12,r0
ram:0006ddd0  bnc 0x0006ddda
ram:0006ddd2  jarl 0x0006dde6,lp
ram:0006ddd6  mov 0x1,r11
ram:0006ddd8  br 0x0006dddc
ram:0006ddda  LAB_ram_0006ddda: mov 0x0,r11
ram:0006dddc  LAB_ram_0006dddc: mov r11,r10
ram:0006ddde  ld.w 0x0[sp],lp
ram:0006dde2  add 0x4,sp
ram:0006dde4  jmp [lp]
*/
