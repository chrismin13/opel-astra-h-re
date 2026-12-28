// sig_ls_130_b0_0 @ ram:00028b32  (218 bytes)

/* Reads LS 130 b0.0; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_130_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4224 & 1;
  bVar4 = DAT_ram_010d4c37 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bde >> 5;
  *param_2 = DAT_ram_010d4210 & 1;
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028b32  mov 0x0,r9
ram:00028b34  movhi 0x10d,r0,r17
ram:00028b38  ld.bu 0x4224[r17],r17
ram:00028b3c  andi 0x1,r17,r17
ram:00028b40  mov r17,r10
ram:00028b42  mov r10,r16
ram:00028b44  cmp r0,r16
ram:00028b46  be 0x00028b4c
ram:00028b48  mov 0x0,r10
ram:00028b4a  br 0x00028b4e
ram:00028b4c  LAB_ram_00028b4c: mov 0x1,r10
ram:00028b4e  LAB_ram_00028b4e: mov r9,r15
ram:00028b50  movea 0xef,r0,r18
ram:00028b54  and r18,r15
ram:00028b56  andi 0x1,r10,r14
ram:00028b5a  shl 0x4,r14
ram:00028b5c  or r14,r15
ram:00028b5e  mov r15,r9
ram:00028b60  zxb r9
ram:00028b62  mov 0x10d4c23,r12
ram:00028b68  addi 0x14,r12,r13
ram:00028b6c  ld.bu 0x0[r13],r10
ram:00028b70  andi 0x20,r10,r11
ram:00028b74  cmp r0,r11
ram:00028b76  be 0x00028b7c
ram:00028b78  mov 0x1,r10
ram:00028b7a  br 0x00028b7e
ram:00028b7c  LAB_ram_00028b7c: mov 0x0,r10
ram:00028b7e  LAB_ram_00028b7e: mov r9,r17
ram:00028b80  movea 0xfd,r0,r18
ram:00028b84  and r18,r17
ram:00028b86  andi 0x1,r10,r16
ram:00028b8a  shl 0x1,r16
ram:00028b8c  or r16,r17
ram:00028b8e  mov r17,r9
ram:00028b90  zxb r9
ram:00028b92  movhi 0x10d,r0,r14
ram:00028b96  ld.bu 0x4c1c[r14],r14
ram:00028b9a  mov r14,r15
ram:00028b9c  shr 0x5,r15
ram:00028b9e  mov r15,r13
ram:00028ba0  zxb r13
ram:00028ba2  andi 0x1,r13,r12
ram:00028ba6  cmp r0,r12
ram:00028ba8  setfe r10
ram:00028bac  mov r9,r11
ram:00028bae  movea 0xdf,r0,r18
ram:00028bb2  and r18,r11
ram:00028bb4  andi 0x1,r10,r10
ram:00028bb8  shl 0x5,r10
ram:00028bba  or r10,r11
ram:00028bbc  mov r11,r9
ram:00028bbe  zxb r9
ram:00028bc0  mov 0x10d4bca,r16
ram:00028bc6  addi 0x14,r16,r17
ram:00028bca  ld.bu 0x0[r17],r14
ram:00028bce  mov r14,r15
ram:00028bd0  shr 0x5,r15
ram:00028bd2  mov r15,r13
ram:00028bd4  zxb r13
ram:00028bd6  andi 0x1,r13,r12
ram:00028bda  cmp r0,r12
ram:00028bdc  setfe r10
ram:00028be0  mov r9,r11
ram:00028be2  movea 0xfe,r0,r18
ram:00028be6  and r18,r11
ram:00028be8  andi 0x1,r10,r10
ram:00028bec  or r10,r11
ram:00028bee  mov r11,r9
ram:00028bf0  zxb r9
ram:00028bf2  movhi 0x10d,r0,r17
ram:00028bf6  ld.bu 0x4210[r17],r17
ram:00028bfa  andi 0x1,r17,r17
ram:00028bfe  st.b r17,0x0[r7]
ram:00028c02  st.b r9,0x0[r6]
ram:00028c06  mov r6,r11
ram:00028c08  mov r11,r10
ram:00028c0a  jmp [lp]
*/
