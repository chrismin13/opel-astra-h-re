// FUN_ram_0002b848 @ ram:0002b848  (198 bytes)

byte * FUN_ram_0002b848(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01045a1b & 0x80;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010459c2;
  *param_2 = (byte)(((uint)DAT_ram_01045000 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b848  mov 0x0,r12
ram:0002b84a  mov 0x1045a0f,r16
ram:0002b850  addi 0xc,r16,r17
ram:0002b854  ld.bu 0x0[r17],r14
ram:0002b858  andi 0x80,r14,r15
ram:0002b85c  cmp r0,r15
ram:0002b85e  be 0x0002b864
ram:0002b860  mov 0x1,r10
ram:0002b862  br 0x0002b866
ram:0002b864  LAB_ram_0002b864: mov 0x0,r10
ram:0002b866  LAB_ram_0002b866: mov r12,r13
ram:0002b868  movea 0xfd,r0,r18
ram:0002b86c  and r18,r13
ram:0002b86e  andi 0x1,r10,r12
ram:0002b872  shl 0x1,r12
ram:0002b874  or r12,r13
ram:0002b876  mov r13,r12
ram:0002b878  zxb r12
ram:0002b87a  mov 0x1,r13
ram:0002b87c  movhi 0x104,r0,r10
ram:0002b880  ld.bu 0x5a08[r10],r10
ram:0002b884  andi 0x20,r10,r11
ram:0002b888  cmp r0,r11
ram:0002b88a  bne 0x0002b8a4
ram:0002b88c  mov 0x1045a08,r16
ram:0002b892  addi 0x1,r16,r17
ram:0002b896  ld.bu 0x0[r17],r14
ram:0002b89a  andi 0x20,r14,r15
ram:0002b89e  cmp r0,r15
ram:0002b8a0  bne 0x0002b8a4
ram:0002b8a2  mov 0x0,r13
ram:0002b8a4  LAB_ram_0002b8a4: cmp r0,r13
ram:0002b8a6  setfe r10
ram:0002b8aa  mov r12,r13
ram:0002b8ac  movea 0xdf,r0,r18
ram:0002b8b0  and r18,r13
ram:0002b8b2  andi 0x1,r10,r12
ram:0002b8b6  shl 0x5,r12
ram:0002b8b8  or r12,r13
ram:0002b8ba  mov r13,r12
ram:0002b8bc  zxb r12
ram:0002b8be  mov 0x10459b6,r10
ram:0002b8c4  addi 0xc,r10,r11
ram:0002b8c8  ld.bu 0x0[r11],r16
ram:0002b8cc  mov r16,r17
ram:0002b8ce  shr 0x7,r17
ram:0002b8d0  mov r17,r15
ram:0002b8d2  zxb r15
ram:0002b8d4  andi 0x1,r15,r14
ram:0002b8d8  cmp r0,r14
ram:0002b8da  setfe r10
ram:0002b8de  mov r12,r13
ram:0002b8e0  movea 0xfe,r0,r18
ram:0002b8e4  and r18,r13
ram:0002b8e6  andi 0x1,r10,r12
ram:0002b8ea  or r12,r13
ram:0002b8ec  mov r13,r12
ram:0002b8ee  zxb r12
ram:0002b8f0  movhi 0x104,r0,r11
ram:0002b8f4  ld.bu 0x5000[r11],r11
ram:0002b8f8  mov r11,r10
ram:0002b8fa  shl 0x1b,r10
ram:0002b8fc  shr 0x1f,r10
ram:0002b8fe  mov r10,r11
ram:0002b900  st.b r11,0x0[r7]
ram:0002b904  st.b r12,0x0[r6]
ram:0002b908  mov r6,r11
ram:0002b90a  mov r11,r10
ram:0002b90c  jmp [lp]
*/
