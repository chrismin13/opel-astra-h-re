// sig_ls_110_b0_3 @ ram:00027a5c  (326 bytes)

/* Reads LS 110 b0.3; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_110_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = raw_ls_110_b0_1_2_get(auStack_12);
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4b4c & 1) == 0)) {
    DAT_ram_010d4b44 = DAT_ram_010d4b44 & 0xf7;
  }
  bVar4 = DAT_ram_010d5560 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5507 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4b44 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027a5c  addi -0x14,sp,sp
ram:00027a60  st.w lp,0x10[sp]
ram:00027a64  st.w r27,0xc[sp]
ram:00027a68  st.w r28,0x8[sp]
ram:00027a6c  st.w r29,0x4[sp]
ram:00027a70  mov r6,r28
ram:00027a72  mov r7,r27
ram:00027a74  mov 0x0,r29
ram:00027a76  movea 0x2,sp,r6
ram:00027a7a  jarl 0x0001adb8,lp
ram:00027a7e  mov r10,r11
ram:00027a80  movhi 0x10d,r0,r17
ram:00027a84  ld.bu 0x4b4c[r17],r17
ram:00027a88  andi 0x1,r17,r17
ram:00027a8c  mov r17,r12
ram:00027a8e  mov r11,r16
ram:00027a90  cmp 0x1,r16
ram:00027a92  be 0x00027a9a
ram:00027a94  mov r12,r15
ram:00027a96  cmp r0,r15
ram:00027a98  bne 0x00027aa2
ram:00027a9a  LAB_ram_00027a9a: movhi 0x10d,r0,r1
ram:00027a9e  clr1 0x3,0x4b44[r1]
ram:00027aa2  LAB_ram_00027aa2: mov r12,r14
ram:00027aa4  cmp r0,r14
ram:00027aa6  be 0x00027aac
ram:00027aa8  mov 0x0,r12
ram:00027aaa  br 0x00027aae
ram:00027aac  LAB_ram_00027aac: mov 0x1,r12
ram:00027aae  LAB_ram_00027aae: mov r29,r13
ram:00027ab0  movea 0xef,r0,r18
ram:00027ab4  and r18,r13
ram:00027ab6  andi 0x1,r12,r12
ram:00027aba  shl 0x4,r12
ram:00027abc  or r12,r13
ram:00027abe  mov r13,r29
ram:00027ac0  zxb r29
ram:00027ac2  cmp r0,r11
ram:00027ac4  be 0x00027aca
ram:00027ac6  mov 0x1,r11
ram:00027ac8  br 0x00027acc
ram:00027aca  LAB_ram_00027aca: mov 0x0,r11
ram:00027acc  LAB_ram_00027acc: mov r29,r10
ram:00027ace  movea 0xfb,r0,r18
ram:00027ad2  and r18,r10
ram:00027ad4  andi 0x1,r11,r17
ram:00027ad8  shl 0x2,r17
ram:00027ada  or r17,r10
ram:00027adc  mov r10,r29
ram:00027ade  zxb r29
ram:00027ae0  mov 0x10d554b,r15
ram:00027ae6  addi 0x15,r15,r16
ram:00027aea  ld.bu 0x0[r16],r13
ram:00027aee  andi 0x40,r13,r14
ram:00027af2  cmp r0,r14
ram:00027af4  be 0x00027afa
ram:00027af6  mov 0x1,r11
ram:00027af8  br 0x00027afc
ram:00027afa  LAB_ram_00027afa: mov 0x0,r11
ram:00027afc  LAB_ram_00027afc: mov r29,r12
ram:00027afe  movea 0xfd,r0,r18
ram:00027b02  and r18,r12
ram:00027b04  andi 0x1,r11,r11
ram:00027b08  shl 0x1,r11
ram:00027b0a  or r11,r12
ram:00027b0c  mov r12,r29
ram:00027b0e  zxb r29
ram:00027b10  movhi 0x10d,r0,r17
ram:00027b14  ld.bu 0x5544[r17],r17
ram:00027b18  mov r17,r10
ram:00027b1a  shr 0x5,r10
ram:00027b1c  mov r10,r16
ram:00027b1e  zxb r16
ram:00027b20  andi 0x1,r16,r15
ram:00027b24  cmp r0,r15
ram:00027b26  setfe r11
ram:00027b2a  mov r29,r14
ram:00027b2c  movea 0xdf,r0,r18
ram:00027b30  and r18,r14
ram:00027b32  andi 0x1,r11,r13
ram:00027b36  shl 0x5,r13
ram:00027b38  or r13,r14
ram:00027b3a  mov r14,r29
ram:00027b3c  zxb r29
ram:00027b3e  mov 0x10d54f2,r11
ram:00027b44  addi 0x15,r11,r12
ram:00027b48  ld.bu 0x0[r12],r17
ram:00027b4c  mov r17,r10
ram:00027b4e  shr 0x6,r10
ram:00027b50  mov r10,r16
ram:00027b52  zxb r16
ram:00027b54  andi 0x1,r16,r15
ram:00027b58  cmp r0,r15
ram:00027b5a  setfe r11
ram:00027b5e  mov r29,r14
ram:00027b60  movea 0xfe,r0,r18
ram:00027b64  and r18,r14
ram:00027b66  andi 0x1,r11,r13
ram:00027b6a  or r13,r14
ram:00027b6c  mov r14,r29
ram:00027b6e  zxb r29
ram:00027b70  movhi 0x10d,r0,r12
ram:00027b74  ld.bu 0x4b44[r12],r12
ram:00027b78  mov r12,r11
ram:00027b7a  shl 0x1c,r11
ram:00027b7c  shr 0x1f,r11
ram:00027b7e  mov r11,r12
ram:00027b80  st.b r12,0x0[r27]
ram:00027b84  st.b r29,0x0[r28]
ram:00027b88  mov r28,r11
ram:00027b8a  mov r11,r10
ram:00027b8c  ld.w 0x10[sp],lp
ram:00027b90  ld.w 0x4[sp],r29
ram:00027b94  ld.w 0x8[sp],r28
ram:00027b98  ld.w 0xc[sp],r27
ram:00027b9c  addi 0x14,sp,sp
ram:00027ba0  jmp [lp]
*/
