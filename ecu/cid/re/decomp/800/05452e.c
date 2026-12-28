// CList_Reset @ ram:0005452e  (200 bytes)

/* back to start values */

void CList_Reset(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x914) = 1;
  *(undefined1 *)(param_1 + 0x918) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  sVar1 = *(short *)(*(int *)(param_1 + 0x124) + 0x18);
  *(undefined1 *)(param_1 + 0x74) = 0;
  (**(code **)(*(int *)(param_1 + 0x124) + 0x1c))(param_1 + 0xf8 + (int)sVar1);
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x1d9); uVar3 = uVar3 + 1 & 0xff) {
    iVar2 = *(int *)(uVar3 * 0xd8 + param_1 + 0x208);
    (**(code **)(iVar2 + 0xf4))((int)*(short *)(iVar2 + 0xf0) + uVar3 * 0xd8 + param_1 + 0x1dc);
  }
  ListView_Reset(param_1 + 0x6ec);
  *(undefined1 *)(param_1 + 0xd9) = 0;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  CScrollBar_SetPos(param_1 + 0x7c,0);
  CScrollBar_SetTotal(param_1 + 0x7c,0);
  *(undefined1 *)(param_1 + 0xde) = 0;
  return;
}


/* ---- disassembly ----
ram:0005452e  add -0xc,sp
ram:00054530  st.w lp,0x8[sp]
ram:00054534  mov 0x1,r17
ram:00054536  st.w r28,0x4[sp]
ram:0005453a  st.w r29,0x0[sp]
ram:0005453e  mov r6,r29
ram:00054540  st.b r17,0x914[r29]
ram:00054544  st.b r0,0x918[r29]
ram:00054548  st.b r0,0x68[r29]
ram:0005454c  mov 0x1,r16
ram:0005454e  st.b r16,0x69[r29]
ram:00054552  st.b r0,0x6a[r29]
ram:00054556  st.b r0,0x71[r29]
ram:0005455a  st.w r0,0x6c[r29]
ram:0005455e  ld.w 0x124[r29],r10
ram:00054562  st.b r0,0x70[r29]
ram:00054566  st.b r0,0xd[r29]
ram:0005456a  st.b r0,0x73[r29]
ram:0005456e  ld.h 0x18[r10],r14
ram:00054572  st.b r0,0x74[r29]
ram:00054576  ld.w 0x1c[r10],r12
ram:0005457a  movea 0xf8,r29,r6
ram:0005457e  add r14,r6
ram:00054580  mov 0x54588,lp
ram:00054586  jmp [r12]
ram:00054588  mov 0x0,r28
ram:0005458a  br 0x000545b6
ram:0005458c  LAB_ram_0005458c: mulhi 0xd8,r28,r17
ram:00054590  mov r17,r11
ram:00054592  add r29,r11
ram:00054594  ld.w 0x208[r11],r10
ram:00054598  movea 0x1dc,r29,r16
ram:0005459c  ld.h 0xf0[r10],r14
ram:000545a0  ld.w 0xf4[r10],r13
ram:000545a4  add r16,r17
ram:000545a6  mov 0x545b2,lp
ram:000545ac  mov r14,r6
ram:000545ae  add r17,r6
ram:000545b0  jmp [r13]
ram:000545b2  add 0x1,r28
ram:000545b4  zxb r28
ram:000545b6  LAB_ram_000545b6: ld.bu 0x1d9[r29],r11
ram:000545ba  cmp r11,r28
ram:000545bc  bc 0x0005458c
ram:000545be  movea 0x6ec,r29,r6
ram:000545c2  jarl 0x00052380,lp
ram:000545c6  st.b r0,0xd9[r29]
ram:000545ca  st.b r0,0xc9[r29]
ram:000545ce  movea 0x7c,r29,r6
ram:000545d2  mov 0x0,r7
ram:000545d4  jarl 0x00052c5c,lp
ram:000545d8  movea 0x7c,r29,r6
ram:000545dc  mov 0x0,r7
ram:000545de  jarl 0x00052d14,lp
ram:000545e2  st.b r0,0xde[r29]
ram:000545e6  ld.w 0x4[sp],r28
ram:000545ea  ld.w 0x0[sp],r29
ram:000545ee  ld.w 0x8[sp],lp
ram:000545f2  add 0xc,sp
ram:000545f4  jmp [lp]
*/
