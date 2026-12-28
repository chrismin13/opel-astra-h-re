// FUN_ram_0005e29a @ ram:0005e29a  (42 bytes)

undefined4 FUN_ram_0005e29a(int param_1,byte *param_2)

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
ram:0005e29a  ld.b 0x0[r7],r17
ram:0005e29e  mov 0x1,r10
ram:0005e2a0  shr 0x4,r17
ram:0005e2a2  bc 0x0005e2be
ram:0005e2a4  ld.bu 0x2[r7],r13
ram:0005e2a8  cmp 0x1,r13
ram:0005e2aa  bne 0x0005e2be
ram:0005e2ac  ld.bu 0x3[r7],r12
ram:0005e2b0  st.b r12,0x99[r6]
ram:0005e2b4  ld.bu 0x4[r7],r11
ram:0005e2b8  st.b r11,0x98[r6]
ram:0005e2bc  br 0x0005e2c0
ram:0005e2be  LAB_ram_0005e2be: mov 0x0,r10
ram:0005e2c0  LAB_ram_0005e2c0: zxb r10
ram:0005e2c2  jmp [lp]
*/
