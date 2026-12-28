// FUN_ram_000714b2 @ ram:000714b2  (58 bytes)

undefined4 FUN_ram_000714b2(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = *param_1;
  }
  else if (param_2 == 1) {
    uVar1 = param_1[1];
  }
  else if (param_2 < 3) {
    uVar1 = param_1[2];
  }
  else if (param_2 == 3) {
    uVar1 = param_1[3];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000714b2  mov 0x0,r10
ram:000714b4  mov r7,r11
ram:000714b6  cmp 0x1,r11
ram:000714b8  bc 0x000714c4
ram:000714ba  be 0x000714ca
ram:000714bc  cmp 0x3,r11
ram:000714be  bc 0x000714d4
ram:000714c0  be 0x000714de
ram:000714c2  br 0x000714e6
ram:000714c4  LAB_ram_000714c4: ld.w 0x0[r6],r10
ram:000714c8  br 0x000714e6
ram:000714ca  LAB_ram_000714ca: addi 0x4,r6,r17
ram:000714ce  ld.w 0x0[r17],r10
ram:000714d2  br 0x000714e6
ram:000714d4  LAB_ram_000714d4: addi 0x8,r6,r16
ram:000714d8  ld.w 0x0[r16],r10
ram:000714dc  br 0x000714e6
ram:000714de  LAB_ram_000714de: addi 0xc,r6,r15
ram:000714e2  ld.w 0x0[r15],r10
ram:000714e6  LAB_ram_000714e6: mov r10,r11
ram:000714e8  mov r11,r10
ram:000714ea  jmp [lp]
*/
