// sig_ls_360_b1_4 @ ram:0002c016  (198 bytes)

/* Reads LS 360 b1.4; status 0 = good */

byte * sig_ls_360_b1_4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d4c30 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010d4bd7;
  *param_2 = (byte)(((uint)DAT_ram_010d41cd << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002c016  mov 0x0,r12
ram:0002c018  mov 0x10d4c23,r16
ram:0002c01e  addi 0xd,r16,r17
ram:0002c022  ld.bu 0x0[r17],r14
ram:0002c026  andi 0x80,r14,r15
ram:0002c02a  cmp r0,r15
ram:0002c02c  be 0x0002c032
ram:0002c02e  mov 0x1,r10
ram:0002c030  br 0x0002c034
ram:0002c032  LAB_ram_0002c032: mov 0x0,r10
ram:0002c034  LAB_ram_0002c034: mov r12,r13
ram:0002c036  movea 0xfd,r0,r18
ram:0002c03a  and r18,r13
ram:0002c03c  andi 0x1,r10,r12
ram:0002c040  shl 0x1,r12
ram:0002c042  or r12,r13
ram:0002c044  mov r13,r12
ram:0002c046  zxb r12
ram:0002c048  mov 0x1,r13
ram:0002c04a  movhi 0x10d,r0,r10
ram:0002c04e  ld.bu 0x4c1c[r10],r10
ram:0002c052  andi 0x20,r10,r11
ram:0002c056  cmp r0,r11
ram:0002c058  bne 0x0002c072
ram:0002c05a  mov 0x10d4c1c,r16
ram:0002c060  addi 0x1,r16,r17
ram:0002c064  ld.bu 0x0[r17],r14
ram:0002c068  andi 0x20,r14,r15
ram:0002c06c  cmp r0,r15
ram:0002c06e  bne 0x0002c072
ram:0002c070  mov 0x0,r13
ram:0002c072  LAB_ram_0002c072: cmp r0,r13
ram:0002c074  setfe r10
ram:0002c078  mov r12,r13
ram:0002c07a  movea 0xdf,r0,r18
ram:0002c07e  and r18,r13
ram:0002c080  andi 0x1,r10,r12
ram:0002c084  shl 0x5,r12
ram:0002c086  or r12,r13
ram:0002c088  mov r13,r12
ram:0002c08a  zxb r12
ram:0002c08c  mov 0x10d4bca,r10
ram:0002c092  addi 0xd,r10,r11
ram:0002c096  ld.bu 0x0[r11],r16
ram:0002c09a  mov r16,r17
ram:0002c09c  shr 0x7,r17
ram:0002c09e  mov r17,r15
ram:0002c0a0  zxb r15
ram:0002c0a2  andi 0x1,r15,r14
ram:0002c0a6  cmp r0,r14
ram:0002c0a8  setfe r10
ram:0002c0ac  mov r12,r13
ram:0002c0ae  movea 0xfe,r0,r18
ram:0002c0b2  and r18,r13
ram:0002c0b4  andi 0x1,r10,r12
ram:0002c0b8  or r12,r13
ram:0002c0ba  mov r13,r12
ram:0002c0bc  zxb r12
ram:0002c0be  movhi 0x10d,r0,r11
ram:0002c0c2  ld.bu 0x41cd[r11],r11
ram:0002c0c6  mov r11,r10
ram:0002c0c8  shl 0x1b,r10
ram:0002c0ca  shr 0x1f,r10
ram:0002c0cc  mov r10,r11
ram:0002c0ce  st.b r11,0x0[r7]
ram:0002c0d2  st.b r12,0x0[r6]
ram:0002c0d6  mov r6,r11
ram:0002c0d8  mov r11,r10
ram:0002c0da  jmp [lp]
*/
