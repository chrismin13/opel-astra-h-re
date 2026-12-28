// FUN_ram_0005ed8c @ ram:0005ed8c  (54 bytes)

undefined4 FUN_ram_0005ed8c(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fae94_ram_000f5d0c + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_000fae88_ram_000f5d08 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005ed8c  ld.bu 0x0[r6],r17
ram:0005ed90  zxb r7
ram:0005ed92  cmp r0,r17
ram:0005ed94  be 0x0005edac
ram:0005ed96  movhi 0xf,r0,r11
ram:0005ed9a  ld.w 0x5d08[r11],r11
ram:0005ed9e  shl 0x2,r7
ram:0005eda0  addi -0x4,r7,r15
ram:0005eda4  add r11,r15
ram:0005eda6  ld.w 0x0[r15],r10
ram:0005edaa  br 0x0005edc0
ram:0005edac  LAB_ram_0005edac: movhi 0xf,r0,r13
ram:0005edb0  ld.w 0x5d0c[r13],r13
ram:0005edb4  shl 0x2,r7
ram:0005edb6  addi -0x4,r7,r17
ram:0005edba  add r13,r17
ram:0005edbc  ld.w 0x0[r17],r10
ram:0005edc0  LAB_ram_0005edc0: jmp [lp]
*/
