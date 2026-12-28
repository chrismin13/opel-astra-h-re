// CMainPageBlank_Setup @ ram:00095dc0  (520 bytes)

/* Page 0x93: blank page with header; inferred: read in the code, not tried in the emulator */

void CMainPageBlank_Setup(int param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0x90) = 1;
  CWodItem_SetAttribute(param_1 + 0x8c,0);
  CWodItem_SetIcon(param_1 + 0x8c,0x21,0);
  *(undefined1 *)(param_1 + 0xa0) = 2;
  CWodItem_SetAttribute(param_1 + 0x9c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x9c,0xd,2);
  *(undefined1 *)(param_1 + 0xb0) = 3;
  CWodItem_SetAttribute(param_1 + 0xac,0);
  CWodItem_SetTwoBytesA(param_1 + 0xac,4,0x22);
  *(undefined1 *)(param_1 + 0xc0) = 4;
  CWodItem_SetAttribute(param_1 + 0xbc,0);
  CWodItem_SetTwoBytesA(param_1 + 0xbc,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd0) = 5;
  CWodItem_SetAttribute(param_1 + 0xcc,0);
  CWodItem_SetTwoBytesA(param_1 + 0xcc,3,0xb0);
  *(undefined1 *)(param_1 + 0xe0) = 6;
  CWodItem_SetAttribute(param_1 + 0xdc,0x4000);
  CWodTextItem_SetText(param_1 + 0xdc,0,0);
  *(undefined1 *)(param_1 + 0xc) = 0x93;
  CWodPage_SetCursor(param_1,1);
  CWodPage_SetSize(param_1,6);
  for (uVar1 = 0; uVar1 < 5; uVar1 = uVar1 + 1 & 0xffff) {
    CWodPage_AddItem(param_1,uVar1 * 0x10 + param_1 + 0x8c);
  }
  CWodPage_AddItem(param_1,param_1 + 0xdc);
  return;
}


/* ---- disassembly ----
ram:00095dc0  add -0x10,sp
ram:00095dc2  st.w lp,0xc[sp]
ram:00095dc6  st.w r27,0x8[sp]
ram:00095dca  st.w r28,0x4[sp]
ram:00095dce  st.w r29,0x0[sp]
ram:00095dd2  mov r6,r28
ram:00095dd4  mov 0x0,r29
ram:00095dd6  mov r29,r16
ram:00095dd8  shl 0x4,r16
ram:00095dda  mov r16,r17
ram:00095ddc  movea 0x8c,r28,r14
ram:00095de0  mov r17,r15
ram:00095de2  add r14,r15
ram:00095de4  mov r15,r10
ram:00095de6  mov 0x1,r13
ram:00095de8  st.b r13,0x4[r10]
ram:00095dec  mov r29,r11
ram:00095dee  shl 0x4,r11
ram:00095df0  mov r11,r12
ram:00095df2  movea 0x8c,r28,r17
ram:00095df6  mov r12,r10
ram:00095df8  add r17,r10
ram:00095dfa  mov r10,r6
ram:00095dfc  mov 0x0,r7
ram:00095dfe  jarl 0x0008a598,lp
ram:00095e02  mov r29,r10
ram:00095e04  add 0x1,r29
ram:00095e06  zxh r29
ram:00095e08  mov r10,r15
ram:00095e0a  shl 0x4,r15
ram:00095e0c  mov r15,r16
ram:00095e0e  movea 0x8c,r28,r13
ram:00095e12  mov r16,r14
ram:00095e14  add r13,r14
ram:00095e16  mov r14,r6
ram:00095e18  movea 0x21,r0,r7
ram:00095e1c  mov 0x0,r8
ram:00095e1e  jarl 0x0008a712,lp
ram:00095e22  mov r29,r11
ram:00095e24  shl 0x4,r11
ram:00095e26  mov r11,r12
ram:00095e28  movea 0x8c,r28,r17
ram:00095e2c  mov r12,r10
ram:00095e2e  add r17,r10
ram:00095e30  mov 0x2,r16
ram:00095e32  st.b r16,0x4[r10]
ram:00095e36  mov r29,r14
ram:00095e38  shl 0x4,r14
ram:00095e3a  mov r14,r15
ram:00095e3c  movea 0x8c,r28,r12
ram:00095e40  mov r15,r13
ram:00095e42  add r12,r13
ram:00095e44  mov r13,r6
ram:00095e46  mov 0x0,r7
ram:00095e48  jarl 0x0008a598,lp
ram:00095e4c  mov r29,r10
ram:00095e4e  add 0x1,r29
ram:00095e50  zxh r29
ram:00095e52  shl 0x4,r10
ram:00095e54  mov r10,r11
ram:00095e56  movea 0x8c,r28,r16
ram:00095e5a  mov r11,r17
ram:00095e5c  add r16,r17
ram:00095e5e  mov r17,r6
ram:00095e60  mov 0xd,r7
ram:00095e62  mov 0x2,r8
ram:00095e64  jarl 0x0008a6f0,lp
ram:00095e68  mov r29,r14
ram:00095e6a  shl 0x4,r14
ram:00095e6c  mov r14,r15
ram:00095e6e  movea 0x8c,r28,r12
ram:00095e72  mov r15,r13
ram:00095e74  add r12,r13
ram:00095e76  mov r13,r10
ram:00095e78  mov 0x3,r11
ram:00095e7a  st.b r11,0x4[r10]
ram:00095e7e  mov r29,r17
ram:00095e80  shl 0x4,r17
ram:00095e82  mov r17,r10
ram:00095e84  movea 0x8c,r28,r15
ram:00095e88  mov r10,r16
ram:00095e8a  add r15,r16
ram:00095e8c  mov r16,r6
ram:00095e8e  mov 0x0,r7
ram:00095e90  jarl 0x0008a598,lp
ram:00095e94  mov r29,r10
ram:00095e96  add 0x1,r29
ram:00095e98  zxh r29
ram:00095e9a  mov r10,r13
ram:00095e9c  shl 0x4,r13
ram:00095e9e  mov r13,r14
ram:00095ea0  movea 0x8c,r28,r11
ram:00095ea4  mov r14,r12
ram:00095ea6  add r11,r12
ram:00095ea8  mov r12,r6
ram:00095eaa  mov 0x4,r7
ram:00095eac  movea 0x22,r0,r8
ram:00095eb0  jarl 0x0008a6f0,lp
ram:00095eb4  mov r29,r17
ram:00095eb6  shl 0x4,r17
ram:00095eb8  mov r17,r10
ram:00095eba  movea 0x8c,r28,r15
ram:00095ebe  mov r10,r16
ram:00095ec0  add r15,r16
ram:00095ec2  mov r16,r10
ram:00095ec4  mov 0x4,r14
ram:00095ec6  st.b r14,0x4[r10]
ram:00095eca  mov r29,r12
ram:00095ecc  shl 0x4,r12
ram:00095ece  mov r12,r13
ram:00095ed0  movea 0x8c,r28,r10
ram:00095ed4  mov r13,r11
ram:00095ed6  add r10,r11
ram:00095ed8  mov r11,r6
ram:00095eda  mov 0x0,r7
ram:00095edc  jarl 0x0008a598,lp
ram:00095ee0  mov r29,r10
ram:00095ee2  add 0x1,r29
ram:00095ee4  zxh r29
ram:00095ee6  mov r10,r16
ram:00095ee8  shl 0x4,r16
ram:00095eea  mov r16,r17
ram:00095eec  movea 0x8c,r28,r14
ram:00095ef0  mov r17,r15
ram:00095ef2  add r14,r15
ram:00095ef4  mov r15,r6
ram:00095ef6  mov 0xc,r7
ram:00095ef8  movea 0x20,r0,r8
ram:00095efc  jarl 0x0008a6f0,lp
ram:00095f00  mov r29,r12
ram:00095f02  shl 0x4,r12
ram:00095f04  mov r12,r13
ram:00095f06  movea 0x8c,r28,r10
ram:00095f0a  mov r13,r11
ram:00095f0c  add r10,r11
ram:00095f0e  mov r11,r10
ram:00095f10  mov 0x5,r17
ram:00095f12  st.b r17,0x4[r10]
ram:00095f16  mov r29,r15
ram:00095f18  shl 0x4,r15
ram:00095f1a  mov r15,r16
ram:00095f1c  movea 0x8c,r28,r13
ram:00095f20  mov r16,r14
ram:00095f22  add r13,r14
ram:00095f24  mov r14,r6
ram:00095f26  mov 0x0,r7
ram:00095f28  jarl 0x0008a598,lp
ram:00095f2c  mov r29,r10
ram:00095f2e  add 0x1,r29
ram:00095f30  zxh r29
ram:00095f32  mov r10,r11
ram:00095f34  shl 0x4,r11
ram:00095f36  mov r11,r12
ram:00095f38  movea 0x8c,r28,r17
ram:00095f3c  mov r12,r10
ram:00095f3e  add r17,r10
ram:00095f40  mov r10,r6
ram:00095f42  mov 0x3,r7
ram:00095f44  movea 0xb0,r0,r8
ram:00095f48  jarl 0x0008a6f0,lp
ram:00095f4c  mov 0x6,r16
ram:00095f4e  st.b r16,0xe0[r28]
ram:00095f52  movea 0xdc,r28,r6
ram:00095f56  movea 0x4000,r0,r7
ram:00095f5a  jarl 0x0008a598,lp
ram:00095f5e  movea 0xdc,r28,r6
ram:00095f62  mov 0x0,r7
ram:00095f64  mov 0x0,r8
ram:00095f66  jarl 0x0008a754,lp
ram:00095f6a  movea 0x93,r0,r15
ram:00095f6e  st.b r15,0xc[r28]
ram:00095f72  mov r28,r6
ram:00095f74  mov 0x1,r7
ram:00095f76  jarl 0x0008daae,lp
ram:00095f7a  mov r28,r6
ram:00095f7c  mov 0x6,r7
ram:00095f7e  jarl 0x0008da96,lp
ram:00095f82  mov 0x0,r27
ram:00095f84  br 0x00095fa0
ram:00095f86  LAB_ram_00095f86: mov r28,r6
ram:00095f88  mov r27,r13
ram:00095f8a  shl 0x4,r13
ram:00095f8c  mov r13,r14
ram:00095f8e  movea 0x8c,r28,r11
ram:00095f92  mov r14,r12
ram:00095f94  add r11,r12
ram:00095f96  mov r12,r7
ram:00095f98  jarl 0x0008d89a,lp
ram:00095f9c  add 0x1,r27
ram:00095f9e  zxh r27
ram:00095fa0  LAB_ram_00095fa0: mov r27,r10
ram:00095fa2  mov r29,r17
ram:00095fa4  cmp r17,r10
ram:00095fa6  bc 0x00095f86
ram:00095fa8  mov r28,r6
ram:00095faa  movea 0xdc,r28,r7
ram:00095fae  jarl 0x0008d89a,lp
ram:00095fb2  ld.w 0xc[sp],lp
ram:00095fb6  ld.w 0x0[sp],r29
ram:00095fba  ld.w 0x4[sp],r28
ram:00095fbe  ld.w 0x8[sp],r27
ram:00095fc2  addi 0x10,sp,sp
ram:00095fc6  jmp [lp]
*/
