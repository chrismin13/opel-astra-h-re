// FuRuCom_CheckQueueTimeout @ ram:0006dbf0  (82 bytes)

/* Drops the oldest queued response after 250 ms without confirmation */

undefined4 FuRuCom_CheckQueueTimeout(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuRuCom_IsQueueEmpty();
  if ((iVar1 == 0) &&
     (0xfa < (uint)(DAT_ram_010d3fac - *(int *)(&DAT_ram_010aa510 + (uint)DAT_ram_010aa41c * 0x20)))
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
ram:0006dbf0  add -0x4,sp
ram:0006dbf2  st.w lp,0x0[sp]
ram:0006dbf6  jarl 0x0006dcc2,lp
ram:0006dbfa  mov r10,r11
ram:0006dbfc  cmp r0,r11
ram:0006dbfe  bne 0x0006dc36
ram:0006dc00  movhi 0x10b,r0,r15
ram:0006dc04  ld.hu -0x5be4[r15],r15
ram:0006dc08  mov r15,r16
ram:0006dc0a  shl 0x5,r16
ram:0006dc0c  mov r16,r17
ram:0006dc0e  mov 0x10aa50c,r13
ram:0006dc14  mov r17,r14
ram:0006dc16  add r13,r14
ram:0006dc18  movhi 0x10d,r0,r11
ram:0006dc1c  ld.w 0x3fac[r11],r11
ram:0006dc20  ld.w 0x4[r14],r10
ram:0006dc24  mov r11,r12
ram:0006dc26  sub r10,r12
ram:0006dc28  addi -0xfb,r12,r0
ram:0006dc2c  bnc 0x0006dc36
ram:0006dc2e  jarl 0x0006dc42,lp
ram:0006dc32  mov 0x1,r11
ram:0006dc34  br 0x0006dc38
ram:0006dc36  LAB_ram_0006dc36: mov 0x0,r11
ram:0006dc38  LAB_ram_0006dc38: mov r11,r10
ram:0006dc3a  ld.w 0x0[sp],lp
ram:0006dc3e  add 0x4,sp
ram:0006dc40  jmp [lp]
*/
