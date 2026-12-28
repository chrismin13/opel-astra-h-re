// FUN_ram_0005edc6 @ ram:0005edc6  (54 bytes)

undefined4 FUN_ram_0005edc6(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fc230_ram_000f70a8 + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fc224_ram_000f70a4 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005edc6  ld.bu 0x0[r6],r17
ram:0005edca  zxb r7
ram:0005edcc  cmp r0,r17
ram:0005edce  be 0x0005ede6
ram:0005edd0  movhi 0xf,r0,r11
ram:0005edd4  ld.w 0x70a4[r11],r11
ram:0005edd8  shl 0x2,r7
ram:0005edda  addi -0x4,r7,r15
ram:0005edde  add r11,r15
ram:0005ede0  ld.w 0x0[r15],r10
ram:0005ede4  br 0x0005edfa
ram:0005ede6  LAB_ram_0005ede6: movhi 0xf,r0,r13
ram:0005edea  ld.w 0x70a8[r13],r13
ram:0005edee  shl 0x2,r7
ram:0005edf0  addi -0x4,r7,r17
ram:0005edf4  add r13,r17
ram:0005edf6  ld.w 0x0[r17],r10
ram:0005edfa  LAB_ram_0005edfa: jmp [lp]
*/
