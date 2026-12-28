// FUN_ram_000aab20 @ ram:000aab20  (206 bytes)

void FUN_ram_000aab20(char param_1,char param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  FUN_ram_000aaa22(&bStack_13,&bStack_12,&bStack_11);
  uVar1 = (int)(param_1 + 0x78 + (uint)bStack_13) % 0x18;
  bStack_13 = (byte)uVar1;
  uVar2 = (int)(param_2 + 0x78 + (uint)bStack_12) % 0x3c;
  bStack_12 = (byte)uVar2;
  if ((param_2 == 0) || (param_3 != 0)) {
    bStack_11 = (byte)((int)(param_3 + 0x78 + (uint)bStack_11) % 0x3c);
  }
  else {
    bStack_11 = 0;
  }
  FUN_ram_000aaa92(uVar1 & 0xff,uVar2 & 0xff,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000aab20  addi -0x14,sp,sp
ram:000aab24  st.w lp,0x10[sp]
ram:000aab28  st.w r27,0xc[sp]
ram:000aab2c  st.w r28,0x8[sp]
ram:000aab30  st.w r29,0x4[sp]
ram:000aab34  mov r6,r27
ram:000aab36  sxb r27
ram:000aab38  mov r7,r29
ram:000aab3a  sxb r29
ram:000aab3c  mov r8,r28
ram:000aab3e  sxb r28
ram:000aab40  movea 0x1,sp,r6
ram:000aab44  movea 0x2,sp,r7
ram:000aab48  movea 0x3,sp,r8
ram:000aab4c  jarl 0x000aaa22,lp
ram:000aab50  ld.bu 0x1[sp],r17
ram:000aab54  mov r27,r16
ram:000aab56  addi 0x78,r16,r15
ram:000aab5a  mov r15,r14
ram:000aab5c  add r17,r14
ram:000aab5e  movea 0x18,r0,r12
ram:000aab62  mov r14,r11
ram:000aab64  divh r12,r11,r13
ram:000aab68  mov r13,r10
ram:000aab6a  zxb r10
ram:000aab6c  st.b r10,0x1[sp]
ram:000aab70  ld.bu 0x2[sp],r17
ram:000aab74  mov r29,r16
ram:000aab76  addi 0x78,r16,r15
ram:000aab7a  mov r15,r14
ram:000aab7c  add r17,r14
ram:000aab7e  movea 0x3c,r0,r12
ram:000aab82  mov r14,r11
ram:000aab84  divh r12,r11,r13
ram:000aab88  mov r13,r10
ram:000aab8a  zxb r10
ram:000aab8c  st.b r10,0x2[sp]
ram:000aab90  mov r29,r17
ram:000aab92  cmp r0,r17
ram:000aab94  be 0x000aaba2
ram:000aab96  mov r28,r16
ram:000aab98  cmp r0,r16
ram:000aab9a  bne 0x000aaba2
ram:000aab9c  st.b r0,0x3[sp]
ram:000aaba0  br 0x000aabc2
ram:000aaba2  LAB_ram_000aaba2: ld.bu 0x3[sp],r15
ram:000aaba6  mov r28,r14
ram:000aaba8  addi 0x78,r14,r13
ram:000aabac  mov r13,r12
ram:000aabae  add r15,r12
ram:000aabb0  movea 0x3c,r0,r10
ram:000aabb4  mov r12,r17
ram:000aabb6  divh r10,r17,r11
ram:000aabba  mov r11,r16
ram:000aabbc  zxb r16
ram:000aabbe  st.b r16,0x3[sp]
ram:000aabc2  LAB_ram_000aabc2: ld.bu 0x1[sp],r15
ram:000aabc6  mov r15,r6
ram:000aabc8  ld.bu 0x2[sp],r14
ram:000aabcc  mov r14,r7
ram:000aabce  ld.bu 0x3[sp],r13
ram:000aabd2  mov r13,r8
ram:000aabd4  jarl 0x000aaa92,lp
ram:000aabd8  ld.w 0x10[sp],lp
ram:000aabdc  ld.w 0x4[sp],r29
ram:000aabe0  ld.w 0x8[sp],r28
ram:000aabe4  ld.w 0xc[sp],r27
ram:000aabe8  addi 0x14,sp,sp
ram:000aabec  jmp [lp]
*/
