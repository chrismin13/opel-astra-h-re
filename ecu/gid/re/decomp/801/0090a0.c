// FUN_ram_000090a0 @ ram:000090a0  (250 bytes)

undefined4 FUN_ram_000090a0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (&DAT_ram_01002ab4)[param_1 * 2];
  (&DAT_ram_01002ab4)[param_1 * 2] = iVar2 + 1;
  if ((int)(uint)*(byte *)((int)&PTR_DAT_ram_01010101_ram_000c1619 + param_1 * 2) < iVar2 + 1) {
    (&DAT_ram_01002ab4)[param_1 * 2] =
         (uint)*(byte *)((int)&PTR_DAT_ram_01010101_ram_000c1619 + param_1 * 2);
  }
  do {
    uVar1 = FUN_ram_000089ce((&DAT_ram_01002ab0)[param_1 * 2]);
    if (0x13 < (int)uVar1) goto LAB_ram_00009186;
    (&DAT_ram_01002ab0)[param_1 * 2] = (&DAT_ram_01002ab0)[param_1 * 2] & ~(1 << (uVar1 & 0x1f));
  } while ((&DAT_ram_010455ce)[uVar1 * 0x10] != '\x06');
  (&DAT_ram_01002ab4)[param_1 * 2] = (&DAT_ram_01002ab4)[param_1 * 2] + -1;
  FUN_ram_00008980(uVar1);
LAB_ram_00009186:
  FUN_ram_00008a18();
  return 0;
}


/* ---- disassembly ----
ram:000090a0  add -0x8,sp
ram:000090a2  st.w lp,0x4[sp]
ram:000090a6  st.w r29,0x0[sp]
ram:000090aa  mov r6,r29
ram:000090ac  mov r29,r16
ram:000090ae  shl 0x3,r16
ram:000090b0  mov r16,r17
ram:000090b2  mov 0x1002ab0,r14
ram:000090b8  mov r17,r15
ram:000090ba  add r14,r15
ram:000090bc  ld.w 0x4[r15],r13
ram:000090c0  add 0x1,r13
ram:000090c2  st.w r13,0x4[r15]
ram:000090c6  mov r29,r11
ram:000090c8  shl 0x1,r11
ram:000090ca  mov r11,r12
ram:000090cc  mov 0xc1618,r17
ram:000090d2  mov r12,r10
ram:000090d4  add r17,r10
ram:000090d6  ld.bu 0x1[r10],r16
ram:000090da  cmp r16,r13
ram:000090dc  ble 0x00009166
ram:000090de  mov r29,r14
ram:000090e0  shl 0x3,r14
ram:000090e2  mov r14,r15
ram:000090e4  mov 0x1002ab0,r12
ram:000090ea  mov r15,r13
ram:000090ec  add r12,r13
ram:000090ee  mov r29,r10
ram:000090f0  shl 0x1,r10
ram:000090f2  mov r10,r11
ram:000090f4  mov 0xc1618,r16
ram:000090fa  mov r11,r17
ram:000090fc  add r16,r17
ram:000090fe  ld.bu 0x1[r17],r15
ram:00009102  st.w r15,0x4[r13]
ram:00009106  br 0x00009166
ram:00009108  LAB_ram_00009108: mov 0x1,r13
ram:0000910a  mov r13,r14
ram:0000910c  shl r9,r14
ram:00009110  not r14,r12
ram:00009112  mov r29,r10
ram:00009114  shl 0x3,r10
ram:00009116  mov r10,r11
ram:00009118  mov 0x1002ab0,r16
ram:0000911e  mov r11,r17
ram:00009120  add r16,r17
ram:00009122  ld.w 0x0[r17],r15
ram:00009126  and r12,r15
ram:00009128  st.w r15,0x0[r17]
ram:0000912c  mov r9,r13
ram:0000912e  shl 0x4,r13
ram:00009130  mov r13,r14
ram:00009132  mov 0x10455c0,r11
ram:00009138  mov r14,r12
ram:0000913a  add r11,r12
ram:0000913c  ld.b 0xe[r12],r10
ram:00009140  cmp 0x6,r10
ram:00009142  bne 0x00009166
ram:00009144  mov r29,r16
ram:00009146  shl 0x3,r16
ram:00009148  mov r16,r17
ram:0000914a  mov 0x1002ab0,r14
ram:00009150  mov r17,r15
ram:00009152  add r14,r15
ram:00009154  ld.w 0x4[r15],r13
ram:00009158  add -0x1,r13
ram:0000915a  st.w r13,0x4[r15]
ram:0000915e  mov r9,r6
ram:00009160  jarl 0x00008980,lp
ram:00009164  br 0x00009186
ram:00009166  LAB_ram_00009166: mov r29,r11
ram:00009168  shl 0x3,r11
ram:0000916a  mov r11,r12
ram:0000916c  mov 0x1002ab0,r17
ram:00009172  mov r12,r10
ram:00009174  add r17,r10
ram:00009176  ld.w 0x0[r10],r6
ram:0000917a  jarl 0x000089ce,lp
ram:0000917e  mov r10,r9
ram:00009180  addi -0x14,r9,r0
ram:00009184  blt 0x00009108
ram:00009186  LAB_ram_00009186: jarl 0x00008a18,lp
ram:0000918a  mov 0x0,r11
ram:0000918c  mov r11,r10
ram:0000918e  ld.w 0x4[sp],lp
ram:00009192  ld.w 0x0[sp],r29
ram:00009196  add 0x8,sp
ram:00009198  jmp [lp]
*/
