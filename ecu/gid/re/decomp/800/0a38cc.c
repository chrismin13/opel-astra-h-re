// FUN_ram_000a38cc @ ram:000a38cc  (88 bytes)

byte FUN_ram_000a38cc(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_0100246c)[uVar1] == param_1) {
      return bVar2 & (&DAT_ram_01041780)[(param_2 & 0xff) * 0x2c];
    }
    bVar2 = bVar2 << 1;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:000a38cc  zxb r7
ram:000a38ce  mov 0x0,r9
ram:000a38d0  mulhi 0x2c,r7,r17
ram:000a38d4  mov 0x1041774,r15
ram:000a38da  mov r17,r16
ram:000a38dc  add r15,r16
ram:000a38de  ld.bu 0xc[r16],r17
ram:000a38e2  mov 0x1,r16
ram:000a38e4  mov 0x0,r15
ram:000a38e6  LAB_ram_000a38e6: mov r15,r13
ram:000a38e8  shl 0x2,r13
ram:000a38ea  mov r13,r14
ram:000a38ec  mov 0x100246c,r11
ram:000a38f2  mov r14,r12
ram:000a38f4  add r11,r12
ram:000a38f6  ld.w 0x0[r12],r10
ram:000a38fa  cmp r6,r10
ram:000a38fc  bne 0x000a390a
ram:000a38fe  mov r16,r15
ram:000a3900  and r17,r15
ram:000a3902  mov r15,r14
ram:000a3904  zxb r14
ram:000a3906  mov r14,r9
ram:000a3908  br 0x000a391c
ram:000a390a  LAB_ram_000a390a: mov r16,r13
ram:000a390c  shl 0x1,r13
ram:000a390e  mov r13,r16
ram:000a3910  zxb r16
ram:000a3912  add 0x1,r15
ram:000a3914  zxb r15
ram:000a3916  mov r15,r12
ram:000a3918  cmp 0x5,r12
ram:000a391a  bc 0x000a38e6
ram:000a391c  LAB_ram_000a391c: mov r9,r11
ram:000a391e  zxb r11
ram:000a3920  mov r11,r10
ram:000a3922  jmp [lp]
*/
