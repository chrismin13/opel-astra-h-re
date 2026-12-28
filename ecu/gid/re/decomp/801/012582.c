// FUN_ram_00012582 @ ram:00012582  (124 bytes)

uint FUN_ram_00012582(char param_1,ushort param_2)

{
  uint uVar1;
  
  for (uVar1 = (uint)(byte)(param_1 + 1); uVar1 < 0x10; uVar1 = uVar1 + 1 & 0xff) {
    if ((param_2 & (&DAT_ram_000c193a)[uVar1]) != 0) {
      return uVar1;
    }
  }
  uVar1 = 0;
  do {
    if ((param_2 & (&DAT_ram_000c193a)[uVar1]) != 0) {
      return uVar1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return 6;
}


/* ---- disassembly ----
ram:00012582  zxb r6
ram:00012584  zxh r7
ram:00012586  mov r6,r17
ram:00012588  addi 0x1,r17,r16
ram:0001258c  mov r16,r15
ram:0001258e  zxb r15
ram:00012590  mov r15,r9
ram:00012592  br 0x000125be
ram:00012594  LAB_ram_00012594: mov r9,r13
ram:00012596  shl 0x1,r13
ram:00012598  mov r13,r14
ram:0001259a  mov 0xc193a,r11
ram:000125a0  mov r14,r12
ram:000125a2  add r11,r12
ram:000125a4  ld.hu 0x0[r12],r10
ram:000125a8  mov r7,r17
ram:000125aa  mov r17,r16
ram:000125ac  and r10,r16
ram:000125ae  cmp r0,r16
ram:000125b0  be 0x000125ba
ram:000125b2  mov r9,r15
ram:000125b4  mov r15,r11
ram:000125b6  zxb r11
ram:000125b8  br 0x000125fa
ram:000125ba  LAB_ram_000125ba: add 0x1,r9
ram:000125bc  zxb r9
ram:000125be  LAB_ram_000125be: mov r9,r14
ram:000125c0  addi -0x10,r14,r0
ram:000125c4  bnc 0x00012594
ram:000125c6  mov 0x0,r9
ram:000125c8  LAB_ram_000125c8: mov r9,r12
ram:000125ca  shl 0x1,r12
ram:000125cc  mov r12,r13
ram:000125ce  mov 0xc193a,r10
ram:000125d4  mov r13,r11
ram:000125d6  add r10,r11
ram:000125d8  ld.hu 0x0[r11],r17
ram:000125dc  mov r7,r16
ram:000125de  mov r16,r15
ram:000125e0  and r17,r15
ram:000125e2  cmp r0,r15
ram:000125e4  be 0x000125ee
ram:000125e6  mov r9,r14
ram:000125e8  mov r14,r11
ram:000125ea  zxb r11
ram:000125ec  br 0x000125fa
ram:000125ee  LAB_ram_000125ee: add 0x1,r9
ram:000125f0  zxb r9
ram:000125f2  mov r9,r13
ram:000125f4  cmp 0x6,r13
ram:000125f6  bc 0x000125c8
ram:000125f8  mov 0x6,r11
ram:000125fa  LAB_ram_000125fa: mov r11,r10
ram:000125fc  jmp [lp]
*/
