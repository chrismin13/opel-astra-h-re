// sig_ls_340_b0_7 @ ram:0002ba00  (198 bytes)

/* Reads LS 340 b0.7; status 0 = good */

byte * sig_ls_340_b0_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555b & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5502 >> 2;
  *param_2 = DAT_ram_010d4afc >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ba00  mov 0x0,r12
ram:0002ba02  mov 0x10d554b,r16
ram:0002ba08  addi 0x10,r16,r17
ram:0002ba0c  ld.bu 0x0[r17],r14
ram:0002ba10  andi 0x4,r14,r15
ram:0002ba14  cmp r0,r15
ram:0002ba16  be 0x0002ba1c
ram:0002ba18  mov 0x1,r10
ram:0002ba1a  br 0x0002ba1e
ram:0002ba1c  LAB_ram_0002ba1c: mov 0x0,r10
ram:0002ba1e  LAB_ram_0002ba1e: mov r12,r13
ram:0002ba20  movea 0xfd,r0,r18
ram:0002ba24  and r18,r13
ram:0002ba26  andi 0x1,r10,r12
ram:0002ba2a  shl 0x1,r12
ram:0002ba2c  or r12,r13
ram:0002ba2e  mov r13,r12
ram:0002ba30  zxb r12
ram:0002ba32  mov 0x1,r13
ram:0002ba34  movhi 0x10d,r0,r10
ram:0002ba38  ld.bu 0x5544[r10],r10
ram:0002ba3c  andi 0x20,r10,r11
ram:0002ba40  cmp r0,r11
ram:0002ba42  bne 0x0002ba5c
ram:0002ba44  mov 0x10d5544,r16
ram:0002ba4a  addi 0x1,r16,r17
ram:0002ba4e  ld.bu 0x0[r17],r14
ram:0002ba52  andi 0x20,r14,r15
ram:0002ba56  cmp r0,r15
ram:0002ba58  bne 0x0002ba5c
ram:0002ba5a  mov 0x0,r13
ram:0002ba5c  LAB_ram_0002ba5c: cmp r0,r13
ram:0002ba5e  setfe r10
ram:0002ba62  mov r12,r13
ram:0002ba64  movea 0xdf,r0,r18
ram:0002ba68  and r18,r13
ram:0002ba6a  andi 0x1,r10,r12
ram:0002ba6e  shl 0x5,r12
ram:0002ba70  or r12,r13
ram:0002ba72  mov r13,r12
ram:0002ba74  zxb r12
ram:0002ba76  mov 0x10d54f2,r10
ram:0002ba7c  addi 0x10,r10,r11
ram:0002ba80  ld.bu 0x0[r11],r16
ram:0002ba84  mov r16,r17
ram:0002ba86  shr 0x2,r17
ram:0002ba88  mov r17,r15
ram:0002ba8a  zxb r15
ram:0002ba8c  andi 0x1,r15,r14
ram:0002ba90  cmp r0,r14
ram:0002ba92  setfe r10
ram:0002ba96  mov r12,r13
ram:0002ba98  movea 0xfe,r0,r18
ram:0002ba9c  and r18,r13
ram:0002ba9e  andi 0x1,r10,r12
ram:0002baa2  or r12,r13
ram:0002baa4  mov r13,r12
ram:0002baa6  zxb r12
ram:0002baa8  movhi 0x10d,r0,r11
ram:0002baac  ld.bu 0x4afc[r11],r11
ram:0002bab0  mov r11,r10
ram:0002bab2  shl 0x18,r10
ram:0002bab4  shr 0x1f,r10
ram:0002bab6  mov r10,r11
ram:0002bab8  st.b r11,0x0[r7]
ram:0002babc  st.b r12,0x0[r6]
ram:0002bac0  mov r6,r11
ram:0002bac2  mov r11,r10
ram:0002bac4  jmp [lp]
*/
