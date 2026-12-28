// FUN_ram_00029568 @ ram:00029568  (190 bytes)

byte * FUN_ram_00029568(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a20 & 1;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010459c7 & 1;
  *param_2 = DAT_ram_0104500f >> 7;
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029568  mov 0x0,r9
ram:0002956a  mov 0x1045a0f,r16
ram:00029570  addi 0x11,r16,r17
ram:00029574  ld.bu 0x0[r17],r14
ram:00029578  andi 0x1,r14,r15
ram:0002957c  cmp r0,r15
ram:0002957e  be 0x00029584
ram:00029580  mov 0x1,r10
ram:00029582  br 0x00029586
ram:00029584  LAB_ram_00029584: mov 0x0,r10
ram:00029586  LAB_ram_00029586: mov r9,r13
ram:00029588  movea 0xfd,r0,r18
ram:0002958c  and r18,r13
ram:0002958e  andi 0x1,r10,r12
ram:00029592  shl 0x1,r12
ram:00029594  or r12,r13
ram:00029596  mov r13,r9
ram:00029598  zxb r9
ram:0002959a  mov 0x1,r12
ram:0002959c  movhi 0x104,r0,r10
ram:000295a0  ld.bu 0x5a08[r10],r10
ram:000295a4  andi 0x20,r10,r11
ram:000295a8  cmp r0,r11
ram:000295aa  bne 0x000295c4
ram:000295ac  mov 0x1045a08,r16
ram:000295b2  addi 0x1,r16,r17
ram:000295b6  ld.bu 0x0[r17],r14
ram:000295ba  andi 0xa0,r14,r15
ram:000295be  cmp r0,r15
ram:000295c0  bne 0x000295c4
ram:000295c2  mov 0x0,r12
ram:000295c4  LAB_ram_000295c4: cmp r0,r12
ram:000295c6  setfe r10
ram:000295ca  mov r9,r13
ram:000295cc  movea 0xdf,r0,r18
ram:000295d0  and r18,r13
ram:000295d2  andi 0x1,r10,r12
ram:000295d6  shl 0x5,r12
ram:000295d8  or r12,r13
ram:000295da  mov r13,r9
ram:000295dc  zxb r9
ram:000295de  mov 0x10459b6,r10
ram:000295e4  addi 0x11,r10,r11
ram:000295e8  ld.bu 0x0[r11],r16
ram:000295ec  andi 0x1,r16,r17
ram:000295f0  cmp r0,r17
ram:000295f2  setfe r10
ram:000295f6  mov r9,r15
ram:000295f8  movea 0xfe,r0,r18
ram:000295fc  and r18,r15
ram:000295fe  andi 0x1,r10,r14
ram:00029602  or r14,r15
ram:00029604  mov r15,r9
ram:00029606  zxb r9
ram:00029608  movhi 0x104,r0,r13
ram:0002960c  ld.bu 0x500f[r13],r13
ram:00029610  mov r13,r12
ram:00029612  shl 0x18,r12
ram:00029614  shr 0x1f,r12
ram:00029616  mov r12,r13
ram:00029618  st.b r13,0x0[r7]
ram:0002961c  st.b r9,0x0[r6]
ram:00029620  mov r6,r11
ram:00029622  mov r11,r10
ram:00029624  jmp [lp]
*/
