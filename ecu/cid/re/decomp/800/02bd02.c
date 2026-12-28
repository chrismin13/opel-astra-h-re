// sig_ls_360_b0_7 @ ram:0002bd02  (198 bytes)

/* Reads LS 360 b0.7; status 0 = good */

byte * sig_ls_360_b0_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c30 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd7 >> 2;
  *param_2 = DAT_ram_010d41cc >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bd02  mov 0x0,r12
ram:0002bd04  mov 0x10d4c23,r16
ram:0002bd0a  addi 0xd,r16,r17
ram:0002bd0e  ld.bu 0x0[r17],r14
ram:0002bd12  andi 0x4,r14,r15
ram:0002bd16  cmp r0,r15
ram:0002bd18  be 0x0002bd1e
ram:0002bd1a  mov 0x1,r10
ram:0002bd1c  br 0x0002bd20
ram:0002bd1e  LAB_ram_0002bd1e: mov 0x0,r10
ram:0002bd20  LAB_ram_0002bd20: mov r12,r13
ram:0002bd22  movea 0xfd,r0,r18
ram:0002bd26  and r18,r13
ram:0002bd28  andi 0x1,r10,r12
ram:0002bd2c  shl 0x1,r12
ram:0002bd2e  or r12,r13
ram:0002bd30  mov r13,r12
ram:0002bd32  zxb r12
ram:0002bd34  mov 0x1,r13
ram:0002bd36  movhi 0x10d,r0,r10
ram:0002bd3a  ld.bu 0x4c1c[r10],r10
ram:0002bd3e  andi 0x20,r10,r11
ram:0002bd42  cmp r0,r11
ram:0002bd44  bne 0x0002bd5e
ram:0002bd46  mov 0x10d4c1c,r16
ram:0002bd4c  addi 0x1,r16,r17
ram:0002bd50  ld.bu 0x0[r17],r14
ram:0002bd54  andi 0x20,r14,r15
ram:0002bd58  cmp r0,r15
ram:0002bd5a  bne 0x0002bd5e
ram:0002bd5c  mov 0x0,r13
ram:0002bd5e  LAB_ram_0002bd5e: cmp r0,r13
ram:0002bd60  setfe r10
ram:0002bd64  mov r12,r13
ram:0002bd66  movea 0xdf,r0,r18
ram:0002bd6a  and r18,r13
ram:0002bd6c  andi 0x1,r10,r12
ram:0002bd70  shl 0x5,r12
ram:0002bd72  or r12,r13
ram:0002bd74  mov r13,r12
ram:0002bd76  zxb r12
ram:0002bd78  mov 0x10d4bca,r10
ram:0002bd7e  addi 0xd,r10,r11
ram:0002bd82  ld.bu 0x0[r11],r16
ram:0002bd86  mov r16,r17
ram:0002bd88  shr 0x2,r17
ram:0002bd8a  mov r17,r15
ram:0002bd8c  zxb r15
ram:0002bd8e  andi 0x1,r15,r14
ram:0002bd92  cmp r0,r14
ram:0002bd94  setfe r10
ram:0002bd98  mov r12,r13
ram:0002bd9a  movea 0xfe,r0,r18
ram:0002bd9e  and r18,r13
ram:0002bda0  andi 0x1,r10,r12
ram:0002bda4  or r12,r13
ram:0002bda6  mov r13,r12
ram:0002bda8  zxb r12
ram:0002bdaa  movhi 0x10d,r0,r11
ram:0002bdae  ld.bu 0x41cc[r11],r11
ram:0002bdb2  mov r11,r10
ram:0002bdb4  shl 0x18,r10
ram:0002bdb6  shr 0x1f,r10
ram:0002bdb8  mov r10,r11
ram:0002bdba  st.b r11,0x0[r7]
ram:0002bdbe  st.b r12,0x0[r6]
ram:0002bdc2  mov r6,r11
ram:0002bdc4  mov r11,r10
ram:0002bdc6  jmp [lp]
*/
