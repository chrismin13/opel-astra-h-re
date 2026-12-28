// sig_ls_170_b0 @ ram:00028d2e  (292 bytes)

/* Reads LS 170 byte 0 with its validity bit; status 0 = good */

byte * sig_ls_170_b0(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_170_b0_get(param_2);
  if (iVar4 == 1) {
    raw_ls_170_b0_set(0,1);
  }
  bVar3 = DAT_ram_010d555e & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x36) == 0) && ((DAT_ram_010d5545 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5505 >> 3;
  raw_ls_170_b0_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028d2e  addi -0x14,sp,sp
ram:00028d32  st.w lp,0x10[sp]
ram:00028d36  st.w r26,0xc[sp]
ram:00028d3a  st.w r27,0x8[sp]
ram:00028d3e  st.w r28,0x4[sp]
ram:00028d42  st.w r29,0x0[sp]
ram:00028d46  mov r6,r27
ram:00028d48  mov r7,r26
ram:00028d4a  mov 0x0,r29
ram:00028d4c  mov r26,r6
ram:00028d4e  jarl 0x0001a8c4,lp
ram:00028d52  mov r10,r28
ram:00028d54  mov r28,r17
ram:00028d56  cmp 0x1,r17
ram:00028d58  bne 0x00028d64
ram:00028d5a  mov r28,r16
ram:00028d5c  mov r16,r7
ram:00028d5e  mov 0x0,r6
ram:00028d60  jarl 0x0001a91c,lp
ram:00028d64  LAB_ram_00028d64: mov r28,r15
ram:00028d66  cmp r0,r15
ram:00028d68  be 0x00028d6e
ram:00028d6a  mov 0x1,r10
ram:00028d6c  br 0x00028d70
ram:00028d6e  LAB_ram_00028d6e: mov 0x0,r10
ram:00028d70  LAB_ram_00028d70: mov r29,r14
ram:00028d72  movea 0xfb,r0,r18
ram:00028d76  and r18,r14
ram:00028d78  andi 0x1,r10,r13
ram:00028d7c  shl 0x2,r13
ram:00028d7e  or r13,r14
ram:00028d80  mov r14,r29
ram:00028d82  zxb r29
ram:00028d84  mov 0x10d554b,r11
ram:00028d8a  addi 0x13,r11,r12
ram:00028d8e  ld.bu 0x0[r12],r17
ram:00028d92  andi 0x8,r17,r10
ram:00028d96  cmp r0,r10
ram:00028d98  be 0x00028d9e
ram:00028d9a  mov 0x1,r10
ram:00028d9c  br 0x00028da0
ram:00028d9e  LAB_ram_00028d9e: mov 0x0,r10
ram:00028da0  LAB_ram_00028da0: mov r29,r16
ram:00028da2  movea 0xfd,r0,r18
ram:00028da6  and r18,r16
ram:00028da8  andi 0x1,r10,r15
ram:00028dac  shl 0x1,r15
ram:00028dae  or r15,r16
ram:00028db0  mov r16,r29
ram:00028db2  zxb r29
ram:00028db4  mov 0x1,r15
ram:00028db6  movhi 0x10d,r0,r13
ram:00028dba  ld.bu 0x5544[r13],r13
ram:00028dbe  andi 0x36,r13,r14
ram:00028dc2  cmp r0,r14
ram:00028dc4  bne 0x00028dde
ram:00028dc6  mov 0x10d5544,r11
ram:00028dcc  addi 0x1,r11,r12
ram:00028dd0  ld.bu 0x0[r12],r17
ram:00028dd4  andi 0xe0,r17,r10
ram:00028dd8  cmp r0,r10
ram:00028dda  bne 0x00028dde
ram:00028ddc  mov 0x0,r15
ram:00028dde  LAB_ram_00028dde: cmp r0,r15
ram:00028de0  setfe r10
ram:00028de4  mov r29,r16
ram:00028de6  movea 0xdf,r0,r18
ram:00028dea  and r18,r16
ram:00028dec  andi 0x1,r10,r15
ram:00028df0  shl 0x5,r15
ram:00028df2  or r15,r16
ram:00028df4  mov r16,r29
ram:00028df6  zxb r29
ram:00028df8  mov 0x10d54f2,r13
ram:00028dfe  addi 0x13,r13,r14
ram:00028e02  ld.bu 0x0[r14],r11
ram:00028e06  mov r11,r12
ram:00028e08  shr 0x3,r12
ram:00028e0a  mov r12,r10
ram:00028e0c  zxb r10
ram:00028e0e  andi 0x1,r10,r17
ram:00028e12  cmp r0,r17
ram:00028e14  setfe r10
ram:00028e18  mov r29,r16
ram:00028e1a  movea 0xfe,r0,r18
ram:00028e1e  and r18,r16
ram:00028e20  andi 0x1,r10,r15
ram:00028e24  or r15,r16
ram:00028e26  mov r16,r29
ram:00028e28  zxb r29
ram:00028e2a  mov r26,r6
ram:00028e2c  jarl 0x0001a8c4,lp
ram:00028e30  st.b r29,0x0[r27]
ram:00028e34  mov r27,r11
ram:00028e36  mov r11,r10
ram:00028e38  ld.w 0x10[sp],lp
ram:00028e3c  ld.w 0x0[sp],r29
ram:00028e40  ld.w 0x4[sp],r28
ram:00028e44  ld.w 0x8[sp],r27
ram:00028e48  ld.w 0xc[sp],r26
ram:00028e4c  addi 0x14,sp,sp
ram:00028e50  jmp [lp]
*/
