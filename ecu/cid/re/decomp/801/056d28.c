// CNaviPictogram_DynamicBar @ ram:00056d28  (306 bytes)

/* distance bar, height value/maximum x 9Ah */

void CNaviPictogram_DynamicBar(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  
  param_3 = param_3 & 0xff;
  local_18 = DAT_ram_000c98bc;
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
ram:00056d28  addi -0x18,sp,sp
ram:00056d2c  st.w lp,0x14[sp]
ram:00056d30  st.w r27,0xc[sp]
ram:00056d34  mov r7,r27
ram:00056d36  st.w r26,0x10[sp]
ram:00056d3a  st.w r28,0x8[sp]
ram:00056d3e  st.w r29,0x4[sp]
ram:00056d42  movhi 0xd,r0,r17
ram:00056d46  ld.w -0x6744[r17],r17
ram:00056d4a  zxb r27
ram:00056d4c  mov r8,r29
ram:00056d4e  zxb r29
ram:00056d50  st.w r17,0x0[sp]
ram:00056d54  mov r6,r28
ram:00056d56  mov 0x10a9130,r6
ram:00056d5c  jarl 0x0005d044,lp
ram:00056d60  mov r10,r26
ram:00056d62  cmp r0,r26
ram:00056d64  be 0x00056e40
ram:00056d66  mov 0x1,r16
ram:00056d68  st.b r16,0x82[r28]
ram:00056d6c  cmp r27,r29
ram:00056d6e  bh 0x00056d74
ram:00056d70  cmp r0,r29
ram:00056d72  bne 0x00056dd4
ram:00056d74  LAB_ram_00056d74: jarl 0x0004e368,lp
ram:00056d78  mov r10,r6
ram:00056d7a  mov 0x2,r7
ram:00056d7c  jarl 0x0002e1d4,lp
ram:00056d80  mov 0xc98c0,r6
ram:00056d86  jarl 0x0002e230,lp
ram:00056d8a  movea 0x9a,r0,r12
ram:00056d8e  st.h r12,0x2[sp]
ram:00056d92  jarl 0x0004e2ea,lp
ram:00056d96  movhi 0x1,r10,r29
ram:00056d9a  movea 0x5c14,r29,r29
ram:00056d9e  jarl 0x0004e2ea,lp
ram:00056da2  movhi 0x1,r10,r27
ram:00056da6  ld.bu 0x133a[r29],r10
ram:00056daa  mulhi 0x190,r10,r11
ram:00056dae  movea 0x844,r29,r6
ram:00056db2  movea 0x5c14,r27,r27
ram:00056db6  add r11,r6
ram:00056db8  jarl 0x00057a6e,lp
ram:00056dbc  ld.bu 0x133a[r27],r14
ram:00056dc0  mulhi 0x190,r14,r15
ram:00056dc4  movea 0x844,r27,r6
ram:00056dc8  ld.w 0xc[r10],r29
ram:00056dcc  add r15,r6
ram:00056dce  jarl 0x00057a6e,lp
ram:00056dd2  br 0x00056e26
ram:00056dd4  LAB_ram_00056dd4: mulhi 0x9a,r29,r11
ram:00056dd8  movea 0x9a,r0,r14
ram:00056ddc  zxh r11
ram:00056dde  divh r27,r11
ram:00056de0  sub r11,r14
ram:00056de2  st.h r14,0x2[sp]
ram:00056de6  jarl 0x0004e2ea,lp
ram:00056dea  movhi 0x1,r10,r29
ram:00056dee  movea 0x5c14,r29,r29
ram:00056df2  jarl 0x0004e2ea,lp
ram:00056df6  ld.bu 0x133a[r29],r12
ram:00056dfa  movhi 0x1,r10,r27
ram:00056dfe  mulhi 0x190,r12,r13
ram:00056e02  movea 0x5c14,r27,r27
ram:00056e06  movea 0x844,r29,r6
ram:00056e0a  add r13,r6
ram:00056e0c  jarl 0x00057a6e,lp
ram:00056e10  ld.bu 0x133a[r27],r16
ram:00056e14  mulhi 0x190,r16,r17
ram:00056e18  ld.w 0xc[r10],r29
ram:00056e1c  movea 0x844,r27,r6
ram:00056e20  add r17,r6
ram:00056e22  jarl 0x00057a6e,lp
ram:00056e26  LAB_ram_00056e26: ld.hu 0x10[r10],r8
ram:00056e2a  mov r29,r7
ram:00056e2c  mov r28,r6
ram:00056e2e  jarl 0x0004fbf6,lp
ram:00056e32  mov r28,r6
ram:00056e34  mov r26,r7
ram:00056e36  mov sp,r8
ram:00056e38  jarl 0x00056a5a,lp
ram:00056e3c  st.b r0,0x82[r28]
ram:00056e40  LAB_ram_00056e40: ld.w 0x10[sp],r26
ram:00056e44  ld.w 0xc[sp],r27
ram:00056e48  ld.w 0x8[sp],r28
ram:00056e4c  ld.w 0x4[sp],r29
ram:00056e50  ld.w 0x14[sp],lp
ram:00056e54  addi 0x18,sp,sp
ram:00056e58  jmp [lp]
*/
