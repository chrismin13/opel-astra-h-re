// FUN_ram_000a92f8 @ ram:000a92f8  (150 bytes)

undefined4 FUN_ram_000a92f8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01044de0;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027dc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_01041988))) {
    DAT_ram_01041988 = DAT_ram_01044de0;
    DAT_ram_010027dc = &DAT_ram_01071520;
    iVar1 = FUN_ram_00023edc(8);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0), iVar1 != 1)) {
      DAT_ram_010027dc = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:000a92f8  add -0xc,sp
ram:000a92fa  st.w lp,0x8[sp]
ram:000a92fe  st.w r28,0x4[sp]
ram:000a9302  st.w r29,0x0[sp]
ram:000a9306  mov 0x0,r29
ram:000a9308  movhi 0x104,r0,r28
ram:000a930c  ld.w 0x4de0[r28],r28
ram:000a9310  jarl 0x0000a558,lp
ram:000a9314  movhi 0x100,r0,r17
ram:000a9318  ld.w 0x27dc[r17],r17
ram:000a931c  cmp r0,r17
ram:000a931e  be 0x000a9332
ram:000a9320  movhi 0x104,r0,r15
ram:000a9324  ld.w 0x1988[r15],r15
ram:000a9328  mov r28,r16
ram:000a932a  sub r15,r16
ram:000a932c  addi -0x3e9,r16,r0
ram:000a9330  bnc 0x000a9372
ram:000a9332  LAB_ram_000a9332: movhi 0x104,r0,r14
ram:000a9336  ld.w 0x4de0[r14],r14
ram:000a933a  movhi 0x104,r0,r1
ram:000a933e  st.w r14,0x1988[r1]
ram:000a9342  mov 0x1071520,r13
ram:000a9348  movhi 0x100,r0,r1
ram:000a934c  st.w r13,0x27dc[r1]
ram:000a9350  mov 0x8,r6
ram:000a9352  jarl 0x00023edc,lp
ram:000a9356  cmp r0,r10
ram:000a9358  be 0x000a9368
ram:000a935a  mov 0x0,r6
ram:000a935c  jarl 0x0000afe6,lp
ram:000a9360  cmp 0x1,r10
ram:000a9362  bne 0x000a9368
ram:000a9364  mov 0x1,r29
ram:000a9366  br 0x000a9372
ram:000a9368  LAB_ram_000a9368: movhi 0x100,r0,r1
ram:000a936c  st.w r0,0x27dc[r1]
ram:000a9370  mov 0x0,r29
ram:000a9372  LAB_ram_000a9372: jarl 0x0000a526,lp
ram:000a9376  mov r29,r12
ram:000a9378  mov r12,r11
ram:000a937a  zxb r11
ram:000a937c  mov r11,r10
ram:000a937e  ld.w 0x8[sp],lp
ram:000a9382  ld.w 0x0[sp],r29
ram:000a9386  ld.w 0x4[sp],r28
ram:000a938a  add 0xc,sp
ram:000a938c  jmp [lp]
*/
