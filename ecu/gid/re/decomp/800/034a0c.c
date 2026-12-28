// FUN_ram_00034a0c @ ram:00034a0c  (412 bytes)

void FUN_ram_00034a0c(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined2 uStack_12;
  uint uStack_10;
  
  *(undefined1 *)(param_1 + 0x28) = param_2[1];
  *(undefined1 *)(param_1 + 0x29) = *param_2;
  uStack_12 = CONCAT11(param_2[4],param_2[5]);
  uStack_10 = (uint)(byte)param_2[3];
  FUN_ram_00034822(param_1,(int)(uint)uStack_12 >> 1 | (uStack_10 & 3) << 0xf,param_1 + 0x20,
                   param_1 + 0x22,param_1 + 0x23);
  uStack_12 = CONCAT11(param_2[5],param_2[6]);
  uStack_12._0_1_ = (byte)((int)(uint)uStack_12 >> 4) & 0x1f;
  *(byte *)(param_1 + 0x24) = (byte)uStack_12;
  uStack_12 = CONCAT11(param_2[6],param_2[7]);
  uStack_12._0_1_ = (byte)((int)(uint)uStack_12 >> 6) & 0x3f;
  *(byte *)(param_1 + 0x25) = (byte)uStack_12;
  bVar1 = param_2[7] & 0x1f;
  if (((int)(uint)(byte)param_2[7] >> 5 & 1U) != 0) {
    bVar1 = -bVar1;
  }
  *(byte *)(param_1 + 0x26) = bVar1;
  return;
}


/* ---- disassembly ----
ram:00034a0c  addi -0x18,sp,sp
ram:00034a10  st.w lp,0x14[sp]
ram:00034a14  st.w r28,0x10[sp]
ram:00034a18  st.w r29,0xc[sp]
ram:00034a1c  mov r6,r28
ram:00034a1e  mov r7,r29
ram:00034a20  addi 0x1,r29,r17
ram:00034a24  ld.bu 0x0[r17],r16
ram:00034a28  st.b r16,0x28[r28]
ram:00034a2c  movea 0x28,r28,r14
ram:00034a30  addi 0x1,r14,r15
ram:00034a34  ld.bu 0x0[r29],r13
ram:00034a38  st.b r13,0x0[r15]
ram:00034a3c  addi 0x4,r29,lp
ram:00034a40  addi 0x1,lp,r12
ram:00034a44  ld.bu 0x0[r12],r11
ram:00034a48  st.b r11,0x6[sp]
ram:00034a4c  movea 0x6,sp,r17
ram:00034a50  addi 0x1,r17,r10
ram:00034a54  ld.bu 0x0[lp],r16
ram:00034a58  st.b r16,0x0[r10]
ram:00034a5c  ld.hu 0x6[sp],r15
ram:00034a60  mov r15,r14
ram:00034a62  sar 0x1,r14
ram:00034a64  mov r14,r13
ram:00034a66  zxh r13
ram:00034a68  st.h r13,0x6[sp]
ram:00034a6c  addi 0x3,r29,r12
ram:00034a70  ld.bu 0x0[r12],r11
ram:00034a74  st.b r11,0x8[sp]
ram:00034a78  movea 0x8,sp,r17
ram:00034a7c  addi 0x1,r17,r10
ram:00034a80  addi 0x2,r29,r16
ram:00034a84  ld.bu 0x0[r16],r15
ram:00034a88  st.b r15,0x0[r10]
ram:00034a8c  movea 0x8,sp,r13
ram:00034a90  addi 0x2,r13,r14
ram:00034a94  addi 0x1,r29,r12
ram:00034a98  ld.bu 0x0[r12],r11
ram:00034a9c  st.b r11,0x0[r14]
ram:00034aa0  movea 0x8,sp,r17
ram:00034aa4  addi 0x3,r17,r10
ram:00034aa8  ld.bu 0x0[r29],r16
ram:00034aac  st.b r16,0x0[r10]
ram:00034ab0  ld.w 0x8[sp],r15
ram:00034ab4  andi 0x3,r15,r15
ram:00034ab8  mov r15,r14
ram:00034aba  shl 0xf,r14
ram:00034abc  ld.hu 0x6[sp],r13
ram:00034ac0  mov r13,r12
ram:00034ac2  or r14,r12
ram:00034ac4  st.w r12,0x8[sp]
ram:00034ac8  mov r28,r6
ram:00034aca  ld.w 0x8[sp],r7
ram:00034ace  movea 0x20,r28,r8
ram:00034ad2  movea 0x22,r28,r9
ram:00034ad6  movea 0x23,r28,r11
ram:00034ada  st.w r11,0x0[sp]
ram:00034ade  jarl 0x00034822,lp
ram:00034ae2  addi 0x5,r29,lp
ram:00034ae6  addi 0x1,lp,r10
ram:00034aea  ld.bu 0x0[r10],r17
ram:00034aee  st.b r17,0x6[sp]
ram:00034af2  movea 0x6,sp,r15
ram:00034af6  addi 0x1,r15,r16
ram:00034afa  ld.bu 0x0[lp],r14
ram:00034afe  st.b r14,0x0[r16]
ram:00034b02  ld.hu 0x6[sp],r13
ram:00034b06  mov r13,r12
ram:00034b08  sar 0x4,r12
ram:00034b0a  andi 0x1f,r12,r11
ram:00034b0e  mov r11,r10
ram:00034b10  zxh r10
ram:00034b12  st.h r10,0x6[sp]
ram:00034b16  ld.bu 0x6[sp],r17
ram:00034b1a  st.b r17,0x24[r28]
ram:00034b1e  addi 0x6,r29,lp
ram:00034b22  addi 0x1,lp,r16
ram:00034b26  ld.bu 0x0[r16],r15
ram:00034b2a  st.b r15,0x6[sp]
ram:00034b2e  movea 0x6,sp,r13
ram:00034b32  addi 0x1,r13,r14
ram:00034b36  ld.bu 0x0[lp],r12
ram:00034b3a  st.b r12,0x0[r14]
ram:00034b3e  ld.hu 0x6[sp],r11
ram:00034b42  mov r11,r10
ram:00034b44  sar 0x6,r10
ram:00034b46  andi 0x3f,r10,r17
ram:00034b4a  mov r17,r16
ram:00034b4c  zxh r16
ram:00034b4e  st.h r16,0x6[sp]
ram:00034b52  ld.bu 0x6[sp],r15
ram:00034b56  st.b r15,0x25[r28]
ram:00034b5a  addi 0x7,r29,r14
ram:00034b5e  ld.bu 0x0[r14],r13
ram:00034b62  mov r13,r12
ram:00034b64  sar 0x5,r12
ram:00034b66  andi 0x1,r12,r11
ram:00034b6a  mov r11,r10
ram:00034b6c  zxb r10
ram:00034b6e  mov r10,r11
ram:00034b70  addi 0x7,r29,r17
ram:00034b74  ld.bu 0x0[r17],r16
ram:00034b78  andi 0x1f,r16,r15
ram:00034b7c  mov r15,r14
ram:00034b7e  zxb r14
ram:00034b80  mov r14,r10
ram:00034b82  mov r11,r13
ram:00034b84  cmp r0,r13
ram:00034b86  be 0x00034b8e
ram:00034b88  mov r10,r12
ram:00034b8a  mov r12,r10
ram:00034b8c  subr r0,r10
ram:00034b8e  LAB_ram_00034b8e: mov r10,r11
ram:00034b90  sxb r11
ram:00034b92  st.b r11,0x26[r28]
ram:00034b96  ld.w 0x14[sp],lp
ram:00034b9a  ld.w 0xc[sp],r29
ram:00034b9e  ld.w 0x10[sp],r28
ram:00034ba2  addi 0x18,sp,sp
ram:00034ba6  jmp [lp]
*/
