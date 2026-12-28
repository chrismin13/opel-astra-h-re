// sig_ls_340_b0_3 @ ram:0002b250  (198 bytes)

/* Reads LS 340 b0.3; status 0 = good */

byte * sig_ls_340_b0_3(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555a & 0x40;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5501 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4afc << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b250  mov 0x0,r12
ram:0002b252  mov 0x10d554b,r16
ram:0002b258  addi 0xf,r16,r17
ram:0002b25c  ld.bu 0x0[r17],r14
ram:0002b260  andi 0x40,r14,r15
ram:0002b264  cmp r0,r15
ram:0002b266  be 0x0002b26c
ram:0002b268  mov 0x1,r10
ram:0002b26a  br 0x0002b26e
ram:0002b26c  LAB_ram_0002b26c: mov 0x0,r10
ram:0002b26e  LAB_ram_0002b26e: mov r12,r13
ram:0002b270  movea 0xfd,r0,r18
ram:0002b274  and r18,r13
ram:0002b276  andi 0x1,r10,r12
ram:0002b27a  shl 0x1,r12
ram:0002b27c  or r12,r13
ram:0002b27e  mov r13,r12
ram:0002b280  zxb r12
ram:0002b282  mov 0x1,r13
ram:0002b284  movhi 0x10d,r0,r10
ram:0002b288  ld.bu 0x5544[r10],r10
ram:0002b28c  andi 0x20,r10,r11
ram:0002b290  cmp r0,r11
ram:0002b292  bne 0x0002b2ac
ram:0002b294  mov 0x10d5544,r16
ram:0002b29a  addi 0x1,r16,r17
ram:0002b29e  ld.bu 0x0[r17],r14
ram:0002b2a2  andi 0x20,r14,r15
ram:0002b2a6  cmp r0,r15
ram:0002b2a8  bne 0x0002b2ac
ram:0002b2aa  mov 0x0,r13
ram:0002b2ac  LAB_ram_0002b2ac: cmp r0,r13
ram:0002b2ae  setfe r10
ram:0002b2b2  mov r12,r13
ram:0002b2b4  movea 0xdf,r0,r18
ram:0002b2b8  and r18,r13
ram:0002b2ba  andi 0x1,r10,r12
ram:0002b2be  shl 0x5,r12
ram:0002b2c0  or r12,r13
ram:0002b2c2  mov r13,r12
ram:0002b2c4  zxb r12
ram:0002b2c6  mov 0x10d54f2,r10
ram:0002b2cc  addi 0xf,r10,r11
ram:0002b2d0  ld.bu 0x0[r11],r16
ram:0002b2d4  mov r16,r17
ram:0002b2d6  shr 0x6,r17
ram:0002b2d8  mov r17,r15
ram:0002b2da  zxb r15
ram:0002b2dc  andi 0x1,r15,r14
ram:0002b2e0  cmp r0,r14
ram:0002b2e2  setfe r10
ram:0002b2e6  mov r12,r13
ram:0002b2e8  movea 0xfe,r0,r18
ram:0002b2ec  and r18,r13
ram:0002b2ee  andi 0x1,r10,r12
ram:0002b2f2  or r12,r13
ram:0002b2f4  mov r13,r12
ram:0002b2f6  zxb r12
ram:0002b2f8  movhi 0x10d,r0,r11
ram:0002b2fc  ld.bu 0x4afc[r11],r11
ram:0002b300  mov r11,r10
ram:0002b302  shl 0x1c,r10
ram:0002b304  shr 0x1f,r10
ram:0002b306  mov r10,r11
ram:0002b308  st.b r11,0x0[r7]
ram:0002b30c  st.b r12,0x0[r6]
ram:0002b310  mov r6,r11
ram:0002b312  mov r11,r10
ram:0002b314  jmp [lp]
*/
