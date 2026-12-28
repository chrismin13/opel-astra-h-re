// CTimerPage_PrintTime @ ram:0007e578  (298 bytes)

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
    uVar2 = sprintf(auStack_2c,&DAT_ram_000d1790,*(undefined1 *)(param_2 + 6));
  }
  else {
    uVar2 = sprintf(auStack_2c,&PTR_DAT_ram_003a6425_ram_000d1788,*(undefined1 *)(param_2 + 6));
  }
  if (*(byte *)(param_2 + 7) < 10) {
    uVar3 = sprintf(auStack_29,&DAT_ram_000d1790,*(undefined1 *)(param_2 + 7));
  }
  else {
    uVar3 = sprintf(auStack_29,&PTR_DAT_ram_003a6425_ram_000d1788,*(undefined1 *)(param_2 + 7));
  }
  if (*(byte *)(param_2 + 8) < 10) {
    uVar4 = sprintf(auStack_26,&PTR_DAT_ram_00642530_ram_000d178c,*(undefined1 *)(param_2 + 8));
  }
  else {
    uVar4 = sprintf(auStack_26,&DAT_ram_000d1798,*(undefined1 *)(param_2 + 8));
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
ram:0007e578  addi -0x2c,sp,sp
ram:0007e57c  st.w lp,0x28[sp]
ram:0007e580  st.w r25,0x24[sp]
ram:0007e584  st.w r26,0x20[sp]
ram:0007e588  st.w r27,0x1c[sp]
ram:0007e58c  st.w r28,0x18[sp]
ram:0007e590  st.w r29,0x14[sp]
ram:0007e594  mov r7,r27
ram:0007e596  mov r8,r25
ram:0007e598  mov r9,r26
ram:0007e59a  zxb r26
ram:0007e59c  movea 0x0,sp,r16
ram:0007e5a0  addi 0x12,r16,r17
ram:0007e5a4  st.b r0,0x0[r17]
ram:0007e5a8  movea 0x0,sp,r28
ram:0007e5ac  mov 0x0,r29
ram:0007e5ae  ld.bu 0x6[r27],r15
ram:0007e5b2  cmp 0xa,r15
ram:0007e5b4  bnc 0x0007e5d0
ram:0007e5b6  mov r28,r6
ram:0007e5b8  ld.bu 0x6[r27],r14
ram:0007e5bc  mov r14,r8
ram:0007e5be  mov 0xd1790,r7
ram:0007e5c4  jarl 0x000b7532,lp
ram:0007e5c8  zxb r10
ram:0007e5ca  add r10,r29
ram:0007e5cc  zxb r29
ram:0007e5ce  br 0x0007e5e8
ram:0007e5d0  LAB_ram_0007e5d0: mov r28,r6
ram:0007e5d2  ld.bu 0x6[r27],r13
ram:0007e5d6  mov r13,r8
ram:0007e5d8  mov 0xd1788,r7
ram:0007e5de  jarl 0x000b7532,lp
ram:0007e5e2  zxb r10
ram:0007e5e4  add r10,r29
ram:0007e5e6  zxb r29
ram:0007e5e8  LAB_ram_0007e5e8: add 0x3,r28
ram:0007e5ea  ld.bu 0x7[r27],r12
ram:0007e5ee  cmp 0xa,r12
ram:0007e5f0  bnc 0x0007e60c
ram:0007e5f2  mov r28,r6
ram:0007e5f4  ld.bu 0x7[r27],r11
ram:0007e5f8  mov r11,r8
ram:0007e5fa  mov 0xd1790,r7
ram:0007e600  jarl 0x000b7532,lp
ram:0007e604  zxb r10
ram:0007e606  add r10,r29
ram:0007e608  zxb r29
ram:0007e60a  br 0x0007e624
ram:0007e60c  LAB_ram_0007e60c: mov r28,r6
ram:0007e60e  ld.bu 0x7[r27],r10
ram:0007e612  mov r10,r8
ram:0007e614  mov 0xd1788,r7
ram:0007e61a  jarl 0x000b7532,lp
ram:0007e61e  zxb r10
ram:0007e620  add r10,r29
ram:0007e622  zxb r29
ram:0007e624  LAB_ram_0007e624: add 0x3,r28
ram:0007e626  ld.bu 0x8[r27],r17
ram:0007e62a  cmp 0xa,r17
ram:0007e62c  bnc 0x0007e64a
ram:0007e62e  mov r28,r6
ram:0007e630  ld.bu 0x8[r27],r16
ram:0007e634  mov r16,r8
ram:0007e636  mov 0xd178c,r7
ram:0007e63c  jarl 0x000b7532,lp
ram:0007e640  mov r10,r11
ram:0007e642  zxb r11
ram:0007e644  add r11,r29
ram:0007e646  zxb r29
ram:0007e648  br 0x0007e664
ram:0007e64a  LAB_ram_0007e64a: mov r28,r6
ram:0007e64c  ld.bu 0x8[r27],r15
ram:0007e650  mov r15,r8
ram:0007e652  mov 0xd1798,r7
ram:0007e658  jarl 0x000b7532,lp
ram:0007e65c  mov r10,r11
ram:0007e65e  zxb r11
ram:0007e660  add r11,r29
ram:0007e662  zxb r29
ram:0007e664  LAB_ram_0007e664: mov r26,r13
ram:0007e666  shl 0x1,r13
ram:0007e668  mov r13,r14
ram:0007e66a  mov r29,r12
ram:0007e66c  cmp r12,r14
ram:0007e66e  blt 0x0007e680
ram:0007e670  mov r25,r6
ram:0007e672  movea 0x0,sp,r7
ram:0007e676  jarl 0x00038436,lp
ram:0007e67a  mov r10,r11
ram:0007e67c  zxb r11
ram:0007e67e  br 0x0007e682
ram:0007e680  LAB_ram_0007e680: mov 0x0,r11
ram:0007e682  LAB_ram_0007e682: mov r11,r10
ram:0007e684  ld.w 0x28[sp],lp
ram:0007e688  ld.w 0x14[sp],r29
ram:0007e68c  ld.w 0x18[sp],r28
ram:0007e690  ld.w 0x1c[sp],r27
ram:0007e694  ld.w 0x20[sp],r26
ram:0007e698  ld.w 0x24[sp],r25
ram:0007e69c  addi 0x2c,sp,sp
ram:0007e6a0  jmp [lp]
*/
