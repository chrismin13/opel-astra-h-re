// sig_ls_360_b0_5 @ ram:0002b62e  (190 bytes)

/* Reads LS 360 b0.5; status 0 = good */

byte * sig_ls_360_b0_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d5558 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d54ff & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4af4 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b62e  mov 0x0,r9
ram:0002b630  mov 0x10d554b,r16
ram:0002b636  addi 0xd,r16,r17
ram:0002b63a  ld.bu 0x0[r17],r14
ram:0002b63e  andi 0x1,r14,r15
ram:0002b642  cmp r0,r15
ram:0002b644  be 0x0002b64a
ram:0002b646  mov 0x1,r10
ram:0002b648  br 0x0002b64c
ram:0002b64a  LAB_ram_0002b64a: mov 0x0,r10
ram:0002b64c  LAB_ram_0002b64c: mov r9,r13
ram:0002b64e  movea 0xfd,r0,r18
ram:0002b652  and r18,r13
ram:0002b654  andi 0x1,r10,r12
ram:0002b658  shl 0x1,r12
ram:0002b65a  or r12,r13
ram:0002b65c  mov r13,r9
ram:0002b65e  zxb r9
ram:0002b660  mov 0x1,r12
ram:0002b662  movhi 0x10d,r0,r10
ram:0002b666  ld.bu 0x5544[r10],r10
ram:0002b66a  andi 0x20,r10,r11
ram:0002b66e  cmp r0,r11
ram:0002b670  bne 0x0002b68a
ram:0002b672  mov 0x10d5544,r16
ram:0002b678  addi 0x1,r16,r17
ram:0002b67c  ld.bu 0x0[r17],r14
ram:0002b680  andi 0x20,r14,r15
ram:0002b684  cmp r0,r15
ram:0002b686  bne 0x0002b68a
ram:0002b688  mov 0x0,r12
ram:0002b68a  LAB_ram_0002b68a: cmp r0,r12
ram:0002b68c  setfe r10
ram:0002b690  mov r9,r13
ram:0002b692  movea 0xdf,r0,r18
ram:0002b696  and r18,r13
ram:0002b698  andi 0x1,r10,r12
ram:0002b69c  shl 0x5,r12
ram:0002b69e  or r12,r13
ram:0002b6a0  mov r13,r9
ram:0002b6a2  zxb r9
ram:0002b6a4  mov 0x10d54f2,r10
ram:0002b6aa  addi 0xd,r10,r11
ram:0002b6ae  ld.bu 0x0[r11],r16
ram:0002b6b2  andi 0x1,r16,r17
ram:0002b6b6  cmp r0,r17
ram:0002b6b8  setfe r10
ram:0002b6bc  mov r9,r15
ram:0002b6be  movea 0xfe,r0,r18
ram:0002b6c2  and r18,r15
ram:0002b6c4  andi 0x1,r10,r14
ram:0002b6c8  or r14,r15
ram:0002b6ca  mov r15,r9
ram:0002b6cc  zxb r9
ram:0002b6ce  movhi 0x10d,r0,r13
ram:0002b6d2  ld.bu 0x4af4[r13],r13
ram:0002b6d6  mov r13,r12
ram:0002b6d8  shl 0x1a,r12
ram:0002b6da  shr 0x1f,r12
ram:0002b6dc  mov r12,r13
ram:0002b6de  st.b r13,0x0[r7]
ram:0002b6e2  st.b r9,0x0[r6]
ram:0002b6e6  mov r6,r11
ram:0002b6e8  mov r11,r10
ram:0002b6ea  jmp [lp]
*/
