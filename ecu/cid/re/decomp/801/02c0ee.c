// sig_ls_360_b1_2 @ ram:0002c0ee  (198 bytes)

/* Reads LS 360 b1.2; status 0 = good */

byte * sig_ls_360_b1_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5558 & 0x20;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54ff >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d4af5 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c0ee  mov 0x0,r12
ram:0002c0f0  mov 0x10d554b,r16
ram:0002c0f6  addi 0xd,r16,r17
ram:0002c0fa  ld.bu 0x0[r17],r14
ram:0002c0fe  andi 0x20,r14,r15
ram:0002c102  cmp r0,r15
ram:0002c104  be 0x0002c10a
ram:0002c106  mov 0x1,r10
ram:0002c108  br 0x0002c10c
ram:0002c10a  LAB_ram_0002c10a: mov 0x0,r10
ram:0002c10c  LAB_ram_0002c10c: mov r12,r13
ram:0002c10e  movea 0xfd,r0,r18
ram:0002c112  and r18,r13
ram:0002c114  andi 0x1,r10,r12
ram:0002c118  shl 0x1,r12
ram:0002c11a  or r12,r13
ram:0002c11c  mov r13,r12
ram:0002c11e  zxb r12
ram:0002c120  mov 0x1,r13
ram:0002c122  movhi 0x10d,r0,r10
ram:0002c126  ld.bu 0x5544[r10],r10
ram:0002c12a  andi 0x20,r10,r11
ram:0002c12e  cmp r0,r11
ram:0002c130  bne 0x0002c14a
ram:0002c132  mov 0x10d5544,r16
ram:0002c138  addi 0x1,r16,r17
ram:0002c13c  ld.bu 0x0[r17],r14
ram:0002c140  andi 0x20,r14,r15
ram:0002c144  cmp r0,r15
ram:0002c146  bne 0x0002c14a
ram:0002c148  mov 0x0,r13
ram:0002c14a  LAB_ram_0002c14a: cmp r0,r13
ram:0002c14c  setfe r10
ram:0002c150  mov r12,r13
ram:0002c152  movea 0xdf,r0,r18
ram:0002c156  and r18,r13
ram:0002c158  andi 0x1,r10,r12
ram:0002c15c  shl 0x5,r12
ram:0002c15e  or r12,r13
ram:0002c160  mov r13,r12
ram:0002c162  zxb r12
ram:0002c164  mov 0x10d54f2,r10
ram:0002c16a  addi 0xd,r10,r11
ram:0002c16e  ld.bu 0x0[r11],r16
ram:0002c172  mov r16,r17
ram:0002c174  shr 0x5,r17
ram:0002c176  mov r17,r15
ram:0002c178  zxb r15
ram:0002c17a  andi 0x1,r15,r14
ram:0002c17e  cmp r0,r14
ram:0002c180  setfe r10
ram:0002c184  mov r12,r13
ram:0002c186  movea 0xfe,r0,r18
ram:0002c18a  and r18,r13
ram:0002c18c  andi 0x1,r10,r12
ram:0002c190  or r12,r13
ram:0002c192  mov r13,r12
ram:0002c194  zxb r12
ram:0002c196  movhi 0x10d,r0,r11
ram:0002c19a  ld.bu 0x4af5[r11],r11
ram:0002c19e  mov r11,r10
ram:0002c1a0  shl 0x1d,r10
ram:0002c1a2  shr 0x1f,r10
ram:0002c1a4  mov r10,r11
ram:0002c1a6  st.b r11,0x0[r7]
ram:0002c1aa  st.b r12,0x0[r6]
ram:0002c1ae  mov r6,r11
ram:0002c1b0  mov r11,r10
ram:0002c1b2  jmp [lp]
*/
