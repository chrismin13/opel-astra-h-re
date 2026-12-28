// clock_step_time @ ram:000a8b0e  (206 bytes)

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
ram:000a8b0e  addi -0x14,sp,sp
ram:000a8b12  st.w lp,0x10[sp]
ram:000a8b16  st.w r27,0xc[sp]
ram:000a8b1a  st.w r28,0x8[sp]
ram:000a8b1e  st.w r29,0x4[sp]
ram:000a8b22  mov r6,r27
ram:000a8b24  sxb r27
ram:000a8b26  mov r7,r29
ram:000a8b28  sxb r29
ram:000a8b2a  mov r8,r28
ram:000a8b2c  sxb r28
ram:000a8b2e  movea 0x1,sp,r6
ram:000a8b32  movea 0x2,sp,r7
ram:000a8b36  movea 0x3,sp,r8
ram:000a8b3a  jarl 0x000a8a10,lp
ram:000a8b3e  ld.bu 0x1[sp],r17
ram:000a8b42  mov r27,r16
ram:000a8b44  addi 0x78,r16,r15
ram:000a8b48  mov r15,r14
ram:000a8b4a  add r17,r14
ram:000a8b4c  movea 0x18,r0,r12
ram:000a8b50  mov r14,r11
ram:000a8b52  divh r12,r11,r13
ram:000a8b56  mov r13,r10
ram:000a8b58  zxb r10
ram:000a8b5a  st.b r10,0x1[sp]
ram:000a8b5e  ld.bu 0x2[sp],r17
ram:000a8b62  mov r29,r16
ram:000a8b64  addi 0x78,r16,r15
ram:000a8b68  mov r15,r14
ram:000a8b6a  add r17,r14
ram:000a8b6c  movea 0x3c,r0,r12
ram:000a8b70  mov r14,r11
ram:000a8b72  divh r12,r11,r13
ram:000a8b76  mov r13,r10
ram:000a8b78  zxb r10
ram:000a8b7a  st.b r10,0x2[sp]
ram:000a8b7e  mov r29,r17
ram:000a8b80  cmp r0,r17
ram:000a8b82  be 0x000a8b90
ram:000a8b84  mov r28,r16
ram:000a8b86  cmp r0,r16
ram:000a8b88  bne 0x000a8b90
ram:000a8b8a  st.b r0,0x3[sp]
ram:000a8b8e  br 0x000a8bb0
ram:000a8b90  LAB_ram_000a8b90: ld.bu 0x3[sp],r15
ram:000a8b94  mov r28,r14
ram:000a8b96  addi 0x78,r14,r13
ram:000a8b9a  mov r13,r12
ram:000a8b9c  add r15,r12
ram:000a8b9e  movea 0x3c,r0,r10
ram:000a8ba2  mov r12,r17
ram:000a8ba4  divh r10,r17,r11
ram:000a8ba8  mov r11,r16
ram:000a8baa  zxb r16
ram:000a8bac  st.b r16,0x3[sp]
ram:000a8bb0  LAB_ram_000a8bb0: ld.bu 0x1[sp],r15
ram:000a8bb4  mov r15,r6
ram:000a8bb6  ld.bu 0x2[sp],r14
ram:000a8bba  mov r14,r7
ram:000a8bbc  ld.bu 0x3[sp],r13
ram:000a8bc0  mov r13,r8
ram:000a8bc2  jarl 0x000a8a80,lp
ram:000a8bc6  ld.w 0x10[sp],lp
ram:000a8bca  ld.w 0x4[sp],r29
ram:000a8bce  ld.w 0x8[sp],r28
ram:000a8bd2  ld.w 0xc[sp],r27
ram:000a8bd6  addi 0x14,sp,sp
ram:000a8bda  jmp [lp]
*/
