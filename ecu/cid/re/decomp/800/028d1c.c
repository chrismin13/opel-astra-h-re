// sig_ls_170_b0 @ ram:00028d1c  (292 bytes)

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
  bVar3 = DAT_ram_010d4c36 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x36) == 0) && ((DAT_ram_010d4c1d & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bdd >> 3;
  raw_ls_170_b0_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028d1c  addi -0x14,sp,sp
ram:00028d20  st.w lp,0x10[sp]
ram:00028d24  st.w r26,0xc[sp]
ram:00028d28  st.w r27,0x8[sp]
ram:00028d2c  st.w r28,0x4[sp]
ram:00028d30  st.w r29,0x0[sp]
ram:00028d34  mov r6,r27
ram:00028d36  mov r7,r26
ram:00028d38  mov 0x0,r29
ram:00028d3a  mov r26,r6
ram:00028d3c  jarl 0x0001a8c4,lp
ram:00028d40  mov r10,r28
ram:00028d42  mov r28,r17
ram:00028d44  cmp 0x1,r17
ram:00028d46  bne 0x00028d52
ram:00028d48  mov r28,r16
ram:00028d4a  mov r16,r7
ram:00028d4c  mov 0x0,r6
ram:00028d4e  jarl 0x0001a91c,lp
ram:00028d52  LAB_ram_00028d52: mov r28,r15
ram:00028d54  cmp r0,r15
ram:00028d56  be 0x00028d5c
ram:00028d58  mov 0x1,r10
ram:00028d5a  br 0x00028d5e
ram:00028d5c  LAB_ram_00028d5c: mov 0x0,r10
ram:00028d5e  LAB_ram_00028d5e: mov r29,r14
ram:00028d60  movea 0xfb,r0,r18
ram:00028d64  and r18,r14
ram:00028d66  andi 0x1,r10,r13
ram:00028d6a  shl 0x2,r13
ram:00028d6c  or r13,r14
ram:00028d6e  mov r14,r29
ram:00028d70  zxb r29
ram:00028d72  mov 0x10d4c23,r11
ram:00028d78  addi 0x13,r11,r12
ram:00028d7c  ld.bu 0x0[r12],r17
ram:00028d80  andi 0x8,r17,r10
ram:00028d84  cmp r0,r10
ram:00028d86  be 0x00028d8c
ram:00028d88  mov 0x1,r10
ram:00028d8a  br 0x00028d8e
ram:00028d8c  LAB_ram_00028d8c: mov 0x0,r10
ram:00028d8e  LAB_ram_00028d8e: mov r29,r16
ram:00028d90  movea 0xfd,r0,r18
ram:00028d94  and r18,r16
ram:00028d96  andi 0x1,r10,r15
ram:00028d9a  shl 0x1,r15
ram:00028d9c  or r15,r16
ram:00028d9e  mov r16,r29
ram:00028da0  zxb r29
ram:00028da2  mov 0x1,r15
ram:00028da4  movhi 0x10d,r0,r13
ram:00028da8  ld.bu 0x4c1c[r13],r13
ram:00028dac  andi 0x36,r13,r14
ram:00028db0  cmp r0,r14
ram:00028db2  bne 0x00028dcc
ram:00028db4  mov 0x10d4c1c,r11
ram:00028dba  addi 0x1,r11,r12
ram:00028dbe  ld.bu 0x0[r12],r17
ram:00028dc2  andi 0xe0,r17,r10
ram:00028dc6  cmp r0,r10
ram:00028dc8  bne 0x00028dcc
ram:00028dca  mov 0x0,r15
ram:00028dcc  LAB_ram_00028dcc: cmp r0,r15
ram:00028dce  setfe r10
ram:00028dd2  mov r29,r16
ram:00028dd4  movea 0xdf,r0,r18
ram:00028dd8  and r18,r16
ram:00028dda  andi 0x1,r10,r15
ram:00028dde  shl 0x5,r15
ram:00028de0  or r15,r16
ram:00028de2  mov r16,r29
ram:00028de4  zxb r29
ram:00028de6  mov 0x10d4bca,r13
ram:00028dec  addi 0x13,r13,r14
ram:00028df0  ld.bu 0x0[r14],r11
ram:00028df4  mov r11,r12
ram:00028df6  shr 0x3,r12
ram:00028df8  mov r12,r10
ram:00028dfa  zxb r10
ram:00028dfc  andi 0x1,r10,r17
ram:00028e00  cmp r0,r17
ram:00028e02  setfe r10
ram:00028e06  mov r29,r16
ram:00028e08  movea 0xfe,r0,r18
ram:00028e0c  and r18,r16
ram:00028e0e  andi 0x1,r10,r15
ram:00028e12  or r15,r16
ram:00028e14  mov r16,r29
ram:00028e16  zxb r29
ram:00028e18  mov r26,r6
ram:00028e1a  jarl 0x0001a8c4,lp
ram:00028e1e  st.b r29,0x0[r27]
ram:00028e22  mov r27,r11
ram:00028e24  mov r11,r10
ram:00028e26  ld.w 0x10[sp],lp
ram:00028e2a  ld.w 0x0[sp],r29
ram:00028e2e  ld.w 0x4[sp],r28
ram:00028e32  ld.w 0x8[sp],r27
ram:00028e36  ld.w 0xc[sp],r26
ram:00028e3a  addi 0x14,sp,sp
ram:00028e3e  jmp [lp]
*/
