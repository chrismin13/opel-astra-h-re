// FUN_ram_0005ed0c @ ram:0005ed0c  (40 bytes)

undefined * FUN_ram_0005ed0c(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_2 < 3) {
    puVar1 = PTR_DAT_ram_000f904c_ram_000f5ce8 + param_2 * 0x14 + -0x14;
  }
  else {
    puVar1 = PTR_DAT_ram_000f904c_ram_000f5ce8 + 0x28;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005ed0c  zxb r7
ram:0005ed0e  cmp r0,r7
ram:0005ed10  be 0x0005ed30
ram:0005ed12  movhi 0xf,r0,r11
ram:0005ed16  ld.w 0x5ce8[r11],r11
ram:0005ed1a  cmp 0x3,r7
ram:0005ed1c  bc 0x0005ed24
ram:0005ed1e  addi 0x28,r11,r10
ram:0005ed22  br 0x0005ed32
ram:0005ed24  LAB_ram_0005ed24: mul 0x14,r7,r0
ram:0005ed28  addi -0x14,r7,r10
ram:0005ed2c  add r11,r10
ram:0005ed2e  br 0x0005ed32
ram:0005ed30  LAB_ram_0005ed30: mov 0x0,r10
ram:0005ed32  LAB_ram_0005ed32: jmp [lp]
*/
