// CMainScreen_SetActiveFus @ ram:000939bc  (822 bytes)

/* Tab grey (0x4000) or usable (0x8000) by the active function unit bits */

void CMainScreen_SetActiveFus(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 & 8) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0xc,uVar1);
  if ((*param_2 & 0x80) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x124,uVar1);
  if ((param_2[1] & 2) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x23c,uVar1);
  if ((*param_2 & 0x10) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x354,uVar1);
  if ((*param_2 & 8) == 0) {
    CMainPageCombo_SetAudioActive(param_1 + 0x14dc,0);
  }
  else {
    CMainPageCombo_SetAudioActive(param_1 + 0x14dc,1);
  }
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuAmFm = %d.",((int)(char)*param_2 & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuAudio = %d.",((int)(char)*param_2 & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuBc = %d.",((int)(char)*param_2 & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuCc = %d.",((int)(char)param_2[1] & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuCd = %d.",((int)(char)*param_2 & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuCdc = %d.",((int)(char)*param_2 & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuDab = %d.",((int)(char)param_2[1] & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuEcc = %d.",((int)(char)param_2[1] & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuMain = %d.",((int)(char)param_2[1] & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuNavi = %d.",((int)(char)param_2[1] & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuPhone = %d.",*param_2 >> 7);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuSettings = %d.",((int)(char)param_2[1] & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuSound = %d.",((int)(char)*param_2 & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuTape = %d.",param_2[1] & 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("noFu = %d.",*param_2 & 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("unused = %d.",param_2[1] >> 7);
  *(undefined2 *)(param_1 + 0x20a0) = *(undefined2 *)param_2;
  return;
}


/* ---- disassembly ----
ram:000939bc  add -0xc,sp
ram:000939be  st.w lp,0x8[sp]
ram:000939c2  st.w r28,0x4[sp]
ram:000939c6  st.w r29,0x0[sp]
ram:000939ca  mov r6,r28
ram:000939cc  mov r7,r29
ram:000939ce  tst1 0x3,0x0[r29]
ram:000939d2  be 0x000939da
ram:000939d4  ori 0x8000,r0,r10
ram:000939d8  br 0x000939de
ram:000939da  LAB_ram_000939da: movea 0x4000,r0,r10
ram:000939de  LAB_ram_000939de: movea 0xc,r28,r6
ram:000939e2  mov r10,r17
ram:000939e4  mov r17,r7
ram:000939e6  jarl 0x0008a598,lp
ram:000939ea  tst1 0x7,0x0[r29]
ram:000939ee  be 0x000939f6
ram:000939f0  ori 0x8000,r0,r10
ram:000939f4  br 0x000939fa
ram:000939f6  LAB_ram_000939f6: movea 0x4000,r0,r10
ram:000939fa  LAB_ram_000939fa: movea 0x124,r28,r6
ram:000939fe  mov r10,r16
ram:00093a00  mov r16,r7
ram:00093a02  jarl 0x0008a598,lp
ram:00093a06  tst1 0x1,0x1[r29]
ram:00093a0a  be 0x00093a12
ram:00093a0c  ori 0x8000,r0,r10
ram:00093a10  br 0x00093a16
ram:00093a12  LAB_ram_00093a12: movea 0x4000,r0,r10
ram:00093a16  LAB_ram_00093a16: movea 0x23c,r28,r6
ram:00093a1a  mov r10,r15
ram:00093a1c  mov r15,r7
ram:00093a1e  jarl 0x0008a598,lp
ram:00093a22  tst1 0x4,0x0[r29]
ram:00093a26  be 0x00093a2e
ram:00093a28  ori 0x8000,r0,r10
ram:00093a2c  br 0x00093a32
ram:00093a2e  LAB_ram_00093a2e: movea 0x4000,r0,r10
ram:00093a32  LAB_ram_00093a32: movea 0x354,r28,r6
ram:00093a36  mov r10,r14
ram:00093a38  mov r14,r7
ram:00093a3a  jarl 0x0008a598,lp
ram:00093a3e  tst1 0x3,0x0[r29]
ram:00093a42  be 0x00093a50
ram:00093a44  movea 0x14dc,r28,r6
ram:00093a48  mov 0x1,r7
ram:00093a4a  jarl 0x00095d80,lp
ram:00093a4e  br 0x00093a5a
ram:00093a50  LAB_ram_00093a50: movea 0x14dc,r28,r6
ram:00093a54  mov 0x0,r7
ram:00093a56  jarl 0x00095d80,lp
ram:00093a5a  LAB_ram_00093a5a: jarl 0x0009192a,lp
ram:00093a5e  ld.w 0x5c[r10],r6
ram:00093a62  jarl 0x0002e140,lp
ram:00093a66  mov r10,r6
ram:00093a68  mov 0x8,r7
ram:00093a6a  jarl 0x0002e1d4,lp
ram:00093a6e  ld.b 0x0[r29],r13
ram:00093a72  shl 0x1e,r13
ram:00093a74  shr 0x1f,r13
ram:00093a76  mov r13,r7
ram:00093a78  mov 0xd62e8,r6
ram:00093a7e  jarl 0x0002e230,lp
ram:00093a82  jarl 0x0009192a,lp
ram:00093a86  ld.w 0x5c[r10],r6
ram:00093a8a  jarl 0x0002e140,lp
ram:00093a8e  mov r10,r6
ram:00093a90  mov 0x8,r7
ram:00093a92  jarl 0x0002e1d4,lp
ram:00093a96  ld.b 0x0[r29],r12
ram:00093a9a  shl 0x1c,r12
ram:00093a9c  shr 0x1f,r12
ram:00093a9e  mov r12,r7
ram:00093aa0  mov 0xd62b8,r6
ram:00093aa6  jarl 0x0002e230,lp
ram:00093aaa  jarl 0x0009192a,lp
ram:00093aae  ld.w 0x5c[r10],r6
ram:00093ab2  jarl 0x0002e140,lp
ram:00093ab6  mov r10,r6
ram:00093ab8  mov 0x8,r7
ram:00093aba  jarl 0x0002e1d4,lp
ram:00093abe  ld.b 0x0[r29],r11
ram:00093ac2  shl 0x1b,r11
ram:00093ac4  shr 0x1f,r11
ram:00093ac6  mov r11,r7
ram:00093ac8  mov 0xd62f8,r6
ram:00093ace  jarl 0x0002e230,lp
ram:00093ad2  jarl 0x0009192a,lp
ram:00093ad6  ld.w 0x5c[r10],r6
ram:00093ada  jarl 0x0002e140,lp
ram:00093ade  mov r10,r6
ram:00093ae0  mov 0x8,r7
ram:00093ae2  jarl 0x0002e1d4,lp
ram:00093ae6  ld.b 0x1[r29],r10
ram:00093aea  shl 0x1c,r10
ram:00093aec  shr 0x1f,r10
ram:00093aee  mov r10,r7
ram:00093af0  mov 0xd6304,r6
ram:00093af6  jarl 0x0002e230,lp
ram:00093afa  jarl 0x0009192a,lp
ram:00093afe  ld.w 0x5c[r10],r6
ram:00093b02  jarl 0x0002e140,lp
ram:00093b06  mov r10,r6
ram:00093b08  mov 0x8,r7
ram:00093b0a  jarl 0x0002e1d4,lp
ram:00093b0e  ld.b 0x0[r29],r17
ram:00093b12  shl 0x1a,r17
ram:00093b14  shr 0x1f,r17
ram:00093b16  mov r17,r7
ram:00093b18  mov 0xd6310,r6
ram:00093b1e  jarl 0x0002e230,lp
ram:00093b22  jarl 0x0009192a,lp
ram:00093b26  ld.w 0x5c[r10],r6
ram:00093b2a  jarl 0x0002e140,lp
ram:00093b2e  mov r10,r6
ram:00093b30  mov 0x8,r7
ram:00093b32  jarl 0x0002e1d4,lp
ram:00093b36  ld.b 0x0[r29],r16
ram:00093b3a  shl 0x19,r16
ram:00093b3c  shr 0x1f,r16
ram:00093b3e  mov r16,r7
ram:00093b40  mov 0xd6294,r6
ram:00093b46  jarl 0x0002e230,lp
ram:00093b4a  jarl 0x0009192a,lp
ram:00093b4e  ld.w 0x5c[r10],r6
ram:00093b52  jarl 0x0002e140,lp
ram:00093b56  mov r10,r6
ram:00093b58  mov 0x8,r7
ram:00093b5a  jarl 0x0002e1d4,lp
ram:00093b5e  ld.b 0x1[r29],r15
ram:00093b62  shl 0x19,r15
ram:00093b64  shr 0x1f,r15
ram:00093b66  mov r15,r7
ram:00093b68  mov 0xd62a0,r6
ram:00093b6e  jarl 0x0002e230,lp
ram:00093b72  jarl 0x0009192a,lp
ram:00093b76  ld.w 0x5c[r10],r6
ram:00093b7a  jarl 0x0002e140,lp
ram:00093b7e  mov r10,r6
ram:00093b80  mov 0x8,r7
ram:00093b82  jarl 0x0002e1d4,lp
ram:00093b86  ld.b 0x1[r29],r14
ram:00093b8a  shl 0x1d,r14
ram:00093b8c  shr 0x1f,r14
ram:00093b8e  mov r14,r7
ram:00093b90  mov 0xd62ac,r6
ram:00093b96  jarl 0x0002e230,lp
ram:00093b9a  jarl 0x0009192a,lp
ram:00093b9e  ld.w 0x5c[r10],r6
ram:00093ba2  jarl 0x0002e140,lp
ram:00093ba6  mov r10,r6
ram:00093ba8  mov 0x8,r7
ram:00093baa  jarl 0x0002e1d4,lp
ram:00093bae  ld.b 0x1[r29],r13
ram:00093bb2  shl 0x1b,r13
ram:00093bb4  shr 0x1f,r13
ram:00093bb6  mov r13,r7
ram:00093bb8  mov 0xd631c,r6
ram:00093bbe  jarl 0x0002e230,lp
ram:00093bc2  jarl 0x0009192a,lp
ram:00093bc6  ld.w 0x5c[r10],r6
ram:00093bca  jarl 0x0002e140,lp
ram:00093bce  mov r10,r6
ram:00093bd0  mov 0x8,r7
ram:00093bd2  jarl 0x0002e1d4,lp
ram:00093bd6  ld.b 0x1[r29],r12
ram:00093bda  shl 0x1e,r12
ram:00093bdc  shr 0x1f,r12
ram:00093bde  mov r12,r7
ram:00093be0  mov 0xd632c,r6
ram:00093be6  jarl 0x0002e230,lp
ram:00093bea  jarl 0x0009192a,lp
ram:00093bee  ld.w 0x5c[r10],r6
ram:00093bf2  jarl 0x0002e140,lp
ram:00093bf6  mov r10,r6
ram:00093bf8  mov 0x8,r7
ram:00093bfa  jarl 0x0002e1d4,lp
ram:00093bfe  ld.b 0x0[r29],r11
ram:00093c02  shl 0x18,r11
ram:00093c04  shr 0x1f,r11
ram:00093c06  mov r11,r7
ram:00093c08  mov 0xd62c8,r6
ram:00093c0e  jarl 0x0002e230,lp
ram:00093c12  jarl 0x0009192a,lp
ram:00093c16  ld.w 0x5c[r10],r6
ram:00093c1a  jarl 0x0002e140,lp
ram:00093c1e  mov r10,r6
ram:00093c20  mov 0x8,r7
ram:00093c22  jarl 0x0002e1d4,lp
ram:00093c26  ld.b 0x1[r29],r10
ram:00093c2a  shl 0x1a,r10
ram:00093c2c  shr 0x1f,r10
ram:00093c2e  mov r10,r7
ram:00093c30  mov 0xd633c,r6
ram:00093c36  jarl 0x0002e230,lp
ram:00093c3a  jarl 0x0009192a,lp
ram:00093c3e  ld.w 0x5c[r10],r6
ram:00093c42  jarl 0x0002e140,lp
ram:00093c46  mov r10,r6
ram:00093c48  mov 0x8,r7
ram:00093c4a  jarl 0x0002e1d4,lp
ram:00093c4e  ld.b 0x0[r29],r17
ram:00093c52  shl 0x1d,r17
ram:00093c54  shr 0x1f,r17
ram:00093c56  mov r17,r7
ram:00093c58  mov 0xd62d8,r6
ram:00093c5e  jarl 0x0002e230,lp
ram:00093c62  jarl 0x0009192a,lp
ram:00093c66  ld.w 0x5c[r10],r6
ram:00093c6a  jarl 0x0002e140,lp
ram:00093c6e  mov r10,r6
ram:00093c70  mov 0x8,r7
ram:00093c72  jarl 0x0002e1d4,lp
ram:00093c76  ld.b 0x1[r29],r16
ram:00093c7a  andi 0x1,r16,r16
ram:00093c7e  mov r16,r7
ram:00093c80  mov 0xd6350,r6
ram:00093c86  jarl 0x0002e230,lp
ram:00093c8a  jarl 0x0009192a,lp
ram:00093c8e  ld.w 0x5c[r10],r6
ram:00093c92  jarl 0x0002e140,lp
ram:00093c96  mov r10,r6
ram:00093c98  mov 0x8,r7
ram:00093c9a  jarl 0x0002e1d4,lp
ram:00093c9e  ld.b 0x0[r29],r15
ram:00093ca2  andi 0x1,r15,r15
ram:00093ca6  mov r15,r7
ram:00093ca8  mov 0xd6360,r6
ram:00093cae  jarl 0x0002e230,lp
ram:00093cb2  jarl 0x0009192a,lp
ram:00093cb6  ld.w 0x5c[r10],r6
ram:00093cba  jarl 0x0002e140,lp
ram:00093cbe  mov r10,r6
ram:00093cc0  mov 0x8,r7
ram:00093cc2  jarl 0x0002e1d4,lp
ram:00093cc6  ld.b 0x1[r29],r14
ram:00093cca  shl 0x18,r14
ram:00093ccc  shr 0x1f,r14
ram:00093cce  mov r14,r7
ram:00093cd0  mov 0xd636c,r6
ram:00093cd6  jarl 0x0002e230,lp
ram:00093cda  ld.hu 0x0[r29],r13
ram:00093cde  st.h r13,0x20a0[r28]
ram:00093ce2  ld.w 0x8[sp],lp
ram:00093ce6  ld.w 0x0[sp],r29
ram:00093cea  ld.w 0x4[sp],r28
ram:00093cee  add 0xc,sp
ram:00093cf0  jmp [lp]
*/
