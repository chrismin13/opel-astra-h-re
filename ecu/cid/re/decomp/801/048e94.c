// DbgPopup_TextAlign @ ram:00048e94  (200 bytes)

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
      if (param_2 != 2) goto LAB_ram_00048edc;
      uVar1 = 0x72;
    }
  }
  else {
LAB_ram_00048edc:
    uVar1 = 0x5f;
  }
  uVar3 = iVar2 + 1U & 0xffff;
  *(undefined2 *)(iVar2 * 2 + param_1) = uVar1;
  *(undefined2 *)(uVar3 * 2 + param_1) = 0x2c;
  uVar3 = uVar3 + 1 & 0xffff;
  if (DAT_ram_010891aa == '\0') {
    if (param_3 == 0) {
      uVar1 = 99;
      goto LAB_ram_00048f30;
    }
    if (param_3 == 3) {
      uVar1 = 0x74;
      goto LAB_ram_00048f30;
    }
    if (param_3 == 4) {
      uVar1 = 0x62;
      goto LAB_ram_00048f30;
    }
  }
  uVar1 = 0x5f;
LAB_ram_00048f30:
  *(undefined2 *)(uVar3 * 2 + param_1) = uVar1;
  *(undefined2 *)((uVar3 + 1 & 0xffff) * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00048e94  add -0x10,sp
ram:00048e96  st.w lp,0xc[sp]
ram:00048e9a  st.w r27,0x8[sp]
ram:00048e9e  mov r7,r27
ram:00048ea0  st.w r28,0x4[sp]
ram:00048ea4  mov r8,r28
ram:00048ea6  st.w r29,0x0[sp]
ram:00048eaa  mov r6,r29
ram:00048eac  jarl 0x00048c46,lp
ram:00048eb0  movhi 0x109,r0,r17
ram:00048eb4  ld.bu -0x6e57[r17],r17
ram:00048eb8  mov r10,r11
ram:00048eba  cmp r0,r17
ram:00048ebc  bne 0x00048edc
ram:00048ebe  cmp 0x1,r27
ram:00048ec0  bc 0x00048ed0
ram:00048ec2  be 0x00048eca
ram:00048ec4  cmp 0x2,r27
ram:00048ec6  be 0x00048ed6
ram:00048ec8  br 0x00048edc
ram:00048eca  LAB_ram_00048eca: movea 0x6c,r0,r10
ram:00048ece  br 0x00048ee0
ram:00048ed0  LAB_ram_00048ed0: movea 0x63,r0,r10
ram:00048ed4  br 0x00048ee0
ram:00048ed6  LAB_ram_00048ed6: movea 0x72,r0,r10
ram:00048eda  br 0x00048ee0
ram:00048edc  LAB_ram_00048edc: movea 0x5f,r0,r10
ram:00048ee0  LAB_ram_00048ee0: mov r11,r16
ram:00048ee2  add 0x1,r11
ram:00048ee4  zxh r11
ram:00048ee6  mov r11,r13
ram:00048ee8  shl 0x1,r13
ram:00048eea  add r29,r13
ram:00048eec  shl 0x1,r16
ram:00048eee  add r29,r16
ram:00048ef0  st.h r10,0x0[r16]
ram:00048ef4  movea 0x2c,r0,r10
ram:00048ef8  st.h r10,0x0[r13]
ram:00048efc  movhi 0x109,r0,r17
ram:00048f00  ld.bu -0x6e56[r17],r17
ram:00048f04  add 0x1,r11
ram:00048f06  zxh r11
ram:00048f08  cmp r0,r17
ram:00048f0a  bne 0x00048f2c
ram:00048f0c  cmp r0,r28
ram:00048f0e  be 0x00048f20
ram:00048f10  cmp 0x3,r28
ram:00048f12  be 0x00048f1a
ram:00048f14  cmp 0x4,r28
ram:00048f16  be 0x00048f26
ram:00048f18  br 0x00048f2c
ram:00048f1a  LAB_ram_00048f1a: movea 0x74,r0,r10
ram:00048f1e  br 0x00048f30
ram:00048f20  LAB_ram_00048f20: movea 0x63,r0,r10
ram:00048f24  br 0x00048f30
ram:00048f26  LAB_ram_00048f26: movea 0x62,r0,r10
ram:00048f2a  br 0x00048f30
ram:00048f2c  LAB_ram_00048f2c: movea 0x5f,r0,r10
ram:00048f30  LAB_ram_00048f30: mov r11,r16
ram:00048f32  shl 0x1,r16
ram:00048f34  add r29,r16
ram:00048f36  st.h r10,0x0[r16]
ram:00048f3a  add 0x1,r11
ram:00048f3c  zxh r11
ram:00048f3e  shl 0x1,r11
ram:00048f40  add r29,r11
ram:00048f42  st.h r0,0x0[r11]
ram:00048f46  ld.w 0x8[sp],r27
ram:00048f4a  ld.w 0x4[sp],r28
ram:00048f4e  ld.w 0x0[sp],r29
ram:00048f52  ld.w 0xc[sp],lp
ram:00048f56  addi 0x10,sp,sp
ram:00048f5a  jmp [lp]
*/
