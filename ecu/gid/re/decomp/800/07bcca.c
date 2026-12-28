// FUN_ram_0007bcca @ ram:0007bcca  (62 bytes)

undefined4 FUN_ram_0007bcca(byte *param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0007bc98(param_1);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 4) == 0)) && ((*param_1 & 0x10) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007bcca  add -0x8,sp
ram:0007bccc  st.w lp,0x4[sp]
ram:0007bcd0  st.w r29,0x0[sp]
ram:0007bcd4  mov r6,r29
ram:0007bcd6  mov r29,r6
ram:0007bcd8  jarl 0x0007bc98,lp
ram:0007bcdc  tst1 0x1,0x0[r29]
ram:0007bce0  bne 0x0007bcf2
ram:0007bce2  tst1 0x2,0x0[r29]
ram:0007bce6  bne 0x0007bcf2
ram:0007bce8  tst1 0x4,0x0[r29]
ram:0007bcec  bne 0x0007bcf2
ram:0007bcee  mov 0x1,r11
ram:0007bcf0  br 0x0007bcf4
ram:0007bcf2  LAB_ram_0007bcf2: mov 0x0,r11
ram:0007bcf4  LAB_ram_0007bcf4: mov r11,r17
ram:0007bcf6  mov r17,r11
ram:0007bcf8  zxb r11
ram:0007bcfa  mov r11,r10
ram:0007bcfc  ld.w 0x4[sp],lp
ram:0007bd00  ld.w 0x0[sp],r29
ram:0007bd04  add 0x8,sp
ram:0007bd06  jmp [lp]
*/
