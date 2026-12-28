// FUN_ram_000a4696 @ ram:000a4696  (88 bytes)

byte FUN_ram_000a4696(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_01002470)[uVar1] == param_1) {
      return bVar2 & (&DAT_ram_010420a8)[(param_2 & 0xff) * 0x2c];
    }
    bVar2 = bVar2 << 1;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:000a4696  zxb r7
ram:000a4698  mov 0x0,r9
ram:000a469a  mulhi 0x2c,r7,r17
ram:000a469e  mov 0x104209c,r15
ram:000a46a4  mov r17,r16
ram:000a46a6  add r15,r16
ram:000a46a8  ld.bu 0xc[r16],r17
ram:000a46ac  mov 0x1,r16
ram:000a46ae  mov 0x0,r15
ram:000a46b0  LAB_ram_000a46b0: mov r15,r13
ram:000a46b2  shl 0x2,r13
ram:000a46b4  mov r13,r14
ram:000a46b6  mov 0x1002470,r11
ram:000a46bc  mov r14,r12
ram:000a46be  add r11,r12
ram:000a46c0  ld.w 0x0[r12],r10
ram:000a46c4  cmp r6,r10
ram:000a46c6  bne 0x000a46d4
ram:000a46c8  mov r16,r15
ram:000a46ca  and r17,r15
ram:000a46cc  mov r15,r14
ram:000a46ce  zxb r14
ram:000a46d0  mov r14,r9
ram:000a46d2  br 0x000a46e6
ram:000a46d4  LAB_ram_000a46d4: mov r16,r13
ram:000a46d6  shl 0x1,r13
ram:000a46d8  mov r13,r16
ram:000a46da  zxb r16
ram:000a46dc  add 0x1,r15
ram:000a46de  zxb r15
ram:000a46e0  mov r15,r12
ram:000a46e2  cmp 0x5,r12
ram:000a46e4  bc 0x000a46b0
ram:000a46e6  LAB_ram_000a46e6: mov r9,r11
ram:000a46e8  zxb r11
ram:000a46ea  mov r11,r10
ram:000a46ec  jmp [lp]
*/
