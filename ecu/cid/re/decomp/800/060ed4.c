// CListWindow_ReleaseTexts @ ram:00060ed4  (142 bytes)

/* 32 texts */

void CListWindow_ReleaseTexts(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xdc;
    if (*(char *)(iVar1 + param_1 + 0x2cd0) != '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x2cd0) = 0;
      *(undefined1 *)(param_1 + iVar1 + 0x2ce0) = 0;
      CListItem_Release(param_1 + iVar1 + 0x2ce4);
      iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
      (**(code **)(iVar2 + 0x5c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x58));
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00060ed4  add -0x10,sp
ram:00060ed6  st.w lp,0xc[sp]
ram:00060eda  st.w r27,0x8[sp]
ram:00060ede  st.w r28,0x4[sp]
ram:00060ee2  st.w r29,0x0[sp]
ram:00060ee6  mov r6,r27
ram:00060ee8  mov 0x0,r28
ram:00060eea  LAB_ram_00060eea: mov r28,r29
ram:00060eec  mul 0xdc,r29,r0
ram:00060ef0  mov r29,r16
ram:00060ef2  add r27,r16
ram:00060ef4  ld.bu 0x2cd0[r16],r14
ram:00060ef8  cmp r0,r14
ram:00060efa  be 0x00060f42
ram:00060efc  mov r29,r13
ram:00060efe  add r27,r13
ram:00060f00  st.b r0,0x2cd0[r13]
ram:00060f04  movea 0x2cd0,r27,r11
ram:00060f08  add r29,r11
ram:00060f0a  st.b r0,0x10[r11]
ram:00060f0e  movea 0x2cd0,r27,r17
ram:00060f12  add r29,r17
ram:00060f14  movea 0x14,r17,r6
ram:00060f18  jarl 0x00060046,lp
ram:00060f1c  mov r29,r15
ram:00060f1e  add r27,r15
ram:00060f20  ld.w 0x2d10[r15],r11
ram:00060f24  movea 0x2cd0,r27,r14
ram:00060f28  mov r14,r13
ram:00060f2a  add r29,r13
ram:00060f2c  ld.h 0x58[r11],r10
ram:00060f30  ld.w 0x5c[r11],r16
ram:00060f34  movea 0x14,r13,r6
ram:00060f38  mov 0x60f42,lp
ram:00060f3e  add r10,r6
ram:00060f40  jmp [r16]
ram:00060f42  LAB_ram_00060f42: add 0x1,r28
ram:00060f44  zxh r28
ram:00060f46  addi -0x20,r28,r0
ram:00060f4a  bnc 0x00060eea
ram:00060f4c  ld.w 0x8[sp],r27
ram:00060f50  ld.w 0x4[sp],r28
ram:00060f54  ld.w 0x0[sp],r29
ram:00060f58  ld.w 0xc[sp],lp
ram:00060f5c  addi 0x10,sp,sp
ram:00060f60  jmp [lp]
*/
