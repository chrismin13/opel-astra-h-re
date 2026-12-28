// FUN_ram_000709e8 @ ram:000709e8  (34 bytes)

undefined4 FUN_ram_000709e8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0x30) != 4) && (*(int *)(param_1 + 0x30) != 5)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000709e8  mov 0x1,r10
ram:000709ea  ld.w 0x30[r6],r17
ram:000709ee  cmp 0x4,r17
ram:000709f0  be 0x000709fc
ram:000709f2  ld.w 0x30[r6],r16
ram:000709f6  cmp 0x5,r16
ram:000709f8  be 0x000709fc
ram:000709fa  mov 0x0,r10
ram:000709fc  LAB_ram_000709fc: mov r10,r15
ram:000709fe  zxb r15
ram:00070a00  mov r15,r14
ram:00070a02  mov r14,r11
ram:00070a04  zxb r11
ram:00070a06  mov r11,r10
ram:00070a08  jmp [lp]
*/
