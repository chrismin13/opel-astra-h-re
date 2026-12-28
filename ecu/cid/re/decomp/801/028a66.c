// sig_ls_130_b0_7 @ ram:00028a66  (222 bytes)

/* Reads LS 130 b0.7; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_130_b0_7(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_010d4b4c & 1;
  bVar3 = DAT_ram_010d555f & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar4 = -1 < DAT_ram_010d5506;
  *param_2 = DAT_ram_010d4b38 >> 7;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00028a66  mov 0x0,r9
ram:00028a68  movhi 0x10d,r0,r17
ram:00028a6c  ld.bu 0x4b4c[r17],r17
ram:00028a70  andi 0x1,r17,r17
ram:00028a74  mov r17,r10
ram:00028a76  mov r10,r16
ram:00028a78  cmp r0,r16
ram:00028a7a  be 0x00028a80
ram:00028a7c  mov 0x0,r10
ram:00028a7e  br 0x00028a82
ram:00028a80  LAB_ram_00028a80: mov 0x1,r10
ram:00028a82  LAB_ram_00028a82: mov r9,r15
ram:00028a84  movea 0xef,r0,r18
ram:00028a88  and r18,r15
ram:00028a8a  andi 0x1,r10,r14
ram:00028a8e  shl 0x4,r14
ram:00028a90  or r14,r15
ram:00028a92  mov r15,r9
ram:00028a94  zxb r9
ram:00028a96  mov 0x10d554b,r12
ram:00028a9c  addi 0x14,r12,r13
ram:00028aa0  ld.bu 0x0[r13],r10
ram:00028aa4  andi 0x80,r10,r11
ram:00028aa8  cmp r0,r11
ram:00028aaa  be 0x00028ab0
ram:00028aac  mov 0x1,r10
ram:00028aae  br 0x00028ab2
ram:00028ab0  LAB_ram_00028ab0: mov 0x0,r10
ram:00028ab2  LAB_ram_00028ab2: mov r9,r17
ram:00028ab4  movea 0xfd,r0,r18
ram:00028ab8  and r18,r17
ram:00028aba  andi 0x1,r10,r16
ram:00028abe  shl 0x1,r16
ram:00028ac0  or r16,r17
ram:00028ac2  mov r17,r9
ram:00028ac4  zxb r9
ram:00028ac6  movhi 0x10d,r0,r14
ram:00028aca  ld.bu 0x5544[r14],r14
ram:00028ace  mov r14,r15
ram:00028ad0  shr 0x5,r15
ram:00028ad2  mov r15,r13
ram:00028ad4  zxb r13
ram:00028ad6  andi 0x1,r13,r12
ram:00028ada  cmp r0,r12
ram:00028adc  setfe r10
ram:00028ae0  mov r9,r11
ram:00028ae2  movea 0xdf,r0,r18
ram:00028ae6  and r18,r11
ram:00028ae8  andi 0x1,r10,r10
ram:00028aec  shl 0x5,r10
ram:00028aee  or r10,r11
ram:00028af0  mov r11,r9
ram:00028af2  zxb r9
ram:00028af4  mov 0x10d54f2,r16
ram:00028afa  addi 0x14,r16,r17
ram:00028afe  ld.bu 0x0[r17],r14
ram:00028b02  mov r14,r15
ram:00028b04  shr 0x7,r15
ram:00028b06  mov r15,r13
ram:00028b08  zxb r13
ram:00028b0a  andi 0x1,r13,r12
ram:00028b0e  cmp r0,r12
ram:00028b10  setfe r10
ram:00028b14  mov r9,r11
ram:00028b16  movea 0xfe,r0,r18
ram:00028b1a  and r18,r11
ram:00028b1c  andi 0x1,r10,r10
ram:00028b20  or r10,r11
ram:00028b22  mov r11,r9
ram:00028b24  zxb r9
ram:00028b26  movhi 0x10d,r0,r17
ram:00028b2a  ld.bu 0x4b38[r17],r17
ram:00028b2e  mov r17,r16
ram:00028b30  shl 0x18,r16
ram:00028b32  shr 0x1f,r16
ram:00028b34  mov r16,r17
ram:00028b36  st.b r17,0x0[r7]
ram:00028b3a  st.b r9,0x0[r6]
ram:00028b3e  mov r6,r11
ram:00028b40  mov r11,r10
ram:00028b42  jmp [lp]
*/
