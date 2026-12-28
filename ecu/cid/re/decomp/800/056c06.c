// CNaviPictogram_DynamicBar @ ram:00056c06  (306 bytes)

/* distance bar, height value/maximum x 9Ah */

void CNaviPictogram_DynamicBar(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  
  param_3 = param_3 & 0xff;
  local_18 = DAT_ram_000c8980;
  iVar1 = Tpl_DynamicBarBitmap(&g_template_db);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x82) = 1;
    if (((param_2 & 0xff) < param_3) || (param_3 == 0)) {
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,2);
      log_printf("CNaviPictogram::HandleDynamicBargraph: RU Display will display an empty bargraph")
      ;
      local_18 = CONCAT22(0x9a,(undefined2)local_18);
      iVar3 = CDisplayManager_Get();
      iVar4 = CDisplayManager_Get();
      iVar3 = CPageCtrlPanel_Template(iVar3 + 0x16458 + (uint)*(byte *)(iVar3 + 0x16f4e) * 400);
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = CPageCtrlPanel_Template(iVar4 + 0x16458 + (uint)*(byte *)(iVar4 + 0x16f4e) * 400);
    }
    else {
      local_18 = CONCAT22(0x9a - (short)((param_3 * 0x9a) / (param_2 & 0xff)),(undefined2)local_18);
      iVar3 = CDisplayManager_Get();
      iVar4 = CDisplayManager_Get();
      iVar3 = CPageCtrlPanel_Template(iVar3 + 0x16458 + (uint)*(byte *)(iVar3 + 0x16f4e) * 400);
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = CPageCtrlPanel_Template(iVar4 + 0x16458 + (uint)*(byte *)(iVar4 + 0x16f4e) * 400);
    }
    Page_DrawLines(param_1,uVar2,*(undefined2 *)(iVar3 + 0x10));
    CNaviPictogram_Draw(param_1,iVar1,&local_18);
    *(undefined1 *)(param_1 + 0x82) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00056c06  addi -0x18,sp,sp
ram:00056c0a  st.w lp,0x14[sp]
ram:00056c0e  st.w r27,0xc[sp]
ram:00056c12  mov r7,r27
ram:00056c14  st.w r26,0x10[sp]
ram:00056c18  st.w r28,0x8[sp]
ram:00056c1c  st.w r29,0x4[sp]
ram:00056c20  movhi 0xd,r0,r17
ram:00056c24  ld.w -0x7680[r17],r17
ram:00056c28  zxb r27
ram:00056c2a  mov r8,r29
ram:00056c2c  zxb r29
ram:00056c2e  st.w r17,0x0[sp]
ram:00056c32  mov r6,r28
ram:00056c34  mov 0x10a9004,r6
ram:00056c3a  jarl 0x0005cf22,lp
ram:00056c3e  mov r10,r26
ram:00056c40  cmp r0,r26
ram:00056c42  be 0x00056d1e
ram:00056c44  mov 0x1,r16
ram:00056c46  st.b r16,0x82[r28]
ram:00056c4a  cmp r27,r29
ram:00056c4c  bh 0x00056c52
ram:00056c4e  cmp r0,r29
ram:00056c50  bne 0x00056cb2
ram:00056c52  LAB_ram_00056c52: jarl 0x0004e25e,lp
ram:00056c56  mov r10,r6
ram:00056c58  mov 0x2,r7
ram:00056c5a  jarl 0x0002e1c2,lp
ram:00056c5e  mov 0xc8984,r6
ram:00056c64  jarl 0x0002e21e,lp
ram:00056c68  movea 0x9a,r0,r12
ram:00056c6c  st.h r12,0x2[sp]
ram:00056c70  jarl 0x0004e1e0,lp
ram:00056c74  movhi 0x1,r10,r29
ram:00056c78  movea 0x5c14,r29,r29
ram:00056c7c  jarl 0x0004e1e0,lp
ram:00056c80  movhi 0x1,r10,r27
ram:00056c84  ld.bu 0x133a[r29],r10
ram:00056c88  mulhi 0x190,r10,r11
ram:00056c8c  movea 0x844,r29,r6
ram:00056c90  movea 0x5c14,r27,r27
ram:00056c94  add r11,r6
ram:00056c96  jarl 0x0005794c,lp
ram:00056c9a  ld.bu 0x133a[r27],r14
ram:00056c9e  mulhi 0x190,r14,r15
ram:00056ca2  movea 0x844,r27,r6
ram:00056ca6  ld.w 0xc[r10],r29
ram:00056caa  add r15,r6
ram:00056cac  jarl 0x0005794c,lp
ram:00056cb0  br 0x00056d04
ram:00056cb2  LAB_ram_00056cb2: mulhi 0x9a,r29,r11
ram:00056cb6  movea 0x9a,r0,r14
ram:00056cba  zxh r11
ram:00056cbc  divh r27,r11
ram:00056cbe  sub r11,r14
ram:00056cc0  st.h r14,0x2[sp]
ram:00056cc4  jarl 0x0004e1e0,lp
ram:00056cc8  movhi 0x1,r10,r29
ram:00056ccc  movea 0x5c14,r29,r29
ram:00056cd0  jarl 0x0004e1e0,lp
ram:00056cd4  ld.bu 0x133a[r29],r12
ram:00056cd8  movhi 0x1,r10,r27
ram:00056cdc  mulhi 0x190,r12,r13
ram:00056ce0  movea 0x5c14,r27,r27
ram:00056ce4  movea 0x844,r29,r6
ram:00056ce8  add r13,r6
ram:00056cea  jarl 0x0005794c,lp
ram:00056cee  ld.bu 0x133a[r27],r16
ram:00056cf2  mulhi 0x190,r16,r17
ram:00056cf6  ld.w 0xc[r10],r29
ram:00056cfa  movea 0x844,r27,r6
ram:00056cfe  add r17,r6
ram:00056d00  jarl 0x0005794c,lp
ram:00056d04  LAB_ram_00056d04: ld.hu 0x10[r10],r8
ram:00056d08  mov r29,r7
ram:00056d0a  mov r28,r6
ram:00056d0c  jarl 0x0004faec,lp
ram:00056d10  mov r28,r6
ram:00056d12  mov r26,r7
ram:00056d14  mov sp,r8
ram:00056d16  jarl 0x00056938,lp
ram:00056d1a  st.b r0,0x82[r28]
ram:00056d1e  LAB_ram_00056d1e: ld.w 0x10[sp],r26
ram:00056d22  ld.w 0xc[sp],r27
ram:00056d26  ld.w 0x8[sp],r28
ram:00056d2a  ld.w 0x4[sp],r29
ram:00056d2e  ld.w 0x14[sp],lp
ram:00056d32  addi 0x18,sp,sp
ram:00056d36  jmp [lp]
*/
