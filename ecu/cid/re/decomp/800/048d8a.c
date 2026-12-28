// DbgPopup_TextAlign @ ram:00048d8a  (200 bytes)

/* service console: shows c/l/r and c/t/b */

void DbgPopup_TextAlign(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DbgPopup_TextStart();
  if (DAT_ram_010891a9 == '\0') {
    if (param_2 == 0) {
      uVar1 = 99;
    }
    else if (param_2 == 1) {
      uVar1 = 0x6c;
    }
    else {
      if (param_2 != 2) goto LAB_ram_00048dd2;
      uVar1 = 0x72;
    }
  }
  else {
LAB_ram_00048dd2:
    uVar1 = 0x5f;
  }
  uVar3 = iVar2 + 1U & 0xffff;
  *(undefined2 *)(iVar2 * 2 + param_1) = uVar1;
  *(undefined2 *)(uVar3 * 2 + param_1) = 0x2c;
  uVar3 = uVar3 + 1 & 0xffff;
  if (DAT_ram_010891aa == '\0') {
    if (param_3 == 0) {
      uVar1 = 99;
      goto LAB_ram_00048e26;
    }
    if (param_3 == 3) {
      uVar1 = 0x74;
      goto LAB_ram_00048e26;
    }
    if (param_3 == 4) {
      uVar1 = 0x62;
      goto LAB_ram_00048e26;
    }
  }
  uVar1 = 0x5f;
LAB_ram_00048e26:
  *(undefined2 *)(uVar3 * 2 + param_1) = uVar1;
  *(undefined2 *)((uVar3 + 1 & 0xffff) * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00048d8a  add -0x10,sp
ram:00048d8c  st.w lp,0xc[sp]
ram:00048d90  st.w r27,0x8[sp]
ram:00048d94  mov r7,r27
ram:00048d96  st.w r28,0x4[sp]
ram:00048d9a  mov r8,r28
ram:00048d9c  st.w r29,0x0[sp]
ram:00048da0  mov r6,r29
ram:00048da2  jarl 0x00048b3c,lp
ram:00048da6  movhi 0x109,r0,r17
ram:00048daa  ld.bu -0x6e57[r17],r17
ram:00048dae  mov r10,r11
ram:00048db0  cmp r0,r17
ram:00048db2  bne 0x00048dd2
ram:00048db4  cmp 0x1,r27
ram:00048db6  bc 0x00048dc6
ram:00048db8  be 0x00048dc0
ram:00048dba  cmp 0x2,r27
ram:00048dbc  be 0x00048dcc
ram:00048dbe  br 0x00048dd2
ram:00048dc0  LAB_ram_00048dc0: movea 0x6c,r0,r10
ram:00048dc4  br 0x00048dd6
ram:00048dc6  LAB_ram_00048dc6: movea 0x63,r0,r10
ram:00048dca  br 0x00048dd6
ram:00048dcc  LAB_ram_00048dcc: movea 0x72,r0,r10
ram:00048dd0  br 0x00048dd6
ram:00048dd2  LAB_ram_00048dd2: movea 0x5f,r0,r10
ram:00048dd6  LAB_ram_00048dd6: mov r11,r16
ram:00048dd8  add 0x1,r11
ram:00048dda  zxh r11
ram:00048ddc  mov r11,r13
ram:00048dde  shl 0x1,r13
ram:00048de0  add r29,r13
ram:00048de2  shl 0x1,r16
ram:00048de4  add r29,r16
ram:00048de6  st.h r10,0x0[r16]
ram:00048dea  movea 0x2c,r0,r10
ram:00048dee  st.h r10,0x0[r13]
ram:00048df2  movhi 0x109,r0,r17
ram:00048df6  ld.bu -0x6e56[r17],r17
ram:00048dfa  add 0x1,r11
ram:00048dfc  zxh r11
ram:00048dfe  cmp r0,r17
ram:00048e00  bne 0x00048e22
ram:00048e02  cmp r0,r28
ram:00048e04  be 0x00048e16
ram:00048e06  cmp 0x3,r28
ram:00048e08  be 0x00048e10
ram:00048e0a  cmp 0x4,r28
ram:00048e0c  be 0x00048e1c
ram:00048e0e  br 0x00048e22
ram:00048e10  LAB_ram_00048e10: movea 0x74,r0,r10
ram:00048e14  br 0x00048e26
ram:00048e16  LAB_ram_00048e16: movea 0x63,r0,r10
ram:00048e1a  br 0x00048e26
ram:00048e1c  LAB_ram_00048e1c: movea 0x62,r0,r10
ram:00048e20  br 0x00048e26
ram:00048e22  LAB_ram_00048e22: movea 0x5f,r0,r10
ram:00048e26  LAB_ram_00048e26: mov r11,r16
ram:00048e28  shl 0x1,r16
ram:00048e2a  add r29,r16
ram:00048e2c  st.h r10,0x0[r16]
ram:00048e30  add 0x1,r11
ram:00048e32  zxh r11
ram:00048e34  shl 0x1,r11
ram:00048e36  add r29,r11
ram:00048e38  st.h r0,0x0[r11]
ram:00048e3c  ld.w 0x8[sp],r27
ram:00048e40  ld.w 0x4[sp],r28
ram:00048e44  ld.w 0x0[sp],r29
ram:00048e48  ld.w 0xc[sp],lp
ram:00048e4c  addi 0x10,sp,sp
ram:00048e50  jmp [lp]
*/
