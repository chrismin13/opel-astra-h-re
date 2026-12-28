// sig_ls_130_b0_0 @ ram:00028b44  (218 bytes)

/* Reads LS 130 b0.0; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_130_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4b4c & 1;
  bVar4 = DAT_ram_010d555f & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5506 >> 5;
  *param_2 = DAT_ram_010d4b38 & 1;
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028b44  mov 0x0,r9
ram:00028b46  movhi 0x10d,r0,r17
ram:00028b4a  ld.bu 0x4b4c[r17],r17
ram:00028b4e  andi 0x1,r17,r17
ram:00028b52  mov r17,r10
ram:00028b54  mov r10,r16
ram:00028b56  cmp r0,r16
ram:00028b58  be 0x00028b5e
ram:00028b5a  mov 0x0,r10
ram:00028b5c  br 0x00028b60
ram:00028b5e  LAB_ram_00028b5e: mov 0x1,r10
ram:00028b60  LAB_ram_00028b60: mov r9,r15
ram:00028b62  movea 0xef,r0,r18
ram:00028b66  and r18,r15
ram:00028b68  andi 0x1,r10,r14
ram:00028b6c  shl 0x4,r14
ram:00028b6e  or r14,r15
ram:00028b70  mov r15,r9
ram:00028b72  zxb r9
ram:00028b74  mov 0x10d554b,r12
ram:00028b7a  addi 0x14,r12,r13
ram:00028b7e  ld.bu 0x0[r13],r10
ram:00028b82  andi 0x20,r10,r11
ram:00028b86  cmp r0,r11
ram:00028b88  be 0x00028b8e
ram:00028b8a  mov 0x1,r10
ram:00028b8c  br 0x00028b90
ram:00028b8e  LAB_ram_00028b8e: mov 0x0,r10
ram:00028b90  LAB_ram_00028b90: mov r9,r17
ram:00028b92  movea 0xfd,r0,r18
ram:00028b96  and r18,r17
ram:00028b98  andi 0x1,r10,r16
ram:00028b9c  shl 0x1,r16
ram:00028b9e  or r16,r17
ram:00028ba0  mov r17,r9
ram:00028ba2  zxb r9
ram:00028ba4  movhi 0x10d,r0,r14
ram:00028ba8  ld.bu 0x5544[r14],r14
ram:00028bac  mov r14,r15
ram:00028bae  shr 0x5,r15
ram:00028bb0  mov r15,r13
ram:00028bb2  zxb r13
ram:00028bb4  andi 0x1,r13,r12
ram:00028bb8  cmp r0,r12
ram:00028bba  setfe r10
ram:00028bbe  mov r9,r11
ram:00028bc0  movea 0xdf,r0,r18
ram:00028bc4  and r18,r11
ram:00028bc6  andi 0x1,r10,r10
ram:00028bca  shl 0x5,r10
ram:00028bcc  or r10,r11
ram:00028bce  mov r11,r9
ram:00028bd0  zxb r9
ram:00028bd2  mov 0x10d54f2,r16
ram:00028bd8  addi 0x14,r16,r17
ram:00028bdc  ld.bu 0x0[r17],r14
ram:00028be0  mov r14,r15
ram:00028be2  shr 0x5,r15
ram:00028be4  mov r15,r13
ram:00028be6  zxb r13
ram:00028be8  andi 0x1,r13,r12
ram:00028bec  cmp r0,r12
ram:00028bee  setfe r10
ram:00028bf2  mov r9,r11
ram:00028bf4  movea 0xfe,r0,r18
ram:00028bf8  and r18,r11
ram:00028bfa  andi 0x1,r10,r10
ram:00028bfe  or r10,r11
ram:00028c00  mov r11,r9
ram:00028c02  zxb r9
ram:00028c04  movhi 0x10d,r0,r17
ram:00028c08  ld.bu 0x4b38[r17],r17
ram:00028c0c  andi 0x1,r17,r17
ram:00028c10  st.b r17,0x0[r7]
ram:00028c14  st.b r9,0x0[r6]
ram:00028c18  mov r6,r11
ram:00028c1a  mov r11,r10
ram:00028c1c  jmp [lp]
*/
