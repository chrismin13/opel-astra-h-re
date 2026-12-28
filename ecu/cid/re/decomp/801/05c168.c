// CText_HandleWod @ ram:0005c168  (42 bytes)

/* [attr, -, 1, unit, text type] */

undefined4 CText_HandleWod(int param_1,byte *param_2)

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
ram:0005c168  ld.b 0x0[r7],r17
ram:0005c16c  mov 0x1,r10
ram:0005c16e  shr 0x4,r17
ram:0005c170  bc 0x0005c18c
ram:0005c172  ld.bu 0x2[r7],r13
ram:0005c176  cmp 0x1,r13
ram:0005c178  bne 0x0005c18c
ram:0005c17a  ld.bu 0x3[r7],r12
ram:0005c17e  st.b r12,0x99[r6]
ram:0005c182  ld.bu 0x4[r7],r11
ram:0005c186  st.b r11,0x98[r6]
ram:0005c18a  br 0x0005c18e
ram:0005c18c  LAB_ram_0005c18c: mov 0x0,r10
ram:0005c18e  LAB_ram_0005c18e: zxb r10
ram:0005c190  jmp [lp]
*/
