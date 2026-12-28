// FUN_ram_0002aaec @ ram:0002aaec  (194 bytes)

byte * FUN_ram_0002aaec(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634c & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x28) == 0) && ((DAT_ram_01046335 & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f3 >> 3;
  *param_2 = DAT_ram_01045942 & 3;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aaec  mov 0x0,r12
ram:0002aaee  mov 0x104633b,r16
ram:0002aaf4  addi 0x11,r16,r17
ram:0002aaf8  ld.bu 0x0[r17],r14
ram:0002aafc  andi 0x8,r14,r15
ram:0002ab00  cmp r0,r15
ram:0002ab02  be 0x0002ab08
ram:0002ab04  mov 0x1,r10
ram:0002ab06  br 0x0002ab0a
ram:0002ab08  LAB_ram_0002ab08: mov 0x0,r10
ram:0002ab0a  LAB_ram_0002ab0a: mov r12,r13
ram:0002ab0c  movea 0xfd,r0,r18
ram:0002ab10  and r18,r13
ram:0002ab12  andi 0x1,r10,r12
ram:0002ab16  shl 0x1,r12
ram:0002ab18  or r12,r13
ram:0002ab1a  mov r13,r12
ram:0002ab1c  zxb r12
ram:0002ab1e  mov 0x1,r13
ram:0002ab20  movhi 0x104,r0,r10
ram:0002ab24  ld.bu 0x6334[r10],r10
ram:0002ab28  andi 0x28,r10,r11
ram:0002ab2c  cmp r0,r11
ram:0002ab2e  bne 0x0002ab48
ram:0002ab30  mov 0x1046334,r16
ram:0002ab36  addi 0x1,r16,r17
ram:0002ab3a  ld.bu 0x0[r17],r14
ram:0002ab3e  andi 0xc0,r14,r15
ram:0002ab42  cmp r0,r15
ram:0002ab44  bne 0x0002ab48
ram:0002ab46  mov 0x0,r13
ram:0002ab48  LAB_ram_0002ab48: cmp r0,r13
ram:0002ab4a  setfe r10
ram:0002ab4e  mov r12,r13
ram:0002ab50  movea 0xdf,r0,r18
ram:0002ab54  and r18,r13
ram:0002ab56  andi 0x1,r10,r12
ram:0002ab5a  shl 0x5,r12
ram:0002ab5c  or r12,r13
ram:0002ab5e  mov r13,r12
ram:0002ab60  zxb r12
ram:0002ab62  mov 0x10462e2,r10
ram:0002ab68  addi 0x11,r10,r11
ram:0002ab6c  ld.bu 0x0[r11],r16
ram:0002ab70  mov r16,r17
ram:0002ab72  shr 0x3,r17
ram:0002ab74  mov r17,r15
ram:0002ab76  zxb r15
ram:0002ab78  andi 0x1,r15,r14
ram:0002ab7c  cmp r0,r14
ram:0002ab7e  setfe r10
ram:0002ab82  mov r12,r13
ram:0002ab84  movea 0xfe,r0,r18
ram:0002ab88  and r18,r13
ram:0002ab8a  andi 0x1,r10,r12
ram:0002ab8e  or r12,r13
ram:0002ab90  mov r13,r12
ram:0002ab92  zxb r12
ram:0002ab94  movhi 0x104,r0,r11
ram:0002ab98  ld.bu 0x5942[r11],r11
ram:0002ab9c  andi 0x3,r11,r11
ram:0002aba0  st.b r11,0x0[r7]
ram:0002aba4  st.b r12,0x0[r6]
ram:0002aba8  mov r6,r11
ram:0002abaa  mov r11,r10
ram:0002abac  jmp [lp]
*/
