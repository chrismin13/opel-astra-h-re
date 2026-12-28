// FUN_ram_0002b6c4 @ ram:0002b6c4  (198 bytes)

byte * FUN_ram_0002b6c4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1f & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c6 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_01045009 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b6c4  mov 0x0,r12
ram:0002b6c6  mov 0x1045a0f,r16
ram:0002b6cc  addi 0x10,r16,r17
ram:0002b6d0  ld.bu 0x0[r17],r14
ram:0002b6d4  andi 0x8,r14,r15
ram:0002b6d8  cmp r0,r15
ram:0002b6da  be 0x0002b6e0
ram:0002b6dc  mov 0x1,r10
ram:0002b6de  br 0x0002b6e2
ram:0002b6e0  LAB_ram_0002b6e0: mov 0x0,r10
ram:0002b6e2  LAB_ram_0002b6e2: mov r12,r13
ram:0002b6e4  movea 0xfd,r0,r18
ram:0002b6e8  and r18,r13
ram:0002b6ea  andi 0x1,r10,r12
ram:0002b6ee  shl 0x1,r12
ram:0002b6f0  or r12,r13
ram:0002b6f2  mov r13,r12
ram:0002b6f4  zxb r12
ram:0002b6f6  mov 0x1,r13
ram:0002b6f8  movhi 0x104,r0,r10
ram:0002b6fc  ld.bu 0x5a08[r10],r10
ram:0002b700  andi 0x20,r10,r11
ram:0002b704  cmp r0,r11
ram:0002b706  bne 0x0002b720
ram:0002b708  mov 0x1045a08,r16
ram:0002b70e  addi 0x1,r16,r17
ram:0002b712  ld.bu 0x0[r17],r14
ram:0002b716  andi 0x20,r14,r15
ram:0002b71a  cmp r0,r15
ram:0002b71c  bne 0x0002b720
ram:0002b71e  mov 0x0,r13
ram:0002b720  LAB_ram_0002b720: cmp r0,r13
ram:0002b722  setfe r10
ram:0002b726  mov r12,r13
ram:0002b728  movea 0xdf,r0,r18
ram:0002b72c  and r18,r13
ram:0002b72e  andi 0x1,r10,r12
ram:0002b732  shl 0x5,r12
ram:0002b734  or r12,r13
ram:0002b736  mov r13,r12
ram:0002b738  zxb r12
ram:0002b73a  mov 0x10459b6,r10
ram:0002b740  addi 0x10,r10,r11
ram:0002b744  ld.bu 0x0[r11],r16
ram:0002b748  mov r16,r17
ram:0002b74a  shr 0x3,r17
ram:0002b74c  mov r17,r15
ram:0002b74e  zxb r15
ram:0002b750  andi 0x1,r15,r14
ram:0002b754  cmp r0,r14
ram:0002b756  setfe r10
ram:0002b75a  mov r12,r13
ram:0002b75c  movea 0xfe,r0,r18
ram:0002b760  and r18,r13
ram:0002b762  andi 0x1,r10,r12
ram:0002b766  or r12,r13
ram:0002b768  mov r13,r12
ram:0002b76a  zxb r12
ram:0002b76c  movhi 0x104,r0,r11
ram:0002b770  ld.bu 0x5009[r11],r11
ram:0002b774  mov r11,r10
ram:0002b776  shl 0x19,r10
ram:0002b778  shr 0x1f,r10
ram:0002b77a  mov r10,r11
ram:0002b77c  st.b r11,0x0[r7]
ram:0002b780  st.b r12,0x0[r6]
ram:0002b784  mov r6,r11
ram:0002b786  mov r11,r10
ram:0002b788  jmp [lp]
*/
