// FUN_ram_0002b162 @ ram:0002b162  (190 bytes)

byte * FUN_ram_0002b162(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1f & 1;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010459c6 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045008 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b162  mov 0x0,r9
ram:0002b164  mov 0x1045a0f,r16
ram:0002b16a  addi 0x10,r16,r17
ram:0002b16e  ld.bu 0x0[r17],r14
ram:0002b172  andi 0x1,r14,r15
ram:0002b176  cmp r0,r15
ram:0002b178  be 0x0002b17e
ram:0002b17a  mov 0x1,r10
ram:0002b17c  br 0x0002b180
ram:0002b17e  LAB_ram_0002b17e: mov 0x0,r10
ram:0002b180  LAB_ram_0002b180: mov r9,r13
ram:0002b182  movea 0xfd,r0,r18
ram:0002b186  and r18,r13
ram:0002b188  andi 0x1,r10,r12
ram:0002b18c  shl 0x1,r12
ram:0002b18e  or r12,r13
ram:0002b190  mov r13,r9
ram:0002b192  zxb r9
ram:0002b194  mov 0x1,r12
ram:0002b196  movhi 0x104,r0,r10
ram:0002b19a  ld.bu 0x5a08[r10],r10
ram:0002b19e  andi 0x20,r10,r11
ram:0002b1a2  cmp r0,r11
ram:0002b1a4  bne 0x0002b1be
ram:0002b1a6  mov 0x1045a08,r16
ram:0002b1ac  addi 0x1,r16,r17
ram:0002b1b0  ld.bu 0x0[r17],r14
ram:0002b1b4  andi 0x20,r14,r15
ram:0002b1b8  cmp r0,r15
ram:0002b1ba  bne 0x0002b1be
ram:0002b1bc  mov 0x0,r12
ram:0002b1be  LAB_ram_0002b1be: cmp r0,r12
ram:0002b1c0  setfe r10
ram:0002b1c4  mov r9,r13
ram:0002b1c6  movea 0xdf,r0,r18
ram:0002b1ca  and r18,r13
ram:0002b1cc  andi 0x1,r10,r12
ram:0002b1d0  shl 0x5,r12
ram:0002b1d2  or r12,r13
ram:0002b1d4  mov r13,r9
ram:0002b1d6  zxb r9
ram:0002b1d8  mov 0x10459b6,r10
ram:0002b1de  addi 0x10,r10,r11
ram:0002b1e2  ld.bu 0x0[r11],r16
ram:0002b1e6  andi 0x1,r16,r17
ram:0002b1ea  cmp r0,r17
ram:0002b1ec  setfe r10
ram:0002b1f0  mov r9,r15
ram:0002b1f2  movea 0xfe,r0,r18
ram:0002b1f6  and r18,r15
ram:0002b1f8  andi 0x1,r10,r14
ram:0002b1fc  or r14,r15
ram:0002b1fe  mov r15,r9
ram:0002b200  zxb r9
ram:0002b202  movhi 0x104,r0,r13
ram:0002b206  ld.bu 0x5008[r13],r13
ram:0002b20a  mov r13,r12
ram:0002b20c  shl 0x1a,r12
ram:0002b20e  shr 0x1f,r12
ram:0002b210  mov r12,r13
ram:0002b212  st.b r13,0x0[r7]
ram:0002b216  st.b r9,0x0[r6]
ram:0002b21a  mov r6,r11
ram:0002b21c  mov r11,r10
ram:0002b21e  jmp [lp]
*/
