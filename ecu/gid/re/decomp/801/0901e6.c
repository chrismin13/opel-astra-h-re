// FUN_ram_000901e6 @ ram:000901e6  (42 bytes)

undefined4 FUN_ram_000901e6(int param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return 0;
}


/* ---- disassembly ----
ram:000901e6  zxb r7
ram:000901e8  mov 0x0,r10
ram:000901ea  LAB_ram_000901ea: movea 0x6a,r6,r16
ram:000901ee  mov r10,r17
ram:000901f0  add r16,r17
ram:000901f2  ld.bu 0x0[r17],r15
ram:000901f6  mov r7,r14
ram:000901f8  cmp r14,r15
ram:000901fa  bne 0x00090200
ram:000901fc  mov 0x1,r11
ram:000901fe  br 0x0009020c
ram:00090200  LAB_ram_00090200: add 0x1,r10
ram:00090202  zxb r10
ram:00090204  mov r10,r13
ram:00090206  cmp 0x4,r13
ram:00090208  bc 0x000901ea
ram:0009020a  mov 0x0,r11
ram:0009020c  LAB_ram_0009020c: mov r11,r10
ram:0009020e  jmp [lp]
*/
