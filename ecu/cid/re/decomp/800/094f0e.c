// CMainPageBlank_Setup @ ram:00094f0e  (520 bytes)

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
ram:00094f0e  add -0x10,sp
ram:00094f10  st.w lp,0xc[sp]
ram:00094f14  st.w r27,0x8[sp]
ram:00094f18  st.w r28,0x4[sp]
ram:00094f1c  st.w r29,0x0[sp]
ram:00094f20  mov r6,r28
ram:00094f22  mov 0x0,r29
ram:00094f24  mov r29,r16
ram:00094f26  shl 0x4,r16
ram:00094f28  mov r16,r17
ram:00094f2a  movea 0x8c,r28,r14
ram:00094f2e  mov r17,r15
ram:00094f30  add r14,r15
ram:00094f32  mov r15,r10
ram:00094f34  mov 0x1,r13
ram:00094f36  st.b r13,0x4[r10]
ram:00094f3a  mov r29,r11
ram:00094f3c  shl 0x4,r11
ram:00094f3e  mov r11,r12
ram:00094f40  movea 0x8c,r28,r17
ram:00094f44  mov r12,r10
ram:00094f46  add r17,r10
ram:00094f48  mov r10,r6
ram:00094f4a  mov 0x0,r7
ram:00094f4c  jarl 0x00089aea,lp
ram:00094f50  mov r29,r10
ram:00094f52  add 0x1,r29
ram:00094f54  zxh r29
ram:00094f56  mov r10,r15
ram:00094f58  shl 0x4,r15
ram:00094f5a  mov r15,r16
ram:00094f5c  movea 0x8c,r28,r13
ram:00094f60  mov r16,r14
ram:00094f62  add r13,r14
ram:00094f64  mov r14,r6
ram:00094f66  movea 0x21,r0,r7
ram:00094f6a  mov 0x0,r8
ram:00094f6c  jarl 0x00089c64,lp
ram:00094f70  mov r29,r11
ram:00094f72  shl 0x4,r11
ram:00094f74  mov r11,r12
ram:00094f76  movea 0x8c,r28,r17
ram:00094f7a  mov r12,r10
ram:00094f7c  add r17,r10
ram:00094f7e  mov 0x2,r16
ram:00094f80  st.b r16,0x4[r10]
ram:00094f84  mov r29,r14
ram:00094f86  shl 0x4,r14
ram:00094f88  mov r14,r15
ram:00094f8a  movea 0x8c,r28,r12
ram:00094f8e  mov r15,r13
ram:00094f90  add r12,r13
ram:00094f92  mov r13,r6
ram:00094f94  mov 0x0,r7
ram:00094f96  jarl 0x00089aea,lp
ram:00094f9a  mov r29,r10
ram:00094f9c  add 0x1,r29
ram:00094f9e  zxh r29
ram:00094fa0  shl 0x4,r10
ram:00094fa2  mov r10,r11
ram:00094fa4  movea 0x8c,r28,r16
ram:00094fa8  mov r11,r17
ram:00094faa  add r16,r17
ram:00094fac  mov r17,r6
ram:00094fae  mov 0xd,r7
ram:00094fb0  mov 0x2,r8
ram:00094fb2  jarl 0x00089c42,lp
ram:00094fb6  mov r29,r14
ram:00094fb8  shl 0x4,r14
ram:00094fba  mov r14,r15
ram:00094fbc  movea 0x8c,r28,r12
ram:00094fc0  mov r15,r13
ram:00094fc2  add r12,r13
ram:00094fc4  mov r13,r10
ram:00094fc6  mov 0x3,r11
ram:00094fc8  st.b r11,0x4[r10]
ram:00094fcc  mov r29,r17
ram:00094fce  shl 0x4,r17
ram:00094fd0  mov r17,r10
ram:00094fd2  movea 0x8c,r28,r15
ram:00094fd6  mov r10,r16
ram:00094fd8  add r15,r16
ram:00094fda  mov r16,r6
ram:00094fdc  mov 0x0,r7
ram:00094fde  jarl 0x00089aea,lp
ram:00094fe2  mov r29,r10
ram:00094fe4  add 0x1,r29
ram:00094fe6  zxh r29
ram:00094fe8  mov r10,r13
ram:00094fea  shl 0x4,r13
ram:00094fec  mov r13,r14
ram:00094fee  movea 0x8c,r28,r11
ram:00094ff2  mov r14,r12
ram:00094ff4  add r11,r12
ram:00094ff6  mov r12,r6
ram:00094ff8  mov 0x4,r7
ram:00094ffa  movea 0x22,r0,r8
ram:00094ffe  jarl 0x00089c42,lp
ram:00095002  mov r29,r17
ram:00095004  shl 0x4,r17
ram:00095006  mov r17,r10
ram:00095008  movea 0x8c,r28,r15
ram:0009500c  mov r10,r16
ram:0009500e  add r15,r16
ram:00095010  mov r16,r10
ram:00095012  mov 0x4,r14
ram:00095014  st.b r14,0x4[r10]
ram:00095018  mov r29,r12
ram:0009501a  shl 0x4,r12
ram:0009501c  mov r12,r13
ram:0009501e  movea 0x8c,r28,r10
ram:00095022  mov r13,r11
ram:00095024  add r10,r11
ram:00095026  mov r11,r6
ram:00095028  mov 0x0,r7
ram:0009502a  jarl 0x00089aea,lp
ram:0009502e  mov r29,r10
ram:00095030  add 0x1,r29
ram:00095032  zxh r29
ram:00095034  mov r10,r16
ram:00095036  shl 0x4,r16
ram:00095038  mov r16,r17
ram:0009503a  movea 0x8c,r28,r14
ram:0009503e  mov r17,r15
ram:00095040  add r14,r15
ram:00095042  mov r15,r6
ram:00095044  mov 0xc,r7
ram:00095046  movea 0x20,r0,r8
ram:0009504a  jarl 0x00089c42,lp
ram:0009504e  mov r29,r12
ram:00095050  shl 0x4,r12
ram:00095052  mov r12,r13
ram:00095054  movea 0x8c,r28,r10
ram:00095058  mov r13,r11
ram:0009505a  add r10,r11
ram:0009505c  mov r11,r10
ram:0009505e  mov 0x5,r17
ram:00095060  st.b r17,0x4[r10]
ram:00095064  mov r29,r15
ram:00095066  shl 0x4,r15
ram:00095068  mov r15,r16
ram:0009506a  movea 0x8c,r28,r13
ram:0009506e  mov r16,r14
ram:00095070  add r13,r14
ram:00095072  mov r14,r6
ram:00095074  mov 0x0,r7
ram:00095076  jarl 0x00089aea,lp
ram:0009507a  mov r29,r10
ram:0009507c  add 0x1,r29
ram:0009507e  zxh r29
ram:00095080  mov r10,r11
ram:00095082  shl 0x4,r11
ram:00095084  mov r11,r12
ram:00095086  movea 0x8c,r28,r17
ram:0009508a  mov r12,r10
ram:0009508c  add r17,r10
ram:0009508e  mov r10,r6
ram:00095090  mov 0x3,r7
ram:00095092  movea 0xb0,r0,r8
ram:00095096  jarl 0x00089c42,lp
ram:0009509a  mov 0x6,r16
ram:0009509c  st.b r16,0xe0[r28]
ram:000950a0  movea 0xdc,r28,r6
ram:000950a4  movea 0x4000,r0,r7
ram:000950a8  jarl 0x00089aea,lp
ram:000950ac  movea 0xdc,r28,r6
ram:000950b0  mov 0x0,r7
ram:000950b2  mov 0x0,r8
ram:000950b4  jarl 0x00089ca6,lp
ram:000950b8  movea 0x93,r0,r15
ram:000950bc  st.b r15,0xc[r28]
ram:000950c0  mov r28,r6
ram:000950c2  mov 0x1,r7
ram:000950c4  jarl 0x0008d000,lp
ram:000950c8  mov r28,r6
ram:000950ca  mov 0x6,r7
ram:000950cc  jarl 0x0008cfe8,lp
ram:000950d0  mov 0x0,r27
ram:000950d2  br 0x000950ee
ram:000950d4  LAB_ram_000950d4: mov r28,r6
ram:000950d6  mov r27,r13
ram:000950d8  shl 0x4,r13
ram:000950da  mov r13,r14
ram:000950dc  movea 0x8c,r28,r11
ram:000950e0  mov r14,r12
ram:000950e2  add r11,r12
ram:000950e4  mov r12,r7
ram:000950e6  jarl 0x0008cdec,lp
ram:000950ea  add 0x1,r27
ram:000950ec  zxh r27
ram:000950ee  LAB_ram_000950ee: mov r27,r10
ram:000950f0  mov r29,r17
ram:000950f2  cmp r17,r10
ram:000950f4  bc 0x000950d4
ram:000950f6  mov r28,r6
ram:000950f8  movea 0xdc,r28,r7
ram:000950fc  jarl 0x0008cdec,lp
ram:00095100  ld.w 0xc[sp],lp
ram:00095104  ld.w 0x0[sp],r29
ram:00095108  ld.w 0x4[sp],r28
ram:0009510c  ld.w 0x8[sp],r27
ram:00095110  addi 0x10,sp,sp
ram:00095114  jmp [lp]
*/
