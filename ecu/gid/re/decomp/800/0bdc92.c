// FUN_ram_000bdc92 @ ram:000bdc92  (148 bytes)

int FUN_ram_000bdc92(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  FUN_ram_000bfa90();
  if (param_1 == 0) {
    uVar3 = 0;
    uVar1 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + -4) - 4;
    uVar1 = uVar3;
    if (param_2 < uVar3) {
      uVar1 = param_2;
    }
  }
  if ((param_2 == 0) && (param_1 != 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_ram_000bdb58();
    if (iVar2 == 0) goto LAB_ram_000bdd02;
    if (uVar3 != 0) {
      FUN_ram_000abd0e(iVar2,param_1,uVar1);
    }
    if (param_1 == 0) goto LAB_ram_000bdd02;
  }
  FUN_ram_000bd952(param_1);
LAB_ram_000bdd02:
  FUN_ram_000bfa8e();
  return iVar2;
}


/* ---- disassembly ----
ram:000bdc92  addi -0x18,sp,sp
ram:000bdc96  st.w lp,0x14[sp]
ram:000bdc9a  st.w r28,0x10[sp]
ram:000bdc9e  addi 0x10,sp,r28
ram:000bdca2  st.w r25,0xc[sp]
ram:000bdca6  st.w r26,0x8[sp]
ram:000bdcaa  st.w r27,0x4[sp]
ram:000bdcae  st.w r29,0x0[sp]
ram:000bdcb2  mov r6,r27
ram:000bdcb4  mov r7,r26
ram:000bdcb6  jarl 0x000bfa90,lp
ram:000bdcba  mov r26,r6
ram:000bdcbc  cmp r0,r27
ram:000bdcbe  bne 0x000bdcc6
ram:000bdcc0  mov 0x0,r29
ram:000bdcc2  mov 0x0,r25
ram:000bdcc4  br 0x000bdcd4
ram:000bdcc6  LAB_ram_000bdcc6: ld.w -0x4[r27],r29
ram:000bdcca  add -0x4,r29
ram:000bdccc  mov r29,r25
ram:000bdcce  cmp r29,r6
ram:000bdcd0  bnc 0x000bdcd4
ram:000bdcd2  mov r26,r25
ram:000bdcd4  LAB_ram_000bdcd4: cmp r0,r26
ram:000bdcd6  bne 0x000bdce0
ram:000bdcd8  cmp r0,r27
ram:000bdcda  be 0x000bdce0
ram:000bdcdc  mov 0x0,r26
ram:000bdcde  br 0x000bdcfc
ram:000bdce0  LAB_ram_000bdce0: jarl 0x000bdb58,lp
ram:000bdce4  mov r10,r26
ram:000bdce6  cmp r0,r26
ram:000bdce8  be 0x000bdd02
ram:000bdcea  cmp r0,r29
ram:000bdcec  be 0x000bdcf8
ram:000bdcee  mov r26,r6
ram:000bdcf0  mov r27,r7
ram:000bdcf2  mov r25,r8
ram:000bdcf4  jarl 0x000abd0e,lp
ram:000bdcf8  LAB_ram_000bdcf8: cmp r0,r27
ram:000bdcfa  be 0x000bdd02
ram:000bdcfc  LAB_ram_000bdcfc: mov r27,r6
ram:000bdcfe  jarl 0x000bd952,lp
ram:000bdd02  LAB_ram_000bdd02: jarl 0x000bfa8e,lp
ram:000bdd06  mov r26,r10
ram:000bdd08  ld.w 0xc[sp],r25
ram:000bdd0c  ld.w 0x8[sp],r26
ram:000bdd10  ld.w 0x0[sp],r29
ram:000bdd14  ld.w 0x14[sp],lp
ram:000bdd18  ld.w 0x10[sp],r28
ram:000bdd1c  ld.w 0x4[sp],r27
ram:000bdd20  addi 0x18,sp,sp
ram:000bdd24  jmp [lp]
*/
