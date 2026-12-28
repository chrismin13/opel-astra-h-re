// FUN_ram_0005edfc @ ram:0005edfc  (54 bytes)

undefined4 FUN_ram_0005edfc(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fc210_ram_000f70a0 + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fc1fc_ram_000f709c + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005edfc  ld.bu 0x0[r6],r17
ram:0005ee00  zxb r7
ram:0005ee02  cmp r0,r17
ram:0005ee04  be 0x0005ee1c
ram:0005ee06  movhi 0xf,r0,r11
ram:0005ee0a  ld.w 0x709c[r11],r11
ram:0005ee0e  shl 0x2,r7
ram:0005ee10  addi -0x4,r7,r15
ram:0005ee14  add r11,r15
ram:0005ee16  ld.w 0x0[r15],r10
ram:0005ee1a  br 0x0005ee30
ram:0005ee1c  LAB_ram_0005ee1c: movhi 0xf,r0,r13
ram:0005ee20  ld.w 0x70a0[r13],r13
ram:0005ee24  shl 0x2,r7
ram:0005ee26  addi -0x4,r7,r17
ram:0005ee2a  add r13,r17
ram:0005ee2c  ld.w 0x0[r17],r10
ram:0005ee30  LAB_ram_0005ee30: jmp [lp]
*/
