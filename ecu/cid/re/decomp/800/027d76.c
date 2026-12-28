// sig_ls_155_b0_1_ee4 @ ram:00027d76  (324 bytes)

/* Reads LS 155 byte 0, 1 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_155_b0_1_ee4(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_155_b0_1_get(param_2);
  bVar2 = DAT_ram_010d4224 & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4224 & 1) == 0)) {
    iVar5 = 1;
    raw_ls_155_b0_1_set(0,1);
  }
  bVar3 = DAT_ram_010d4c37 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar4 = DAT_ram_010d4bde & 1;
  raw_ls_155_b0_1_get(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027d76  addi -0x18,sp,sp
ram:00027d7a  st.w lp,0x14[sp]
ram:00027d7e  st.w r25,0x10[sp]
ram:00027d82  st.w r26,0xc[sp]
ram:00027d86  st.w r27,0x8[sp]
ram:00027d8a  st.w r28,0x4[sp]
ram:00027d8e  st.w r29,0x0[sp]
ram:00027d92  mov r6,r26
ram:00027d94  mov r7,r25
ram:00027d96  mov 0x0,r29
ram:00027d98  mov r25,r6
ram:00027d9a  jarl 0x0001a98a,lp
ram:00027d9e  mov r10,r28
ram:00027da0  movhi 0x10d,r0,r17
ram:00027da4  ld.bu 0x4224[r17],r17
ram:00027da8  andi 0x1,r17,r17
ram:00027dac  mov r17,r27
ram:00027dae  mov r28,r16
ram:00027db0  cmp 0x1,r16
ram:00027db2  be 0x00027dba
ram:00027db4  mov r27,r15
ram:00027db6  cmp r0,r15
ram:00027db8  bne 0x00027dc6
ram:00027dba  LAB_ram_00027dba: mov 0x1,r28
ram:00027dbc  mov r28,r14
ram:00027dbe  mov r14,r7
ram:00027dc0  mov 0x0,r6
ram:00027dc2  jarl 0x0001a9d6,lp
ram:00027dc6  LAB_ram_00027dc6: mov r27,r13
ram:00027dc8  cmp r0,r13
ram:00027dca  be 0x00027dd0
ram:00027dcc  mov 0x0,r10
ram:00027dce  br 0x00027dd2
ram:00027dd0  LAB_ram_00027dd0: mov 0x1,r10
ram:00027dd2  LAB_ram_00027dd2: mov r29,r12
ram:00027dd4  movea 0xef,r0,r18
ram:00027dd8  and r18,r12
ram:00027dda  andi 0x1,r10,r11
ram:00027dde  shl 0x4,r11
ram:00027de0  or r11,r12
ram:00027de2  mov r12,r29
ram:00027de4  zxb r29
ram:00027de6  mov r28,r10
ram:00027de8  cmp r0,r10
ram:00027dea  be 0x00027df0
ram:00027dec  mov 0x1,r10
ram:00027dee  br 0x00027df2
ram:00027df0  LAB_ram_00027df0: mov 0x0,r10
ram:00027df2  LAB_ram_00027df2: mov r29,r17
ram:00027df4  movea 0xfb,r0,r18
ram:00027df8  and r18,r17
ram:00027dfa  andi 0x1,r10,r16
ram:00027dfe  shl 0x2,r16
ram:00027e00  or r16,r17
ram:00027e02  mov r17,r29
ram:00027e04  zxb r29
ram:00027e06  mov 0x10d4c23,r14
ram:00027e0c  addi 0x14,r14,r15
ram:00027e10  ld.bu 0x0[r15],r12
ram:00027e14  andi 0x1,r12,r13
ram:00027e18  cmp r0,r13
ram:00027e1a  be 0x00027e20
ram:00027e1c  mov 0x1,r10
ram:00027e1e  br 0x00027e22
ram:00027e20  LAB_ram_00027e20: mov 0x0,r10
ram:00027e22  LAB_ram_00027e22: mov r29,r11
ram:00027e24  movea 0xfd,r0,r18
ram:00027e28  and r18,r11
ram:00027e2a  andi 0x1,r10,r10
ram:00027e2e  shl 0x1,r10
ram:00027e30  or r10,r11
ram:00027e32  mov r11,r29
ram:00027e34  zxb r29
ram:00027e36  movhi 0x10d,r0,r16
ram:00027e3a  ld.bu 0x4c1c[r16],r16
ram:00027e3e  mov r16,r17
ram:00027e40  shr 0x5,r17
ram:00027e42  mov r17,r15
ram:00027e44  zxb r15
ram:00027e46  andi 0x1,r15,r14
ram:00027e4a  cmp r0,r14
ram:00027e4c  setfe r10
ram:00027e50  mov r29,r13
ram:00027e52  movea 0xdf,r0,r18
ram:00027e56  and r18,r13
ram:00027e58  andi 0x1,r10,r12
ram:00027e5c  shl 0x5,r12
ram:00027e5e  or r12,r13
ram:00027e60  mov r13,r29
ram:00027e62  zxb r29
ram:00027e64  mov 0x10d4bca,r10
ram:00027e6a  addi 0x14,r10,r11
ram:00027e6e  ld.bu 0x0[r11],r16
ram:00027e72  andi 0x1,r16,r17
ram:00027e76  cmp r0,r17
ram:00027e78  setfe r10
ram:00027e7c  mov r29,r15
ram:00027e7e  movea 0xfe,r0,r18
ram:00027e82  and r18,r15
ram:00027e84  andi 0x1,r10,r14
ram:00027e88  or r14,r15
ram:00027e8a  mov r15,r29
ram:00027e8c  zxb r29
ram:00027e8e  mov r25,r6
ram:00027e90  jarl 0x0001a98a,lp
ram:00027e94  st.b r29,0x0[r26]
ram:00027e98  mov r26,r11
ram:00027e9a  mov r11,r10
ram:00027e9c  ld.w 0x14[sp],lp
ram:00027ea0  ld.w 0x0[sp],r29
ram:00027ea4  ld.w 0x4[sp],r28
ram:00027ea8  ld.w 0x8[sp],r27
ram:00027eac  ld.w 0xc[sp],r26
ram:00027eb0  ld.w 0x10[sp],r25
ram:00027eb4  addi 0x18,sp,sp
ram:00027eb8  jmp [lp]
*/
