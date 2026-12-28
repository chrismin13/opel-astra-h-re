// sig_ls_340_b1_7 @ ram:0002b490  (198 bytes)

/* Reads LS 340 b1.7; status 0 = good */

byte * sig_ls_340_b1_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c33 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bda >> 4;
  *param_2 = DAT_ram_010d41d5 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b490  mov 0x0,r12
ram:0002b492  mov 0x10d4c23,r16
ram:0002b498  addi 0x10,r16,r17
ram:0002b49c  ld.bu 0x0[r17],r14
ram:0002b4a0  andi 0x10,r14,r15
ram:0002b4a4  cmp r0,r15
ram:0002b4a6  be 0x0002b4ac
ram:0002b4a8  mov 0x1,r10
ram:0002b4aa  br 0x0002b4ae
ram:0002b4ac  LAB_ram_0002b4ac: mov 0x0,r10
ram:0002b4ae  LAB_ram_0002b4ae: mov r12,r13
ram:0002b4b0  movea 0xfd,r0,r18
ram:0002b4b4  and r18,r13
ram:0002b4b6  andi 0x1,r10,r12
ram:0002b4ba  shl 0x1,r12
ram:0002b4bc  or r12,r13
ram:0002b4be  mov r13,r12
ram:0002b4c0  zxb r12
ram:0002b4c2  mov 0x1,r13
ram:0002b4c4  movhi 0x10d,r0,r10
ram:0002b4c8  ld.bu 0x4c1c[r10],r10
ram:0002b4cc  andi 0x20,r10,r11
ram:0002b4d0  cmp r0,r11
ram:0002b4d2  bne 0x0002b4ec
ram:0002b4d4  mov 0x10d4c1c,r16
ram:0002b4da  addi 0x1,r16,r17
ram:0002b4de  ld.bu 0x0[r17],r14
ram:0002b4e2  andi 0x20,r14,r15
ram:0002b4e6  cmp r0,r15
ram:0002b4e8  bne 0x0002b4ec
ram:0002b4ea  mov 0x0,r13
ram:0002b4ec  LAB_ram_0002b4ec: cmp r0,r13
ram:0002b4ee  setfe r10
ram:0002b4f2  mov r12,r13
ram:0002b4f4  movea 0xdf,r0,r18
ram:0002b4f8  and r18,r13
ram:0002b4fa  andi 0x1,r10,r12
ram:0002b4fe  shl 0x5,r12
ram:0002b500  or r12,r13
ram:0002b502  mov r13,r12
ram:0002b504  zxb r12
ram:0002b506  mov 0x10d4bca,r10
ram:0002b50c  addi 0x10,r10,r11
ram:0002b510  ld.bu 0x0[r11],r16
ram:0002b514  mov r16,r17
ram:0002b516  shr 0x4,r17
ram:0002b518  mov r17,r15
ram:0002b51a  zxb r15
ram:0002b51c  andi 0x1,r15,r14
ram:0002b520  cmp r0,r14
ram:0002b522  setfe r10
ram:0002b526  mov r12,r13
ram:0002b528  movea 0xfe,r0,r18
ram:0002b52c  and r18,r13
ram:0002b52e  andi 0x1,r10,r12
ram:0002b532  or r12,r13
ram:0002b534  mov r13,r12
ram:0002b536  zxb r12
ram:0002b538  movhi 0x10d,r0,r11
ram:0002b53c  ld.bu 0x41d5[r11],r11
ram:0002b540  mov r11,r10
ram:0002b542  shl 0x18,r10
ram:0002b544  shr 0x1f,r10
ram:0002b546  mov r10,r11
ram:0002b548  st.b r11,0x0[r7]
ram:0002b54c  st.b r12,0x0[r6]
ram:0002b550  mov r6,r11
ram:0002b552  mov r11,r10
ram:0002b554  jmp [lp]
*/
