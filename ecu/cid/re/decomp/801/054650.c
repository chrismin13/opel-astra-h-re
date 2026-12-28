// CList_Reset @ ram:00054650  (200 bytes)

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
ram:00054650  add -0xc,sp
ram:00054652  st.w lp,0x8[sp]
ram:00054656  mov 0x1,r17
ram:00054658  st.w r28,0x4[sp]
ram:0005465c  st.w r29,0x0[sp]
ram:00054660  mov r6,r29
ram:00054662  st.b r17,0x914[r29]
ram:00054666  st.b r0,0x918[r29]
ram:0005466a  st.b r0,0x68[r29]
ram:0005466e  mov 0x1,r16
ram:00054670  st.b r16,0x69[r29]
ram:00054674  st.b r0,0x6a[r29]
ram:00054678  st.b r0,0x71[r29]
ram:0005467c  st.w r0,0x6c[r29]
ram:00054680  ld.w 0x124[r29],r10
ram:00054684  st.b r0,0x70[r29]
ram:00054688  st.b r0,0xd[r29]
ram:0005468c  st.b r0,0x73[r29]
ram:00054690  ld.h 0x18[r10],r14
ram:00054694  st.b r0,0x74[r29]
ram:00054698  ld.w 0x1c[r10],r12
ram:0005469c  movea 0xf8,r29,r6
ram:000546a0  add r14,r6
ram:000546a2  mov 0x546aa,lp
ram:000546a8  jmp [r12]
ram:000546aa  mov 0x0,r28
ram:000546ac  br 0x000546d8
ram:000546ae  LAB_ram_000546ae: mulhi 0xd8,r28,r17
ram:000546b2  mov r17,r11
ram:000546b4  add r29,r11
ram:000546b6  ld.w 0x208[r11],r10
ram:000546ba  movea 0x1dc,r29,r16
ram:000546be  ld.h 0xf0[r10],r14
ram:000546c2  ld.w 0xf4[r10],r13
ram:000546c6  add r16,r17
ram:000546c8  mov 0x546d4,lp
ram:000546ce  mov r14,r6
ram:000546d0  add r17,r6
ram:000546d2  jmp [r13]
ram:000546d4  add 0x1,r28
ram:000546d6  zxb r28
ram:000546d8  LAB_ram_000546d8: ld.bu 0x1d9[r29],r11
ram:000546dc  cmp r11,r28
ram:000546de  bc 0x000546ae
ram:000546e0  movea 0x6ec,r29,r6
ram:000546e4  jarl 0x000524a2,lp
ram:000546e8  st.b r0,0xd9[r29]
ram:000546ec  st.b r0,0xc9[r29]
ram:000546f0  movea 0x7c,r29,r6
ram:000546f4  mov 0x0,r7
ram:000546f6  jarl 0x00052d7e,lp
ram:000546fa  movea 0x7c,r29,r6
ram:000546fe  mov 0x0,r7
ram:00054700  jarl 0x00052e36,lp
ram:00054704  st.b r0,0xde[r29]
ram:00054708  ld.w 0x4[sp],r28
ram:0005470c  ld.w 0x0[sp],r29
ram:00054710  ld.w 0x8[sp],lp
ram:00054714  add 0xc,sp
ram:00054716  jmp [lp]
*/
