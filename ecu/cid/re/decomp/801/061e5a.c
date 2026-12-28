// CListWindow_Reset @ ram:00061e5a  (158 bytes)

/* back to start values */

void CListWindow_Reset(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xdc;
    CItem_Reset(param_1 + iVar1 + 0x2ce4);
    iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
    *(undefined1 *)(iVar1 + param_1 + 0x2d4d) = 1;
    (**(code **)(iVar2 + 0x1c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x18));
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00061e5a  add -0x10,sp
ram:00061e5c  st.w lp,0xc[sp]
ram:00061e60  st.w r27,0x8[sp]
ram:00061e64  st.w r28,0x4[sp]
ram:00061e68  st.w r29,0x0[sp]
ram:00061e6c  mov r6,r29
ram:00061e6e  st.b r0,0x68[r29]
ram:00061e72  st.b r0,0x6a[r29]
ram:00061e76  st.b r0,0x71[r29]
ram:00061e7a  st.w r0,0x6c[r29]
ram:00061e7e  st.b r0,0x70[r29]
ram:00061e82  st.b r0,0xd[r29]
ram:00061e86  st.b r0,0x73[r29]
ram:00061e8a  st.b r0,0x74[r29]
ram:00061e8e  st.b r0,0x69[r29]
ram:00061e92  mov 0x0,r28
ram:00061e94  LAB_ram_00061e94: mov r28,r27
ram:00061e96  mul 0xdc,r27,r0
ram:00061e9a  movea 0x2cd0,r29,r15
ram:00061e9e  add r27,r15
ram:00061ea0  movea 0x14,r15,r6
ram:00061ea4  jarl 0x00060112,lp
ram:00061ea8  movea 0x2cd0,r29,r17
ram:00061eac  mov r17,r16
ram:00061eae  mov r27,r13
ram:00061eb0  mov r27,r10
ram:00061eb2  add r29,r10
ram:00061eb4  ld.w 0x2d10[r10],r10
ram:00061eb8  add r29,r13
ram:00061eba  mov 0x1,r11
ram:00061ebc  st.b r11,0x2d4d[r13]
ram:00061ec0  ld.h 0x18[r10],r13
ram:00061ec4  add r27,r16
ram:00061ec6  ld.w 0x1c[r10],r11
ram:00061eca  movea 0x14,r16,r6
ram:00061ece  add r13,r6
ram:00061ed0  mov 0x61ed8,lp
ram:00061ed6  jmp [r11]
ram:00061ed8  add 0x1,r28
ram:00061eda  zxh r28
ram:00061edc  addi -0x20,r28,r0
ram:00061ee0  bnc 0x00061e94
ram:00061ee2  ld.w 0x8[sp],r27
ram:00061ee6  ld.w 0x4[sp],r28
ram:00061eea  ld.w 0x0[sp],r29
ram:00061eee  ld.w 0xc[sp],lp
ram:00061ef2  addi 0x10,sp,sp
ram:00061ef6  jmp [lp]
*/
