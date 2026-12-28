// FUN_ram_0005ed46 @ ram:0005ed46  (40 bytes)

undefined * FUN_ram_0005ed46(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_2 < 3) {
    puVar1 = PTR_DAT_ram_000fa3e8_ram_000f7084 + param_2 * 0x14 + -0x14;
  }
  else {
    puVar1 = PTR_DAT_ram_000fa3e8_ram_000f7084 + 0x28;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005ed46  zxb r7
ram:0005ed48  cmp r0,r7
ram:0005ed4a  be 0x0005ed6a
ram:0005ed4c  movhi 0xf,r0,r11
ram:0005ed50  ld.w 0x7084[r11],r11
ram:0005ed54  cmp 0x3,r7
ram:0005ed56  bc 0x0005ed5e
ram:0005ed58  addi 0x28,r11,r10
ram:0005ed5c  br 0x0005ed6c
ram:0005ed5e  LAB_ram_0005ed5e: mul 0x14,r7,r0
ram:0005ed62  addi -0x14,r7,r10
ram:0005ed66  add r11,r10
ram:0005ed68  br 0x0005ed6c
ram:0005ed6a  LAB_ram_0005ed6a: mov 0x0,r10
ram:0005ed6c  LAB_ram_0005ed6c: jmp [lp]
*/
