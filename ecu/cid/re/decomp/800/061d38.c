// CListWindow_Reset @ ram:00061d38  (158 bytes)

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
ram:00061d38  add -0x10,sp
ram:00061d3a  st.w lp,0xc[sp]
ram:00061d3e  st.w r27,0x8[sp]
ram:00061d42  st.w r28,0x4[sp]
ram:00061d46  st.w r29,0x0[sp]
ram:00061d4a  mov r6,r29
ram:00061d4c  st.b r0,0x68[r29]
ram:00061d50  st.b r0,0x6a[r29]
ram:00061d54  st.b r0,0x71[r29]
ram:00061d58  st.w r0,0x6c[r29]
ram:00061d5c  st.b r0,0x70[r29]
ram:00061d60  st.b r0,0xd[r29]
ram:00061d64  st.b r0,0x73[r29]
ram:00061d68  st.b r0,0x74[r29]
ram:00061d6c  st.b r0,0x69[r29]
ram:00061d70  mov 0x0,r28
ram:00061d72  LAB_ram_00061d72: mov r28,r27
ram:00061d74  mul 0xdc,r27,r0
ram:00061d78  movea 0x2cd0,r29,r15
ram:00061d7c  add r27,r15
ram:00061d7e  movea 0x14,r15,r6
ram:00061d82  jarl 0x0005fff0,lp
ram:00061d86  movea 0x2cd0,r29,r17
ram:00061d8a  mov r17,r16
ram:00061d8c  mov r27,r13
ram:00061d8e  mov r27,r10
ram:00061d90  add r29,r10
ram:00061d92  ld.w 0x2d10[r10],r10
ram:00061d96  add r29,r13
ram:00061d98  mov 0x1,r11
ram:00061d9a  st.b r11,0x2d4d[r13]
ram:00061d9e  ld.h 0x18[r10],r13
ram:00061da2  add r27,r16
ram:00061da4  ld.w 0x1c[r10],r11
ram:00061da8  movea 0x14,r16,r6
ram:00061dac  add r13,r6
ram:00061dae  mov 0x61db6,lp
ram:00061db4  jmp [r11]
ram:00061db6  add 0x1,r28
ram:00061db8  zxh r28
ram:00061dba  addi -0x20,r28,r0
ram:00061dbe  bnc 0x00061d72
ram:00061dc0  ld.w 0x8[sp],r27
ram:00061dc4  ld.w 0x4[sp],r28
ram:00061dc8  ld.w 0x0[sp],r29
ram:00061dcc  ld.w 0xc[sp],lp
ram:00061dd0  addi 0x10,sp,sp
ram:00061dd4  jmp [lp]
*/
