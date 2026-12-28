// FUN_ram_000ab84e @ ram:000ab84e  (128 bytes)

undefined4 FUN_ram_000ab84e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_ram_000f1a04;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    iVar2 = piVar4[2];
    iVar3 = piVar4[3];
    if (((iVar3 != 0) && ((piVar4[4] & 0x60U) != 0)) &&
       (iVar1 = FUN_ram_000ab750(iVar2,iVar3 + -4,piVar4[4] & 0x20),
       iVar1 != *(int *)(iVar3 + iVar2 + -4))) break;
    piVar4 = piVar4 + 5;
  }
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000ab84e  add -0x10,sp
ram:000ab850  st.w lp,0xc[sp]
ram:000ab854  st.w r27,0x8[sp]
ram:000ab858  st.w r28,0x4[sp]
ram:000ab85c  st.w r29,0x0[sp]
ram:000ab860  mov 0xf1a04,r29
ram:000ab866  br 0x000ab8ac
ram:000ab868  LAB_ram_000ab868: ld.w 0x8[r29],r27
ram:000ab86c  ld.w 0xc[r29],r28
ram:000ab870  ld.w 0x10[r29],r11
ram:000ab874  cmp r0,r28
ram:000ab876  be 0x000ab8a8
ram:000ab878  andi 0x60,r11,r17
ram:000ab87c  cmp r0,r17
ram:000ab87e  be 0x000ab8a8
ram:000ab880  andi 0x20,r11,r10
ram:000ab884  mov r27,r6
ram:000ab886  addi -0x4,r28,r16
ram:000ab88a  mov r16,r7
ram:000ab88c  mov r10,r8
ram:000ab88e  jarl 0x000ab750,lp
ram:000ab892  mov r10,r11
ram:000ab894  mov r28,r15
ram:000ab896  add r27,r15
ram:000ab898  addi -0x4,r15,r14
ram:000ab89c  ld.w 0x0[r14],r12
ram:000ab8a0  cmp r12,r11
ram:000ab8a2  be 0x000ab8a8
ram:000ab8a4  mov -0x1,r11
ram:000ab8a6  br 0x000ab8b6
ram:000ab8a8  LAB_ram_000ab8a8: addi 0x14,r29,r29
ram:000ab8ac  LAB_ram_000ab8ac: ld.w 0x0[r29],r13
ram:000ab8b0  cmp r0,r13
ram:000ab8b2  bne 0x000ab868
ram:000ab8b4  mov 0x0,r11
ram:000ab8b6  LAB_ram_000ab8b6: mov r11,r10
ram:000ab8b8  ld.w 0xc[sp],lp
ram:000ab8bc  ld.w 0x0[sp],r29
ram:000ab8c0  ld.w 0x4[sp],r28
ram:000ab8c4  ld.w 0x8[sp],r27
ram:000ab8c8  addi 0x10,sp,sp
ram:000ab8cc  jmp [lp]
*/
