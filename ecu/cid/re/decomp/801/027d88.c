// sig_ls_155_b0_1_ee4 @ ram:00027d88  (324 bytes)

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
  bVar2 = DAT_ram_010d4b4c & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4b4c & 1) == 0)) {
    iVar5 = 1;
    raw_ls_155_b0_1_set(0,1);
  }
  bVar3 = DAT_ram_010d555f & 1;
  bVar1 = vn_rx_active >> 5;
  bVar4 = DAT_ram_010d5506 & 1;
  raw_ls_155_b0_1_get(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027d88  addi -0x18,sp,sp
ram:00027d8c  st.w lp,0x14[sp]
ram:00027d90  st.w r25,0x10[sp]
ram:00027d94  st.w r26,0xc[sp]
ram:00027d98  st.w r27,0x8[sp]
ram:00027d9c  st.w r28,0x4[sp]
ram:00027da0  st.w r29,0x0[sp]
ram:00027da4  mov r6,r26
ram:00027da6  mov r7,r25
ram:00027da8  mov 0x0,r29
ram:00027daa  mov r25,r6
ram:00027dac  jarl 0x0001a98a,lp
ram:00027db0  mov r10,r28
ram:00027db2  movhi 0x10d,r0,r17
ram:00027db6  ld.bu 0x4b4c[r17],r17
ram:00027dba  andi 0x1,r17,r17
ram:00027dbe  mov r17,r27
ram:00027dc0  mov r28,r16
ram:00027dc2  cmp 0x1,r16
ram:00027dc4  be 0x00027dcc
ram:00027dc6  mov r27,r15
ram:00027dc8  cmp r0,r15
ram:00027dca  bne 0x00027dd8
ram:00027dcc  LAB_ram_00027dcc: mov 0x1,r28
ram:00027dce  mov r28,r14
ram:00027dd0  mov r14,r7
ram:00027dd2  mov 0x0,r6
ram:00027dd4  jarl 0x0001a9d6,lp
ram:00027dd8  LAB_ram_00027dd8: mov r27,r13
ram:00027dda  cmp r0,r13
ram:00027ddc  be 0x00027de2
ram:00027dde  mov 0x0,r10
ram:00027de0  br 0x00027de4
ram:00027de2  LAB_ram_00027de2: mov 0x1,r10
ram:00027de4  LAB_ram_00027de4: mov r29,r12
ram:00027de6  movea 0xef,r0,r18
ram:00027dea  and r18,r12
ram:00027dec  andi 0x1,r10,r11
ram:00027df0  shl 0x4,r11
ram:00027df2  or r11,r12
ram:00027df4  mov r12,r29
ram:00027df6  zxb r29
ram:00027df8  mov r28,r10
ram:00027dfa  cmp r0,r10
ram:00027dfc  be 0x00027e02
ram:00027dfe  mov 0x1,r10
ram:00027e00  br 0x00027e04
ram:00027e02  LAB_ram_00027e02: mov 0x0,r10
ram:00027e04  LAB_ram_00027e04: mov r29,r17
ram:00027e06  movea 0xfb,r0,r18
ram:00027e0a  and r18,r17
ram:00027e0c  andi 0x1,r10,r16
ram:00027e10  shl 0x2,r16
ram:00027e12  or r16,r17
ram:00027e14  mov r17,r29
ram:00027e16  zxb r29
ram:00027e18  mov 0x10d554b,r14
ram:00027e1e  addi 0x14,r14,r15
ram:00027e22  ld.bu 0x0[r15],r12
ram:00027e26  andi 0x1,r12,r13
ram:00027e2a  cmp r0,r13
ram:00027e2c  be 0x00027e32
ram:00027e2e  mov 0x1,r10
ram:00027e30  br 0x00027e34
ram:00027e32  LAB_ram_00027e32: mov 0x0,r10
ram:00027e34  LAB_ram_00027e34: mov r29,r11
ram:00027e36  movea 0xfd,r0,r18
ram:00027e3a  and r18,r11
ram:00027e3c  andi 0x1,r10,r10
ram:00027e40  shl 0x1,r10
ram:00027e42  or r10,r11
ram:00027e44  mov r11,r29
ram:00027e46  zxb r29
ram:00027e48  movhi 0x10d,r0,r16
ram:00027e4c  ld.bu 0x5544[r16],r16
ram:00027e50  mov r16,r17
ram:00027e52  shr 0x5,r17
ram:00027e54  mov r17,r15
ram:00027e56  zxb r15
ram:00027e58  andi 0x1,r15,r14
ram:00027e5c  cmp r0,r14
ram:00027e5e  setfe r10
ram:00027e62  mov r29,r13
ram:00027e64  movea 0xdf,r0,r18
ram:00027e68  and r18,r13
ram:00027e6a  andi 0x1,r10,r12
ram:00027e6e  shl 0x5,r12
ram:00027e70  or r12,r13
ram:00027e72  mov r13,r29
ram:00027e74  zxb r29
ram:00027e76  mov 0x10d54f2,r10
ram:00027e7c  addi 0x14,r10,r11
ram:00027e80  ld.bu 0x0[r11],r16
ram:00027e84  andi 0x1,r16,r17
ram:00027e88  cmp r0,r17
ram:00027e8a  setfe r10
ram:00027e8e  mov r29,r15
ram:00027e90  movea 0xfe,r0,r18
ram:00027e94  and r18,r15
ram:00027e96  andi 0x1,r10,r14
ram:00027e9a  or r14,r15
ram:00027e9c  mov r15,r29
ram:00027e9e  zxb r29
ram:00027ea0  mov r25,r6
ram:00027ea2  jarl 0x0001a98a,lp
ram:00027ea6  st.b r29,0x0[r26]
ram:00027eaa  mov r26,r11
ram:00027eac  mov r11,r10
ram:00027eae  ld.w 0x14[sp],lp
ram:00027eb2  ld.w 0x0[sp],r29
ram:00027eb6  ld.w 0x4[sp],r28
ram:00027eba  ld.w 0x8[sp],r27
ram:00027ebe  ld.w 0xc[sp],r26
ram:00027ec2  ld.w 0x10[sp],r25
ram:00027ec6  addi 0x18,sp,sp
ram:00027eca  jmp [lp]
*/
