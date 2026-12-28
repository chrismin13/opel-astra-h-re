// FUN_ram_00043b84 @ ram:00043b84  (170 bytes)

undefined4 FUN_ram_00043b84(int param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + param_1 + 0x230) & 4) == 0) {
    *param_3 = *param_3 & 0xfb;
  }
  else {
    *param_3 = *param_3 | 4;
  }
  if ((*(byte *)(param_2 + param_1 + 0x230) & 8) == 0) {
    *param_3 = *param_3 & 0xf7;
  }
  else {
    *param_3 = *param_3 | 8;
  }
  if ((*(byte *)(param_2 + param_1 + 0x230) & 1) == 0) {
    *param_3 = *param_3 & 0xfe;
  }
  else {
    *param_3 = *param_3 | 1;
  }
  if ((*(byte *)(param_2 + param_1 + 0x230) & 2) == 0) {
    *param_3 = *param_3 & 0xfd;
  }
  else {
    *param_3 = *param_3 | 2;
  }
  uVar1 = 1;
  if (((((*(byte *)(param_2 + param_1 + 0x230) & 4) == 0) &&
       ((*(byte *)(param_2 + param_1 + 0x230) & 8) == 0)) &&
      ((*(byte *)(param_2 + param_1 + 0x230) & 1) == 0)) &&
     ((*(byte *)(param_2 + param_1 + 0x230) & 2) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00043b84  movea 0x230,r6,r16
ram:00043b88  mov r7,r17
ram:00043b8a  add r16,r17
ram:00043b8c  tst1 0x2,0x0[r17]
ram:00043b90  be 0x00043b98
ram:00043b92  set1 0x2,0x0[r8]
ram:00043b96  br 0x00043b9c
ram:00043b98  LAB_ram_00043b98: clr1 0x2,0x0[r8]
ram:00043b9c  LAB_ram_00043b9c: movea 0x230,r6,r14
ram:00043ba0  mov r7,r15
ram:00043ba2  add r14,r15
ram:00043ba4  tst1 0x3,0x0[r15]
ram:00043ba8  be 0x00043bb0
ram:00043baa  set1 0x3,0x0[r8]
ram:00043bae  br 0x00043bb4
ram:00043bb0  LAB_ram_00043bb0: clr1 0x3,0x0[r8]
ram:00043bb4  LAB_ram_00043bb4: movea 0x230,r6,r12
ram:00043bb8  mov r7,r13
ram:00043bba  add r12,r13
ram:00043bbc  tst1 0x0,0x0[r13]
ram:00043bc0  be 0x00043bc8
ram:00043bc2  set1 0x0,0x0[r8]
ram:00043bc6  br 0x00043bcc
ram:00043bc8  LAB_ram_00043bc8: clr1 0x0,0x0[r8]
ram:00043bcc  LAB_ram_00043bcc: movea 0x230,r6,r10
ram:00043bd0  mov r7,r11
ram:00043bd2  add r10,r11
ram:00043bd4  tst1 0x1,0x0[r11]
ram:00043bd8  be 0x00043be0
ram:00043bda  set1 0x1,0x0[r8]
ram:00043bde  br 0x00043be4
ram:00043be0  LAB_ram_00043be0: clr1 0x1,0x0[r8]
ram:00043be4  LAB_ram_00043be4: mov 0x1,r9
ram:00043be6  movea 0x230,r6,r16
ram:00043bea  mov r7,r17
ram:00043bec  add r16,r17
ram:00043bee  tst1 0x2,0x0[r17]
ram:00043bf2  bne 0x00043c20
ram:00043bf4  movea 0x230,r6,r14
ram:00043bf8  mov r7,r15
ram:00043bfa  add r14,r15
ram:00043bfc  tst1 0x3,0x0[r15]
ram:00043c00  bne 0x00043c20
ram:00043c02  movea 0x230,r6,r12
ram:00043c06  mov r7,r13
ram:00043c08  add r12,r13
ram:00043c0a  tst1 0x0,0x0[r13]
ram:00043c0e  bne 0x00043c20
ram:00043c10  movea 0x230,r6,r10
ram:00043c14  mov r7,r11
ram:00043c16  add r10,r11
ram:00043c18  tst1 0x1,0x0[r11]
ram:00043c1c  bne 0x00043c20
ram:00043c1e  mov 0x0,r9
ram:00043c20  LAB_ram_00043c20: mov r9,r17
ram:00043c22  zxb r17
ram:00043c24  mov r17,r16
ram:00043c26  mov r16,r11
ram:00043c28  zxb r11
ram:00043c2a  mov r11,r10
ram:00043c2c  jmp [lp]
*/
