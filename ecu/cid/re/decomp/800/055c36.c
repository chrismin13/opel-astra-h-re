// CMenuCtrlPanel_OnKey @ ram:00055c36  (186 bytes)

/* a key on a narrow menu opens it first */

undefined1 CMenuCtrlPanel_OnKey(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x69c) != '\0') {
    if (param_2 < 6) {
      uVar1 = CCtrlPanel_CursorPos(param_1);
      iVar2 = CCtrlPanel_Item(param_1,uVar1);
      if ((iVar2 != 0) && (1 < *(byte *)(iVar2 + 0x70))) {
        CMenuCtrlPanel_Expand(param_1);
      }
    }
    else if (param_2 == 6) {
      uVar1 = CCtrlPanel_CursorPos(param_1);
      iVar2 = CCtrlPanel_Item(param_1,uVar1);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x70) == '\x03')) {
        CMenuCtrlPanel_Expand(param_1);
        uVar1 = 1;
        goto LAB_ram_00055cb8;
      }
    }
  }
  uVar1 = CCtrlPanel_OnKey(param_1,param_2,(int)param_3);
LAB_ram_00055cb8:
  iVar2 = CDisplayManager_Get();
  CMainMenu_ShowPageOfItem(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
  if (param_2 < 6) {
    CMenuCtrlPanel_RestartCollapse(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00055c36  add -0x10,sp
ram:00055c38  st.w lp,0xc[sp]
ram:00055c3c  st.w r28,0x4[sp]
ram:00055c40  mov r7,r28
ram:00055c42  st.w r27,0x8[sp]
ram:00055c46  st.w r29,0x0[sp]
ram:00055c4a  mov r6,r29
ram:00055c4c  ld.bu 0x69c[r29],r17
ram:00055c50  zxb r28
ram:00055c52  mov r8,r27
ram:00055c54  sxb r27
ram:00055c56  cmp r0,r17
ram:00055c58  be 0x00055cac
ram:00055c5a  cmp 0x6,r28
ram:00055c5c  bc 0x00055c62
ram:00055c5e  be 0x00055c86
ram:00055c60  br 0x00055cac
ram:00055c62  LAB_ram_00055c62: mov r29,r6
ram:00055c64  jarl 0x0004c040,lp
ram:00055c68  mov r10,r7
ram:00055c6a  zxb r7
ram:00055c6c  mov r29,r6
ram:00055c6e  jarl 0x0004c010,lp
ram:00055c72  cmp r0,r10
ram:00055c74  be 0x00055cac
ram:00055c76  ld.bu 0x70[r10],r16
ram:00055c7a  cmp 0x1,r16
ram:00055c7c  bnh 0x00055cac
ram:00055c7e  mov r29,r6
ram:00055c80  jarl 0x0005595e,lp
ram:00055c84  br 0x00055cac
ram:00055c86  LAB_ram_00055c86: mov r29,r6
ram:00055c88  jarl 0x0004c040,lp
ram:00055c8c  mov r10,r7
ram:00055c8e  zxb r7
ram:00055c90  mov r29,r6
ram:00055c92  jarl 0x0004c010,lp
ram:00055c96  cmp r0,r10
ram:00055c98  be 0x00055cac
ram:00055c9a  ld.bu 0x70[r10],r15
ram:00055c9e  cmp 0x3,r15
ram:00055ca0  bne 0x00055cac
ram:00055ca2  mov r29,r6
ram:00055ca4  jarl 0x0005595e,lp
ram:00055ca8  mov 0x1,r27
ram:00055caa  br 0x00055cb8
ram:00055cac  LAB_ram_00055cac: mov r29,r6
ram:00055cae  mov r28,r7
ram:00055cb0  mov r27,r8
ram:00055cb2  jarl 0x0004c052,lp
ram:00055cb6  mov r10,r27
ram:00055cb8  LAB_ram_00055cb8: jarl 0x0004e1e0,lp
ram:00055cbc  ld.h 0x17e[r29],r7
ram:00055cc0  movhi 0x1,r10,r6
ram:00055cc4  movea 0x5c14,r6,r6
ram:00055cc8  jarl 0x0004d624,lp
ram:00055ccc  cmp 0x5,r28
ram:00055cce  bh 0x00055cd6
ram:00055cd0  mov r29,r6
ram:00055cd2  jarl 0x0005555c,lp
ram:00055cd6  LAB_ram_00055cd6: ld.w 0x4[sp],r28
ram:00055cda  ld.w 0x0[sp],r29
ram:00055cde  ld.w 0xc[sp],lp
ram:00055ce2  mov r27,r10
ram:00055ce4  ld.w 0x8[sp],r27
ram:00055ce8  zxb r10
ram:00055cea  addi 0x10,sp,sp
ram:00055cee  jmp [lp]
*/
