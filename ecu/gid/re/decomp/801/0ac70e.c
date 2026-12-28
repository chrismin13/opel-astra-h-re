// FUN_ram_000ac70e @ ram:000ac70e  (128 bytes)

undefined4 FUN_ram_000ac70e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_ram_000f2d9c;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    iVar2 = piVar4[2];
    iVar3 = piVar4[3];
    if (((iVar3 != 0) && ((piVar4[4] & 0x60U) != 0)) &&
       (iVar1 = FUN_ram_000ac610(iVar2,iVar3 + -4,piVar4[4] & 0x20),
       iVar1 != *(int *)(iVar3 + iVar2 + -4))) break;
    piVar4 = piVar4 + 5;
  }
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000ac70e  add -0x10,sp
ram:000ac710  st.w lp,0xc[sp]
ram:000ac714  st.w r27,0x8[sp]
ram:000ac718  st.w r28,0x4[sp]
ram:000ac71c  st.w r29,0x0[sp]
ram:000ac720  mov 0xf2d9c,r29
ram:000ac726  br 0x000ac76c
ram:000ac728  LAB_ram_000ac728: ld.w 0x8[r29],r27
ram:000ac72c  ld.w 0xc[r29],r28
ram:000ac730  ld.w 0x10[r29],r11
ram:000ac734  cmp r0,r28
ram:000ac736  be 0x000ac768
ram:000ac738  andi 0x60,r11,r17
ram:000ac73c  cmp r0,r17
ram:000ac73e  be 0x000ac768
ram:000ac740  andi 0x20,r11,r10
ram:000ac744  mov r27,r6
ram:000ac746  addi -0x4,r28,r16
ram:000ac74a  mov r16,r7
ram:000ac74c  mov r10,r8
ram:000ac74e  jarl 0x000ac610,lp
ram:000ac752  mov r10,r11
ram:000ac754  mov r28,r15
ram:000ac756  add r27,r15
ram:000ac758  addi -0x4,r15,r14
ram:000ac75c  ld.w 0x0[r14],r12
ram:000ac760  cmp r12,r11
ram:000ac762  be 0x000ac768
ram:000ac764  mov -0x1,r11
ram:000ac766  br 0x000ac776
ram:000ac768  LAB_ram_000ac768: addi 0x14,r29,r29
ram:000ac76c  LAB_ram_000ac76c: ld.w 0x0[r29],r13
ram:000ac770  cmp r0,r13
ram:000ac772  bne 0x000ac728
ram:000ac774  mov 0x0,r11
ram:000ac776  LAB_ram_000ac776: mov r11,r10
ram:000ac778  ld.w 0xc[sp],lp
ram:000ac77c  ld.w 0x0[sp],r29
ram:000ac780  ld.w 0x4[sp],r28
ram:000ac784  ld.w 0x8[sp],r27
ram:000ac788  addi 0x10,sp,sp
ram:000ac78c  jmp [lp]
*/
