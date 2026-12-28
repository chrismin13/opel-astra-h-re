// FUN_ram_00085fae @ ram:00085fae  (88 bytes)

undefined4 FUN_ram_00085fae(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_0002a430(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) &&
     ((cStack_d == '\x05' || ((cStack_d == '\x06' || (cStack_d == '\n')))))) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085fae  add -0x10,sp
ram:00085fb0  st.w lp,0xc[sp]
ram:00085fb4  st.w r28,0x8[sp]
ram:00085fb8  st.w r29,0x4[sp]
ram:00085fbc  mov r6,r29
ram:00085fbe  mov 0x1,r28
ram:00085fc0  mov r29,r6
ram:00085fc2  movea 0x3,sp,r7
ram:00085fc6  jarl 0x0002a430,lp
ram:00085fca  tst1 0x1,0x0[r29]
ram:00085fce  bne 0x00085ff0
ram:00085fd0  tst1 0x4,0x0[r29]
ram:00085fd4  bne 0x00085ff0
ram:00085fd6  ld.bu 0x3[sp],r17
ram:00085fda  cmp 0x5,r17
ram:00085fdc  be 0x00085fee
ram:00085fde  ld.bu 0x3[sp],r16
ram:00085fe2  cmp 0x6,r16
ram:00085fe4  be 0x00085fee
ram:00085fe6  ld.bu 0x3[sp],r15
ram:00085fea  cmp 0xa,r15
ram:00085fec  bne 0x00085ff0
ram:00085fee  LAB_ram_00085fee: mov 0x0,r28
ram:00085ff0  LAB_ram_00085ff0: mov r28,r11
ram:00085ff2  mov r11,r10
ram:00085ff4  ld.w 0xc[sp],lp
ram:00085ff8  ld.w 0x4[sp],r29
ram:00085ffc  ld.w 0x8[sp],r28
ram:00086000  addi 0x10,sp,sp
ram:00086004  jmp [lp]
*/
