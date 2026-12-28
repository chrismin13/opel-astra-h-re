// FUN_ram_0005edc2 @ ram:0005edc2  (54 bytes)

undefined4 FUN_ram_0005edc2(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fae74_ram_000f5d04 + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fae60_ram_000f5d00 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005edc2  ld.bu 0x0[r6],r17
ram:0005edc6  zxb r7
ram:0005edc8  cmp r0,r17
ram:0005edca  be 0x0005ede2
ram:0005edcc  movhi 0xf,r0,r11
ram:0005edd0  ld.w 0x5d00[r11],r11
ram:0005edd4  shl 0x2,r7
ram:0005edd6  addi -0x4,r7,r15
ram:0005edda  add r11,r15
ram:0005eddc  ld.w 0x0[r15],r10
ram:0005ede0  br 0x0005edf6
ram:0005ede2  LAB_ram_0005ede2: movhi 0xf,r0,r13
ram:0005ede6  ld.w 0x5d04[r13],r13
ram:0005edea  shl 0x2,r7
ram:0005edec  addi -0x4,r7,r17
ram:0005edf0  add r13,r17
ram:0005edf2  ld.w 0x0[r17],r10
ram:0005edf6  LAB_ram_0005edf6: jmp [lp]
*/
