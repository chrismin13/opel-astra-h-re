// FUN_ram_0007bb9e @ ram:0007bb9e  (56 bytes)

undefined4 FUN_ram_0007bb9e(byte *param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0007bb6c(param_1);
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007bb9e  add -0x8,sp
ram:0007bba0  st.w lp,0x4[sp]
ram:0007bba4  st.w r29,0x0[sp]
ram:0007bba8  mov r6,r29
ram:0007bbaa  mov r29,r6
ram:0007bbac  jarl 0x0007bb6c,lp
ram:0007bbb0  tst1 0x2,0x0[r29]
ram:0007bbb4  bne 0x0007bbc0
ram:0007bbb6  tst1 0x1,0x0[r29]
ram:0007bbba  bne 0x0007bbc0
ram:0007bbbc  mov 0x1,r11
ram:0007bbbe  br 0x0007bbc2
ram:0007bbc0  LAB_ram_0007bbc0: mov 0x0,r11
ram:0007bbc2  LAB_ram_0007bbc2: mov r11,r17
ram:0007bbc4  mov r17,r11
ram:0007bbc6  zxb r11
ram:0007bbc8  mov r11,r10
ram:0007bbca  ld.w 0x4[sp],lp
ram:0007bbce  ld.w 0x0[sp],r29
ram:0007bbd2  add 0x8,sp
ram:0007bbd4  jmp [lp]
*/
