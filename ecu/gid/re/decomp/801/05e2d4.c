// FUN_ram_0005e2d4 @ ram:0005e2d4  (42 bytes)

undefined4 FUN_ram_0005e2d4(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((*param_2 & 8) == 0) && (param_2[2] == 1)) {
    *(byte *)(param_1 + 0x99) = param_2[3];
    *(byte *)(param_1 + 0x98) = param_2[4];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005e2d4  ld.b 0x0[r7],r17
ram:0005e2d8  mov 0x1,r10
ram:0005e2da  shr 0x4,r17
ram:0005e2dc  bc 0x0005e2f8
ram:0005e2de  ld.bu 0x2[r7],r13
ram:0005e2e2  cmp 0x1,r13
ram:0005e2e4  bne 0x0005e2f8
ram:0005e2e6  ld.bu 0x3[r7],r12
ram:0005e2ea  st.b r12,0x99[r6]
ram:0005e2ee  ld.bu 0x4[r7],r11
ram:0005e2f2  st.b r11,0x98[r6]
ram:0005e2f6  br 0x0005e2fa
ram:0005e2f8  LAB_ram_0005e2f8: mov 0x0,r10
ram:0005e2fa  LAB_ram_0005e2fa: zxb r10
ram:0005e2fc  jmp [lp]
*/
