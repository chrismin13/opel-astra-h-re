// sig_ls_340_b1_7 @ ram:0002b4a2  (198 bytes)

/* Reads LS 340 b1.7; status 0 = good */

byte * sig_ls_340_b1_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555b & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5502 >> 4;
  *param_2 = DAT_ram_010d4afd >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b4a2  mov 0x0,r12
ram:0002b4a4  mov 0x10d554b,r16
ram:0002b4aa  addi 0x10,r16,r17
ram:0002b4ae  ld.bu 0x0[r17],r14
ram:0002b4b2  andi 0x10,r14,r15
ram:0002b4b6  cmp r0,r15
ram:0002b4b8  be 0x0002b4be
ram:0002b4ba  mov 0x1,r10
ram:0002b4bc  br 0x0002b4c0
ram:0002b4be  LAB_ram_0002b4be: mov 0x0,r10
ram:0002b4c0  LAB_ram_0002b4c0: mov r12,r13
ram:0002b4c2  movea 0xfd,r0,r18
ram:0002b4c6  and r18,r13
ram:0002b4c8  andi 0x1,r10,r12
ram:0002b4cc  shl 0x1,r12
ram:0002b4ce  or r12,r13
ram:0002b4d0  mov r13,r12
ram:0002b4d2  zxb r12
ram:0002b4d4  mov 0x1,r13
ram:0002b4d6  movhi 0x10d,r0,r10
ram:0002b4da  ld.bu 0x5544[r10],r10
ram:0002b4de  andi 0x20,r10,r11
ram:0002b4e2  cmp r0,r11
ram:0002b4e4  bne 0x0002b4fe
ram:0002b4e6  mov 0x10d5544,r16
ram:0002b4ec  addi 0x1,r16,r17
ram:0002b4f0  ld.bu 0x0[r17],r14
ram:0002b4f4  andi 0x20,r14,r15
ram:0002b4f8  cmp r0,r15
ram:0002b4fa  bne 0x0002b4fe
ram:0002b4fc  mov 0x0,r13
ram:0002b4fe  LAB_ram_0002b4fe: cmp r0,r13
ram:0002b500  setfe r10
ram:0002b504  mov r12,r13
ram:0002b506  movea 0xdf,r0,r18
ram:0002b50a  and r18,r13
ram:0002b50c  andi 0x1,r10,r12
ram:0002b510  shl 0x5,r12
ram:0002b512  or r12,r13
ram:0002b514  mov r13,r12
ram:0002b516  zxb r12
ram:0002b518  mov 0x10d54f2,r10
ram:0002b51e  addi 0x10,r10,r11
ram:0002b522  ld.bu 0x0[r11],r16
ram:0002b526  mov r16,r17
ram:0002b528  shr 0x4,r17
ram:0002b52a  mov r17,r15
ram:0002b52c  zxb r15
ram:0002b52e  andi 0x1,r15,r14
ram:0002b532  cmp r0,r14
ram:0002b534  setfe r10
ram:0002b538  mov r12,r13
ram:0002b53a  movea 0xfe,r0,r18
ram:0002b53e  and r18,r13
ram:0002b540  andi 0x1,r10,r12
ram:0002b544  or r12,r13
ram:0002b546  mov r13,r12
ram:0002b548  zxb r12
ram:0002b54a  movhi 0x10d,r0,r11
ram:0002b54e  ld.bu 0x4afd[r11],r11
ram:0002b552  mov r11,r10
ram:0002b554  shl 0x18,r10
ram:0002b556  shr 0x1f,r10
ram:0002b558  mov r10,r11
ram:0002b55a  st.b r11,0x0[r7]
ram:0002b55e  st.b r12,0x0[r6]
ram:0002b562  mov r6,r11
ram:0002b564  mov r11,r10
ram:0002b566  jmp [lp]
*/
