// Tpl_PopupFrame @ ram:0005d518  (40 bytes)

/* popup size 1..3 (F904C) */

undefined * Tpl_PopupFrame(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_2 < 3) {
    puVar1 = PTR_PTR_ram_0011c7e8 + param_2 * 0x14 + -0x14;
  }
  else {
    puVar1 = PTR_PTR_ram_0011c7e8 + 0x28;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005d518  zxb r7
ram:0005d51a  cmp r0,r7
ram:0005d51c  be 0x0005d53c
ram:0005d51e  movhi 0x12,r0,r11
ram:0005d522  ld.w -0x3818[r11],r11
ram:0005d526  cmp 0x3,r7
ram:0005d528  bc 0x0005d530
ram:0005d52a  addi 0x28,r11,r10
ram:0005d52e  br 0x0005d53e
ram:0005d530  LAB_ram_0005d530: mul 0x14,r7,r0
ram:0005d534  addi -0x14,r7,r10
ram:0005d538  add r11,r10
ram:0005d53a  br 0x0005d53e
ram:0005d53c  LAB_ram_0005d53c: mov 0x0,r10
ram:0005d53e  LAB_ram_0005d53e: jmp [lp]
*/
