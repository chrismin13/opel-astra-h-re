// FUN_ram_0002ca86 @ ram:0002ca86  (72 bytes)

undefined4 FUN_ram_0002ca86(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  FUN_ram_000ac3c4();
  if ((DAT_ram_01003585 != '\0') && (DAT_ram_01003587 != '\0')) {
    uVar1 = 1;
  }
  FUN_ram_000ac3da();
  return uVar1;
}


/* ---- disassembly ----
ram:0002ca86  add -0x8,sp
ram:0002ca88  st.w lp,0x4[sp]
ram:0002ca8c  st.w r29,0x0[sp]
ram:0002ca90  mov 0x0,r29
ram:0002ca92  jarl 0x000ac3c4,lp
ram:0002ca96  movhi 0x100,r0,r17
ram:0002ca9a  ld.bu 0x3585[r17],r17
ram:0002ca9e  cmp r0,r17
ram:0002caa0  be 0x0002cab6
ram:0002caa2  mov 0x1003584,r15
ram:0002caa8  addi 0x2,r15,r16
ram:0002caac  ld.bu 0x1[r16],r14
ram:0002cab0  cmp r0,r14
ram:0002cab2  be 0x0002cab6
ram:0002cab4  mov 0x1,r29
ram:0002cab6  LAB_ram_0002cab6: jarl 0x000ac3da,lp
ram:0002caba  mov r29,r13
ram:0002cabc  mov r13,r11
ram:0002cabe  zxb r11
ram:0002cac0  mov r11,r10
ram:0002cac2  ld.w 0x4[sp],lp
ram:0002cac6  ld.w 0x0[sp],r29
ram:0002caca  add 0x8,sp
ram:0002cacc  jmp [lp]
*/
