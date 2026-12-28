// sig_ls_360_b0_7 @ ram:0002bd14  (198 bytes)

/* Reads LS 360 b0.7; status 0 = good */

byte * sig_ls_360_b0_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5558 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54ff >> 2;
  *param_2 = DAT_ram_010d4af4 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bd14  mov 0x0,r12
ram:0002bd16  mov 0x10d554b,r16
ram:0002bd1c  addi 0xd,r16,r17
ram:0002bd20  ld.bu 0x0[r17],r14
ram:0002bd24  andi 0x4,r14,r15
ram:0002bd28  cmp r0,r15
ram:0002bd2a  be 0x0002bd30
ram:0002bd2c  mov 0x1,r10
ram:0002bd2e  br 0x0002bd32
ram:0002bd30  LAB_ram_0002bd30: mov 0x0,r10
ram:0002bd32  LAB_ram_0002bd32: mov r12,r13
ram:0002bd34  movea 0xfd,r0,r18
ram:0002bd38  and r18,r13
ram:0002bd3a  andi 0x1,r10,r12
ram:0002bd3e  shl 0x1,r12
ram:0002bd40  or r12,r13
ram:0002bd42  mov r13,r12
ram:0002bd44  zxb r12
ram:0002bd46  mov 0x1,r13
ram:0002bd48  movhi 0x10d,r0,r10
ram:0002bd4c  ld.bu 0x5544[r10],r10
ram:0002bd50  andi 0x20,r10,r11
ram:0002bd54  cmp r0,r11
ram:0002bd56  bne 0x0002bd70
ram:0002bd58  mov 0x10d5544,r16
ram:0002bd5e  addi 0x1,r16,r17
ram:0002bd62  ld.bu 0x0[r17],r14
ram:0002bd66  andi 0x20,r14,r15
ram:0002bd6a  cmp r0,r15
ram:0002bd6c  bne 0x0002bd70
ram:0002bd6e  mov 0x0,r13
ram:0002bd70  LAB_ram_0002bd70: cmp r0,r13
ram:0002bd72  setfe r10
ram:0002bd76  mov r12,r13
ram:0002bd78  movea 0xdf,r0,r18
ram:0002bd7c  and r18,r13
ram:0002bd7e  andi 0x1,r10,r12
ram:0002bd82  shl 0x5,r12
ram:0002bd84  or r12,r13
ram:0002bd86  mov r13,r12
ram:0002bd88  zxb r12
ram:0002bd8a  mov 0x10d54f2,r10
ram:0002bd90  addi 0xd,r10,r11
ram:0002bd94  ld.bu 0x0[r11],r16
ram:0002bd98  mov r16,r17
ram:0002bd9a  shr 0x2,r17
ram:0002bd9c  mov r17,r15
ram:0002bd9e  zxb r15
ram:0002bda0  andi 0x1,r15,r14
ram:0002bda4  cmp r0,r14
ram:0002bda6  setfe r10
ram:0002bdaa  mov r12,r13
ram:0002bdac  movea 0xfe,r0,r18
ram:0002bdb0  and r18,r13
ram:0002bdb2  andi 0x1,r10,r12
ram:0002bdb6  or r12,r13
ram:0002bdb8  mov r13,r12
ram:0002bdba  zxb r12
ram:0002bdbc  movhi 0x10d,r0,r11
ram:0002bdc0  ld.bu 0x4af4[r11],r11
ram:0002bdc4  mov r11,r10
ram:0002bdc6  shl 0x18,r10
ram:0002bdc8  shr 0x1f,r10
ram:0002bdca  mov r10,r11
ram:0002bdcc  st.b r11,0x0[r7]
ram:0002bdd0  st.b r12,0x0[r6]
ram:0002bdd4  mov r6,r11
ram:0002bdd6  mov r11,r10
ram:0002bdd8  jmp [lp]
*/
