// CMenuItem_OnPaint @ ram:0005ee5c  (304 bytes)

/* Focus picture and text */

undefined4 CMenuItem_OnPaint(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  if ((DAT_ram_010801c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if (*(char *)(param_1 + 0xd) == '\0') {
    if (*(char *)(param_1 + 0x6a) == '\0') {
      uVar1 = 2;
      if (*(int *)(param_1 + 0x6c) == 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 4;
  }
  if (*(int *)(param_1 + 200) == 1) {
    uVar1 = Tpl_ColorD(&g_template_db,uVar1);
  }
  else if (*(int *)(param_1 + 200) == 2) {
    uVar1 = Tpl_ColorC(&g_template_db);
  }
  else {
    uVar1 = Tpl_MenuItemColor(&g_template_db);
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (auStack_18,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  if (*(char *)(param_1 + 0xd) != '\0') {
    uVar2 = Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xd4));
    CItem_DrawFramePicture(param_1,uVar2);
  }
  CWnd_SetBkColor(param_1,0xff00ff);
  CWnd_SetColor(param_1,uVar1);
  if (*(char *)(param_1 + 0x71) != '\0') {
    CItem_PaintFrame(param_1);
  }
  CItem_PaintText(param_1,*(undefined4 *)(param_1 + 0x82),*(undefined4 *)(param_1 + 0x86));
  if ((DAT_ram_010801c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005ee5c  addi -0x20,sp,sp
ram:0005ee60  st.w lp,0x1c[sp]
ram:0005ee64  st.w r27,0x18[sp]
ram:0005ee68  st.w r28,0x14[sp]
ram:0005ee6c  st.w r29,0x10[sp]
ram:0005ee70  movhi 0x108,r0,r1
ram:0005ee74  tst1 0x7,0x1c8[r1]
ram:0005ee78  mov r6,r29
ram:0005ee7a  be 0x0005ee88
ram:0005ee7c  clr1 0x5,-0xbde[r0]
ram:0005ee80  clr1 0x5,-0xbbe[r0]
ram:0005ee84  clr1 0x5,-0xbfe[r0]
ram:0005ee88  LAB_ram_0005ee88: ld.bu 0xd[r29],r16
ram:0005ee8c  cmp r0,r16
ram:0005ee8e  be 0x0005ee94
ram:0005ee90  mov 0x4,r7
ram:0005ee92  br 0x0005eeac
ram:0005ee94  LAB_ram_0005ee94: ld.bu 0x6a[r29],r15
ram:0005ee98  cmp r0,r15
ram:0005ee9a  be 0x0005eea0
ram:0005ee9c  mov 0x3,r7
ram:0005ee9e  br 0x0005eeac
ram:0005eea0  LAB_ram_0005eea0: ld.w 0x6c[r29],r14
ram:0005eea4  mov 0x2,r7
ram:0005eea6  cmp r0,r14
ram:0005eea8  bne 0x0005eeac
ram:0005eeaa  mov 0x1,r7
ram:0005eeac  LAB_ram_0005eeac: ld.w 0xc8[r29],r10
ram:0005eeb0  mov 0x10a9004,r28
ram:0005eeb6  cmp 0x1,r10
ram:0005eeb8  be 0x0005eec0
ram:0005eeba  cmp 0x2,r10
ram:0005eebc  be 0x0005eec8
ram:0005eebe  br 0x0005eed0
ram:0005eec0  LAB_ram_0005eec0: mov r28,r6
ram:0005eec2  jarl 0x0005d4f2,lp
ram:0005eec6  br 0x0005eed6
ram:0005eec8  LAB_ram_0005eec8: mov r28,r6
ram:0005eeca  jarl 0x0005d4e2,lp
ram:0005eece  br 0x0005eed6
ram:0005eed0  LAB_ram_0005eed0: mov r28,r6
ram:0005eed2  jarl 0x0005d560,lp
ram:0005eed6  LAB_ram_0005eed6: mov r10,r27
ram:0005eed8  ld.w 0x2c[r29],r10
ram:0005eedc  ld.h 0x48[r10],r12
ram:0005eee0  ld.w 0x4c[r10],r11
ram:0005eee4  movea 0x8,sp,r6
ram:0005eee8  mov 0x5eef4,lp
ram:0005eeee  mov r12,r7
ram:0005eef0  add r29,r7
ram:0005eef2  jmp [r11]
ram:0005eef4  ld.bu 0xd[r29],r10
ram:0005eef8  cmp r0,r10
ram:0005eefa  be 0x0005ef0e
ram:0005eefc  ld.h 0xd4[r29],r7
ram:0005ef00  mov r28,r6
ram:0005ef02  jarl 0x0005d608,lp
ram:0005ef06  mov r29,r6
ram:0005ef08  mov r10,r7
ram:0005ef0a  jarl 0x0005f802,lp
ram:0005ef0e  LAB_ram_0005ef0e: mov r29,r6
ram:0005ef10  mov 0xff00ff,r7
ram:0005ef16  jarl 0x00067368,lp
ram:0005ef1a  mov r29,r6
ram:0005ef1c  mov r27,r7
ram:0005ef1e  jarl 0x0006736e,lp
ram:0005ef22  ld.bu 0x71[r29],r16
ram:0005ef26  cmp r0,r16
ram:0005ef28  be 0x0005ef30
ram:0005ef2a  mov r29,r6
ram:0005ef2c  jarl 0x0005f93a,lp
ram:0005ef30  LAB_ram_0005ef30: ld.h 0x82[r29],r13
ram:0005ef34  st.h r13,0x0[sp]
ram:0005ef38  ld.h 0x84[r29],r12
ram:0005ef3c  st.h r12,0x2[sp]
ram:0005ef40  ld.h 0x86[r29],r11
ram:0005ef44  st.h r11,0x4[sp]
ram:0005ef48  ld.h 0x88[r29],r10
ram:0005ef4c  ld.w 0x0[sp],r7
ram:0005ef50  st.h r10,0x6[sp]
ram:0005ef54  ld.w 0x4[sp],r8
ram:0005ef58  mov r29,r6
ram:0005ef5a  jarl 0x0005f9c6,lp
ram:0005ef5e  movhi 0x108,r0,r1
ram:0005ef62  tst1 0x7,0x1c8[r1]
ram:0005ef66  be 0x0005ef74
ram:0005ef68  clr1 0x5,-0xbde[r0]
ram:0005ef6c  clr1 0x5,-0xbbe[r0]
ram:0005ef70  set1 0x5,-0xbfe[r0]
ram:0005ef74  LAB_ram_0005ef74: ld.w 0x10[sp],r29
ram:0005ef78  ld.w 0x1c[sp],lp
ram:0005ef7c  ld.w 0x14[sp],r28
ram:0005ef80  ld.w 0x18[sp],r27
ram:0005ef84  mov 0x1,r10
ram:0005ef86  addi 0x20,sp,sp
ram:0005ef8a  jmp [lp]
*/
