// CTimerPage_PrintTime @ ram:0007eb02  (298 bytes)

/* hh:mm:ss */

undefined1 CTimerPage_PrintTime(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_2c [3];
  undefined1 auStack_29 [3];
  undefined1 auStack_26 [12];
  undefined1 local_1a;
  
  local_1a = 0;
  if (*(byte *)(param_2 + 6) < 10) {
    uVar2 = sprintf(auStack_2c,&DAT_ram_000d27e4,*(undefined1 *)(param_2 + 6));
  }
  else {
    uVar2 = sprintf(auStack_2c,&PTR_DAT_ram_003a6425_ram_000d27dc,*(undefined1 *)(param_2 + 6));
  }
  if (*(byte *)(param_2 + 7) < 10) {
    uVar3 = sprintf(auStack_29,&DAT_ram_000d27e4,*(undefined1 *)(param_2 + 7));
  }
  else {
    uVar3 = sprintf(auStack_29,&PTR_DAT_ram_003a6425_ram_000d27dc,*(undefined1 *)(param_2 + 7));
  }
  if (*(byte *)(param_2 + 8) < 10) {
    uVar4 = sprintf(auStack_26,&PTR_DAT_ram_00642530_ram_000d27e0,*(undefined1 *)(param_2 + 8));
  }
  else {
    uVar4 = sprintf(auStack_26,&DAT_ram_000d27ec,*(undefined1 *)(param_2 + 8));
  }
  if ((param_4 & 0xff) * 2 < (((uVar2 & 0xff) + (uVar3 & 0xff) & 0xff) + (uVar4 & 0xff) & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = ascii_to_ucs2(param_3,auStack_2c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007eb02  addi -0x2c,sp,sp
ram:0007eb06  st.w lp,0x28[sp]
ram:0007eb0a  st.w r25,0x24[sp]
ram:0007eb0e  st.w r26,0x20[sp]
ram:0007eb12  st.w r27,0x1c[sp]
ram:0007eb16  st.w r28,0x18[sp]
ram:0007eb1a  st.w r29,0x14[sp]
ram:0007eb1e  mov r7,r27
ram:0007eb20  mov r8,r25
ram:0007eb22  mov r9,r26
ram:0007eb24  zxb r26
ram:0007eb26  movea 0x0,sp,r16
ram:0007eb2a  addi 0x12,r16,r17
ram:0007eb2e  st.b r0,0x0[r17]
ram:0007eb32  movea 0x0,sp,r28
ram:0007eb36  mov 0x0,r29
ram:0007eb38  ld.bu 0x6[r27],r15
ram:0007eb3c  cmp 0xa,r15
ram:0007eb3e  bnc 0x0007eb5a
ram:0007eb40  mov r28,r6
ram:0007eb42  ld.bu 0x6[r27],r14
ram:0007eb46  mov r14,r8
ram:0007eb48  mov 0xd27e4,r7
ram:0007eb4e  jarl 0x000b83e2,lp
ram:0007eb52  zxb r10
ram:0007eb54  add r10,r29
ram:0007eb56  zxb r29
ram:0007eb58  br 0x0007eb72
ram:0007eb5a  LAB_ram_0007eb5a: mov r28,r6
ram:0007eb5c  ld.bu 0x6[r27],r13
ram:0007eb60  mov r13,r8
ram:0007eb62  mov 0xd27dc,r7
ram:0007eb68  jarl 0x000b83e2,lp
ram:0007eb6c  zxb r10
ram:0007eb6e  add r10,r29
ram:0007eb70  zxb r29
ram:0007eb72  LAB_ram_0007eb72: add 0x3,r28
ram:0007eb74  ld.bu 0x7[r27],r12
ram:0007eb78  cmp 0xa,r12
ram:0007eb7a  bnc 0x0007eb96
ram:0007eb7c  mov r28,r6
ram:0007eb7e  ld.bu 0x7[r27],r11
ram:0007eb82  mov r11,r8
ram:0007eb84  mov 0xd27e4,r7
ram:0007eb8a  jarl 0x000b83e2,lp
ram:0007eb8e  zxb r10
ram:0007eb90  add r10,r29
ram:0007eb92  zxb r29
ram:0007eb94  br 0x0007ebae
ram:0007eb96  LAB_ram_0007eb96: mov r28,r6
ram:0007eb98  ld.bu 0x7[r27],r10
ram:0007eb9c  mov r10,r8
ram:0007eb9e  mov 0xd27dc,r7
ram:0007eba4  jarl 0x000b83e2,lp
ram:0007eba8  zxb r10
ram:0007ebaa  add r10,r29
ram:0007ebac  zxb r29
ram:0007ebae  LAB_ram_0007ebae: add 0x3,r28
ram:0007ebb0  ld.bu 0x8[r27],r17
ram:0007ebb4  cmp 0xa,r17
ram:0007ebb6  bnc 0x0007ebd4
ram:0007ebb8  mov r28,r6
ram:0007ebba  ld.bu 0x8[r27],r16
ram:0007ebbe  mov r16,r8
ram:0007ebc0  mov 0xd27e0,r7
ram:0007ebc6  jarl 0x000b83e2,lp
ram:0007ebca  mov r10,r11
ram:0007ebcc  zxb r11
ram:0007ebce  add r11,r29
ram:0007ebd0  zxb r29
ram:0007ebd2  br 0x0007ebee
ram:0007ebd4  LAB_ram_0007ebd4: mov r28,r6
ram:0007ebd6  ld.bu 0x8[r27],r15
ram:0007ebda  mov r15,r8
ram:0007ebdc  mov 0xd27ec,r7
ram:0007ebe2  jarl 0x000b83e2,lp
ram:0007ebe6  mov r10,r11
ram:0007ebe8  zxb r11
ram:0007ebea  add r11,r29
ram:0007ebec  zxb r29
ram:0007ebee  LAB_ram_0007ebee: mov r26,r13
ram:0007ebf0  shl 0x1,r13
ram:0007ebf2  mov r13,r14
ram:0007ebf4  mov r29,r12
ram:0007ebf6  cmp r12,r14
ram:0007ebf8  blt 0x0007ec0a
ram:0007ebfa  mov r25,r6
ram:0007ebfc  movea 0x0,sp,r7
ram:0007ec00  jarl 0x00038448,lp
ram:0007ec04  mov r10,r11
ram:0007ec06  zxb r11
ram:0007ec08  br 0x0007ec0c
ram:0007ec0a  LAB_ram_0007ec0a: mov 0x0,r11
ram:0007ec0c  LAB_ram_0007ec0c: mov r11,r10
ram:0007ec0e  ld.w 0x28[sp],lp
ram:0007ec12  ld.w 0x14[sp],r29
ram:0007ec16  ld.w 0x18[sp],r28
ram:0007ec1a  ld.w 0x1c[sp],r27
ram:0007ec1e  ld.w 0x20[sp],r26
ram:0007ec22  ld.w 0x24[sp],r25
ram:0007ec26  addi 0x2c,sp,sp
ram:0007ec2a  jmp [lp]
*/
