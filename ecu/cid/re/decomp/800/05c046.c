// CText_HandleWod @ ram:0005c046  (42 bytes)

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
ram:0005c046  ld.b 0x0[r7],r17
ram:0005c04a  mov 0x1,r10
ram:0005c04c  shr 0x4,r17
ram:0005c04e  bc 0x0005c06a
ram:0005c050  ld.bu 0x2[r7],r13
ram:0005c054  cmp 0x1,r13
ram:0005c056  bne 0x0005c06a
ram:0005c058  ld.bu 0x3[r7],r12
ram:0005c05c  st.b r12,0x99[r6]
ram:0005c060  ld.bu 0x4[r7],r11
ram:0005c064  st.b r11,0x98[r6]
ram:0005c068  br 0x0005c06c
ram:0005c06a  LAB_ram_0005c06a: mov 0x0,r10
ram:0005c06c  LAB_ram_0005c06c: zxb r10
ram:0005c06e  jmp [lp]
*/
