// sig_ls_360_b0_0 @ ram:0002b878  (194 bytes)

/* Reads LS 360 b0.0; status 0 = good */

byte * sig_ls_360_b0_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5557 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54fe >> 3;
  *param_2 = DAT_ram_010d4af4 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b878  mov 0x0,r12
ram:0002b87a  mov 0x10d554b,r16
ram:0002b880  addi 0xc,r16,r17
ram:0002b884  ld.bu 0x0[r17],r14
ram:0002b888  andi 0x8,r14,r15
ram:0002b88c  cmp r0,r15
ram:0002b88e  be 0x0002b894
ram:0002b890  mov 0x1,r10
ram:0002b892  br 0x0002b896
ram:0002b894  LAB_ram_0002b894: mov 0x0,r10
ram:0002b896  LAB_ram_0002b896: mov r12,r13
ram:0002b898  movea 0xfd,r0,r18
ram:0002b89c  and r18,r13
ram:0002b89e  andi 0x1,r10,r12
ram:0002b8a2  shl 0x1,r12
ram:0002b8a4  or r12,r13
ram:0002b8a6  mov r13,r12
ram:0002b8a8  zxb r12
ram:0002b8aa  mov 0x1,r13
ram:0002b8ac  movhi 0x10d,r0,r10
ram:0002b8b0  ld.bu 0x5544[r10],r10
ram:0002b8b4  andi 0x20,r10,r11
ram:0002b8b8  cmp r0,r11
ram:0002b8ba  bne 0x0002b8d4
ram:0002b8bc  mov 0x10d5544,r16
ram:0002b8c2  addi 0x1,r16,r17
ram:0002b8c6  ld.bu 0x0[r17],r14
ram:0002b8ca  andi 0x20,r14,r15
ram:0002b8ce  cmp r0,r15
ram:0002b8d0  bne 0x0002b8d4
ram:0002b8d2  mov 0x0,r13
ram:0002b8d4  LAB_ram_0002b8d4: cmp r0,r13
ram:0002b8d6  setfe r10
ram:0002b8da  mov r12,r13
ram:0002b8dc  movea 0xdf,r0,r18
ram:0002b8e0  and r18,r13
ram:0002b8e2  andi 0x1,r10,r12
ram:0002b8e6  shl 0x5,r12
ram:0002b8e8  or r12,r13
ram:0002b8ea  mov r13,r12
ram:0002b8ec  zxb r12
ram:0002b8ee  mov 0x10d54f2,r10
ram:0002b8f4  addi 0xc,r10,r11
ram:0002b8f8  ld.bu 0x0[r11],r16
ram:0002b8fc  mov r16,r17
ram:0002b8fe  shr 0x3,r17
ram:0002b900  mov r17,r15
ram:0002b902  zxb r15
ram:0002b904  andi 0x1,r15,r14
ram:0002b908  cmp r0,r14
ram:0002b90a  setfe r10
ram:0002b90e  mov r12,r13
ram:0002b910  movea 0xfe,r0,r18
ram:0002b914  and r18,r13
ram:0002b916  andi 0x1,r10,r12
ram:0002b91a  or r12,r13
ram:0002b91c  mov r13,r12
ram:0002b91e  zxb r12
ram:0002b920  movhi 0x10d,r0,r11
ram:0002b924  ld.bu 0x4af4[r11],r11
ram:0002b928  andi 0x1,r11,r11
ram:0002b92c  st.b r11,0x0[r7]
ram:0002b930  st.b r12,0x0[r6]
ram:0002b934  mov r6,r11
ram:0002b936  mov r11,r10
ram:0002b938  jmp [lp]
*/
