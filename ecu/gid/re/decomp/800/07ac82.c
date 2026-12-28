// FUN_ram_0007ac82 @ ram:0007ac82  (166 bytes)

void FUN_ram_0007ac82(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0007ae2a(param_1,0x14,1);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0x24,uVar2);
  FUN_ram_0008b3de(param_1 + 0x13c,uVar2);
  iVar1 = FUN_ram_0007ae2a(param_1,0x15,0x10);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0x254,uVar2);
  iVar1 = FUN_ram_0007ae2a(param_1,0x97,8);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0x36c,uVar2);
  return;
}


/* ---- disassembly ----
ram:0007ac82  add -0xc,sp
ram:0007ac84  st.w lp,0x8[sp]
ram:0007ac88  st.w r28,0x4[sp]
ram:0007ac8c  st.w r29,0x0[sp]
ram:0007ac90  mov r6,r29
ram:0007ac92  mov r29,r6
ram:0007ac94  movea 0x14,r0,r7
ram:0007ac98  mov 0x1,r8
ram:0007ac9a  jarl 0x0007ae2a,lp
ram:0007ac9e  cmp r0,r10
ram:0007aca0  be 0x0007aca8
ram:0007aca2  ori 0x8000,r0,r10
ram:0007aca6  br 0x0007acac
ram:0007aca8  LAB_ram_0007aca8: movea 0x4000,r0,r10
ram:0007acac  LAB_ram_0007acac: mov r10,r28
ram:0007acae  movea 0x24,r29,r6
ram:0007acb2  mov r28,r17
ram:0007acb4  mov r17,r7
ram:0007acb6  jarl 0x0008b3de,lp
ram:0007acba  movea 0x13c,r29,r6
ram:0007acbe  mov r28,r16
ram:0007acc0  mov r16,r7
ram:0007acc2  jarl 0x0008b3de,lp
ram:0007acc6  mov r29,r6
ram:0007acc8  movea 0x15,r0,r7
ram:0007accc  movea 0x10,r0,r8
ram:0007acd0  jarl 0x0007ae2a,lp
ram:0007acd4  cmp r0,r10
ram:0007acd6  be 0x0007acde
ram:0007acd8  ori 0x8000,r0,r10
ram:0007acdc  br 0x0007ace2
ram:0007acde  LAB_ram_0007acde: movea 0x4000,r0,r10
ram:0007ace2  LAB_ram_0007ace2: mov r10,r28
ram:0007ace4  movea 0x254,r29,r6
ram:0007ace8  mov r28,r15
ram:0007acea  mov r15,r7
ram:0007acec  jarl 0x0008b3de,lp
ram:0007acf0  mov r29,r6
ram:0007acf2  movea 0x97,r0,r7
ram:0007acf6  mov 0x8,r8
ram:0007acf8  jarl 0x0007ae2a,lp
ram:0007acfc  cmp r0,r10
ram:0007acfe  be 0x0007ad06
ram:0007ad00  ori 0x8000,r0,r10
ram:0007ad04  br 0x0007ad0a
ram:0007ad06  LAB_ram_0007ad06: movea 0x4000,r0,r10
ram:0007ad0a  LAB_ram_0007ad0a: mov r10,r28
ram:0007ad0c  movea 0x36c,r29,r6
ram:0007ad10  mov r28,r14
ram:0007ad12  mov r14,r7
ram:0007ad14  jarl 0x0008b3de,lp
ram:0007ad18  ld.w 0x8[sp],lp
ram:0007ad1c  ld.w 0x0[sp],r29
ram:0007ad20  ld.w 0x4[sp],r28
ram:0007ad24  add 0xc,sp
ram:0007ad26  jmp [lp]
*/
