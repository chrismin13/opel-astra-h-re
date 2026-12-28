// Tpl_PopupFrame @ ram:0005d3f6  (40 bytes)

/* popup size 1..3 (F904C) */

undefined * Tpl_PopupFrame(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_2 < 3) {
    puVar1 = PTR_PTR_ram_00125de0 + param_2 * 0x14 + -0x14;
  }
  else {
    puVar1 = PTR_PTR_ram_00125de0 + 0x28;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005d3f6  zxb r7
ram:0005d3f8  cmp r0,r7
ram:0005d3fa  be 0x0005d41a
ram:0005d3fc  movhi 0x12,r0,r11
ram:0005d400  ld.w 0x5de0[r11],r11
ram:0005d404  cmp 0x3,r7
ram:0005d406  bc 0x0005d40e
ram:0005d408  addi 0x28,r11,r10
ram:0005d40c  br 0x0005d41c
ram:0005d40e  LAB_ram_0005d40e: mul 0x14,r7,r0
ram:0005d412  addi -0x14,r7,r10
ram:0005d416  add r11,r10
ram:0005d418  br 0x0005d41c
ram:0005d41a  LAB_ram_0005d41a: mov 0x0,r10
ram:0005d41c  LAB_ram_0005d41c: jmp [lp]
*/
