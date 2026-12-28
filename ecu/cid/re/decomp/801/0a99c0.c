// clock_step_time @ ram:000a99c0  (206 bytes)

/* (dh, dm, ds) */

void clock_step_time(char param_1,char param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  clock_get_time(&bStack_13,&bStack_12,&bStack_11);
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
  clock_put_time(uVar1 & 0xff,uVar2 & 0xff,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000a99c0  addi -0x14,sp,sp
ram:000a99c4  st.w lp,0x10[sp]
ram:000a99c8  st.w r27,0xc[sp]
ram:000a99cc  st.w r28,0x8[sp]
ram:000a99d0  st.w r29,0x4[sp]
ram:000a99d4  mov r6,r27
ram:000a99d6  sxb r27
ram:000a99d8  mov r7,r29
ram:000a99da  sxb r29
ram:000a99dc  mov r8,r28
ram:000a99de  sxb r28
ram:000a99e0  movea 0x1,sp,r6
ram:000a99e4  movea 0x2,sp,r7
ram:000a99e8  movea 0x3,sp,r8
ram:000a99ec  jarl 0x000a98c2,lp
ram:000a99f0  ld.bu 0x1[sp],r17
ram:000a99f4  mov r27,r16
ram:000a99f6  addi 0x78,r16,r15
ram:000a99fa  mov r15,r14
ram:000a99fc  add r17,r14
ram:000a99fe  movea 0x18,r0,r12
ram:000a9a02  mov r14,r11
ram:000a9a04  divh r12,r11,r13
ram:000a9a08  mov r13,r10
ram:000a9a0a  zxb r10
ram:000a9a0c  st.b r10,0x1[sp]
ram:000a9a10  ld.bu 0x2[sp],r17
ram:000a9a14  mov r29,r16
ram:000a9a16  addi 0x78,r16,r15
ram:000a9a1a  mov r15,r14
ram:000a9a1c  add r17,r14
ram:000a9a1e  movea 0x3c,r0,r12
ram:000a9a22  mov r14,r11
ram:000a9a24  divh r12,r11,r13
ram:000a9a28  mov r13,r10
ram:000a9a2a  zxb r10
ram:000a9a2c  st.b r10,0x2[sp]
ram:000a9a30  mov r29,r17
ram:000a9a32  cmp r0,r17
ram:000a9a34  be 0x000a9a42
ram:000a9a36  mov r28,r16
ram:000a9a38  cmp r0,r16
ram:000a9a3a  bne 0x000a9a42
ram:000a9a3c  st.b r0,0x3[sp]
ram:000a9a40  br 0x000a9a62
ram:000a9a42  LAB_ram_000a9a42: ld.bu 0x3[sp],r15
ram:000a9a46  mov r28,r14
ram:000a9a48  addi 0x78,r14,r13
ram:000a9a4c  mov r13,r12
ram:000a9a4e  add r15,r12
ram:000a9a50  movea 0x3c,r0,r10
ram:000a9a54  mov r12,r17
ram:000a9a56  divh r10,r17,r11
ram:000a9a5a  mov r11,r16
ram:000a9a5c  zxb r16
ram:000a9a5e  st.b r16,0x3[sp]
ram:000a9a62  LAB_ram_000a9a62: ld.bu 0x1[sp],r15
ram:000a9a66  mov r15,r6
ram:000a9a68  ld.bu 0x2[sp],r14
ram:000a9a6c  mov r14,r7
ram:000a9a6e  ld.bu 0x3[sp],r13
ram:000a9a72  mov r13,r8
ram:000a9a74  jarl 0x000a9932,lp
ram:000a9a78  ld.w 0x10[sp],lp
ram:000a9a7c  ld.w 0x4[sp],r29
ram:000a9a80  ld.w 0x8[sp],r28
ram:000a9a84  ld.w 0xc[sp],r27
ram:000a9a88  addi 0x14,sp,sp
ram:000a9a8c  jmp [lp]
*/
