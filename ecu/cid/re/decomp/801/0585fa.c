// CPopupCtrlPanel_HandleWOD @ ram:000585fa  (372 bytes)

/* 14 new popup, 15 change: template, flags, cursor, items */

undefined4 CPopupCtrlPanel_HandleWOD(int param_1,undefined1 *param_2,ushort param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 < 3) {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("Dropped WOD message (0x%x) due to too small (%d), Required size at least: %d",
               param_4,param_3,7);
  }
  else {
    *(undefined1 *)(param_1 + 0x189) = param_2[1];
    DAT_ram_0108987a = 0;
    DAT_ram_0108979a = 0;
    if (param_4 == 0x14) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1);
      iVar1 = Tpl_FindPopup(&g_template_db,*param_2);
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,8);
      log_printf("CPopupCtrlPanel::HandleWOD - Template 0x%x requested",*param_2);
      if (iVar1 == 0) {
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("Template %x not found",*param_2);
      }
      else {
        *(int *)(param_1 + 0x184) = iVar1;
        CCtrlPanel_BuildItemsFromTemplate(param_1,iVar1,param_1);
        CCtrlPanel_WriteItems(param_1,param_2 + 3,param_3 - 3,0x14);
        CCtrlPanel_ShowItems(param_1);
        CCtrlPanel_SetCursor(param_1,param_2[2],1);
        uVar3 = 1;
      }
    }
    else if (param_4 == 0x15) {
      CCtrlPanel_WriteItems(param_1,param_2 + 3,param_3 - 3,0x15);
      CCtrlPanel_ShowItems(param_1);
      CCtrlPanel_SetCursor(param_1,param_2[2],0);
      uVar3 = 1;
    }
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,8);
    log_printf("CPopupCtrlPanel::HandleWOD - Cursor at %d",param_2[2]);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000585fa  addi -0x1c,sp,sp
ram:000585fe  st.w lp,0x18[sp]
ram:00058602  st.w r24,0x14[sp]
ram:00058606  st.w r25,0x10[sp]
ram:0005860a  st.w r26,0xc[sp]
ram:0005860e  st.w r27,0x8[sp]
ram:00058612  st.w r28,0x4[sp]
ram:00058616  st.w r29,0x0[sp]
ram:0005861a  mov r6,r29
ram:0005861c  mov r7,r28
ram:0005861e  mov r8,r26
ram:00058620  zxh r26
ram:00058622  mov r9,r27
ram:00058624  mov 0x0,r25
ram:00058626  cmp 0x3,r26
ram:00058628  bnc 0x0005862e
ram:0005862a  jr 0x0005872c
ram:0005862e  LAB_ram_0005862e: ld.bu 0x1[r28],r16
ram:00058632  movhi 0x109,r0,r1
ram:00058636  addi -0x14,r27,r0
ram:0005863a  st.b r16,0x189[r29]
ram:0005863e  st.b r0,-0x6786[r1]
ram:00058642  movhi 0x109,r0,r1
ram:00058646  st.b r0,-0x6866[r1]
ram:0005864a  bne 0x000586e4
ram:0005864c  ld.w 0x2c[r29],r10
ram:00058650  ld.h 0xe0[r10],r14
ram:00058654  ld.w 0xe4[r10],r13
ram:00058658  mov 0x58664,lp
ram:0005865e  mov r14,r6
ram:00058660  add r29,r6
ram:00058662  jmp [r13]
ram:00058664  ld.bu 0x0[r28],r7
ram:00058668  mov 0x10a9130,r6
ram:0005866e  jarl 0x0005dcdc,lp
ram:00058672  mov r10,r24
ram:00058674  jarl 0x0004e368,lp
ram:00058678  mov r10,r6
ram:0005867a  mov 0x8,r7
ram:0005867c  jarl 0x0002e1d4,lp
ram:00058680  ld.bu 0x0[r28],r7
ram:00058684  mov 0xc9ea4,r6
ram:0005868a  jarl 0x0002e230,lp
ram:0005868e  cmp r0,r24
ram:00058690  be 0x000586c8
ram:00058692  st.w r24,0x184[r29]
ram:00058696  mov r29,r6
ram:00058698  mov r24,r7
ram:0005869a  mov r29,r8
ram:0005869c  jarl 0x0004c536,lp
ram:000586a0  mov r29,r6
ram:000586a2  addi 0x3,r28,r7
ram:000586a6  addi -0x3,r26,r8
ram:000586aa  zxh r8
ram:000586ac  mov r27,r9
ram:000586ae  jarl 0x0004bcc8,lp
ram:000586b2  mov r29,r6
ram:000586b4  jarl 0x0004bc16,lp
ram:000586b8  ld.bu 0x2[r28],r7
ram:000586bc  mov 0x1,r8
ram:000586be  mov r29,r6
ram:000586c0  jarl 0x0004c3fa,lp
ram:000586c4  mov 0x1,r25
ram:000586c6  br 0x00058710
ram:000586c8  LAB_ram_000586c8: jarl 0x0004e368,lp
ram:000586cc  mov r10,r6
ram:000586ce  mov 0x2,r7
ram:000586d0  jarl 0x0002e1d4,lp
ram:000586d4  ld.bu 0x0[r28],r7
ram:000586d8  mov 0xc9e60,r6
ram:000586de  jarl 0x0002e230,lp
ram:000586e2  br 0x00058710
ram:000586e4  LAB_ram_000586e4: addi -0x15,r27,r0
ram:000586e8  bne 0x00058710
ram:000586ea  mov r29,r6
ram:000586ec  addi 0x3,r28,r7
ram:000586f0  addi -0x3,r26,r8
ram:000586f4  zxh r8
ram:000586f6  mov r27,r9
ram:000586f8  jarl 0x0004bcc8,lp
ram:000586fc  mov r29,r6
ram:000586fe  jarl 0x0004bc16,lp
ram:00058702  ld.bu 0x2[r28],r7
ram:00058706  mov 0x0,r8
ram:00058708  mov r29,r6
ram:0005870a  jarl 0x0004c3fa,lp
ram:0005870e  mov 0x1,r25
ram:00058710  LAB_ram_00058710: jarl 0x0004e368,lp
ram:00058714  mov r10,r6
ram:00058716  mov 0x8,r7
ram:00058718  jarl 0x0002e1d4,lp
ram:0005871c  ld.bu 0x2[r28],r7
ram:00058720  mov 0xc9e78,r6
ram:00058726  jarl 0x0002e230,lp
ram:0005872a  br 0x00058748
ram:0005872c  LAB_ram_0005872c: jarl 0x0004e368,lp
ram:00058730  mov r10,r6
ram:00058732  mov 0x2,r7
ram:00058734  jarl 0x0002e1d4,lp
ram:00058738  mov r27,r7
ram:0005873a  mov r26,r8
ram:0005873c  mov 0xc9edc,r6
ram:00058742  mov 0x7,r9
ram:00058744  jarl 0x0002e230,lp
ram:00058748  LAB_ram_00058748: mov r25,r10
ram:0005874a  ld.w 0xc[sp],r26
ram:0005874e  ld.w 0x18[sp],lp
ram:00058752  ld.w 0x0[sp],r29
ram:00058756  ld.w 0x4[sp],r28
ram:0005875a  ld.w 0x8[sp],r27
ram:0005875e  ld.w 0x10[sp],r25
ram:00058762  ld.w 0x14[sp],r24
ram:00058766  zxb r10
ram:00058768  addi 0x1c,sp,sp
ram:0005876c  jmp [lp]
*/
