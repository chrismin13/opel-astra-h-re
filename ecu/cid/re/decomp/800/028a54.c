// sig_ls_130_b0_7 @ ram:00028a54  (222 bytes)

/* Reads LS 130 b0.7; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_130_b0_7(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_010d4224 & 1;
  bVar3 = DAT_ram_010d4c37 & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar4 = -1 < DAT_ram_010d4bde;
  *param_2 = DAT_ram_010d4210 >> 7;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00028a54  mov 0x0,r9
ram:00028a56  movhi 0x10d,r0,r17
ram:00028a5a  ld.bu 0x4224[r17],r17
ram:00028a5e  andi 0x1,r17,r17
ram:00028a62  mov r17,r10
ram:00028a64  mov r10,r16
ram:00028a66  cmp r0,r16
ram:00028a68  be 0x00028a6e
ram:00028a6a  mov 0x0,r10
ram:00028a6c  br 0x00028a70
ram:00028a6e  LAB_ram_00028a6e: mov 0x1,r10
ram:00028a70  LAB_ram_00028a70: mov r9,r15
ram:00028a72  movea 0xef,r0,r18
ram:00028a76  and r18,r15
ram:00028a78  andi 0x1,r10,r14
ram:00028a7c  shl 0x4,r14
ram:00028a7e  or r14,r15
ram:00028a80  mov r15,r9
ram:00028a82  zxb r9
ram:00028a84  mov 0x10d4c23,r12
ram:00028a8a  addi 0x14,r12,r13
ram:00028a8e  ld.bu 0x0[r13],r10
ram:00028a92  andi 0x80,r10,r11
ram:00028a96  cmp r0,r11
ram:00028a98  be 0x00028a9e
ram:00028a9a  mov 0x1,r10
ram:00028a9c  br 0x00028aa0
ram:00028a9e  LAB_ram_00028a9e: mov 0x0,r10
ram:00028aa0  LAB_ram_00028aa0: mov r9,r17
ram:00028aa2  movea 0xfd,r0,r18
ram:00028aa6  and r18,r17
ram:00028aa8  andi 0x1,r10,r16
ram:00028aac  shl 0x1,r16
ram:00028aae  or r16,r17
ram:00028ab0  mov r17,r9
ram:00028ab2  zxb r9
ram:00028ab4  movhi 0x10d,r0,r14
ram:00028ab8  ld.bu 0x4c1c[r14],r14
ram:00028abc  mov r14,r15
ram:00028abe  shr 0x5,r15
ram:00028ac0  mov r15,r13
ram:00028ac2  zxb r13
ram:00028ac4  andi 0x1,r13,r12
ram:00028ac8  cmp r0,r12
ram:00028aca  setfe r10
ram:00028ace  mov r9,r11
ram:00028ad0  movea 0xdf,r0,r18
ram:00028ad4  and r18,r11
ram:00028ad6  andi 0x1,r10,r10
ram:00028ada  shl 0x5,r10
ram:00028adc  or r10,r11
ram:00028ade  mov r11,r9
ram:00028ae0  zxb r9
ram:00028ae2  mov 0x10d4bca,r16
ram:00028ae8  addi 0x14,r16,r17
ram:00028aec  ld.bu 0x0[r17],r14
ram:00028af0  mov r14,r15
ram:00028af2  shr 0x7,r15
ram:00028af4  mov r15,r13
ram:00028af6  zxb r13
ram:00028af8  andi 0x1,r13,r12
ram:00028afc  cmp r0,r12
ram:00028afe  setfe r10
ram:00028b02  mov r9,r11
ram:00028b04  movea 0xfe,r0,r18
ram:00028b08  and r18,r11
ram:00028b0a  andi 0x1,r10,r10
ram:00028b0e  or r10,r11
ram:00028b10  mov r11,r9
ram:00028b12  zxb r9
ram:00028b14  movhi 0x10d,r0,r17
ram:00028b18  ld.bu 0x4210[r17],r17
ram:00028b1c  mov r17,r16
ram:00028b1e  shl 0x18,r16
ram:00028b20  shr 0x1f,r16
ram:00028b22  mov r16,r17
ram:00028b24  st.b r17,0x0[r7]
ram:00028b28  st.b r9,0x0[r6]
ram:00028b2c  mov r6,r11
ram:00028b2e  mov r11,r10
ram:00028b30  jmp [lp]
*/
