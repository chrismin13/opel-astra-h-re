// CMenuItem_OnPaint @ ram:0005ef7e  (304 bytes)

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
ram:0005ef7e  addi -0x20,sp,sp
ram:0005ef82  st.w lp,0x1c[sp]
ram:0005ef86  st.w r27,0x18[sp]
ram:0005ef8a  st.w r28,0x14[sp]
ram:0005ef8e  st.w r29,0x10[sp]
ram:0005ef92  movhi 0x108,r0,r1
ram:0005ef96  tst1 0x7,0x1c8[r1]
ram:0005ef9a  mov r6,r29
ram:0005ef9c  be 0x0005efaa
ram:0005ef9e  clr1 0x5,-0xbde[r0]
ram:0005efa2  clr1 0x5,-0xbbe[r0]
ram:0005efa6  clr1 0x5,-0xbfe[r0]
ram:0005efaa  LAB_ram_0005efaa: ld.bu 0xd[r29],r16
ram:0005efae  cmp r0,r16
ram:0005efb0  be 0x0005efb6
ram:0005efb2  mov 0x4,r7
ram:0005efb4  br 0x0005efce
ram:0005efb6  LAB_ram_0005efb6: ld.bu 0x6a[r29],r15
ram:0005efba  cmp r0,r15
ram:0005efbc  be 0x0005efc2
ram:0005efbe  mov 0x3,r7
ram:0005efc0  br 0x0005efce
ram:0005efc2  LAB_ram_0005efc2: ld.w 0x6c[r29],r14
ram:0005efc6  mov 0x2,r7
ram:0005efc8  cmp r0,r14
ram:0005efca  bne 0x0005efce
ram:0005efcc  mov 0x1,r7
ram:0005efce  LAB_ram_0005efce: ld.w 0xc8[r29],r10
ram:0005efd2  mov 0x10a9130,r28
ram:0005efd8  cmp 0x1,r10
ram:0005efda  be 0x0005efe2
ram:0005efdc  cmp 0x2,r10
ram:0005efde  be 0x0005efea
ram:0005efe0  br 0x0005eff2
ram:0005efe2  LAB_ram_0005efe2: mov r28,r6
ram:0005efe4  jarl 0x0005d614,lp
ram:0005efe8  br 0x0005eff8
ram:0005efea  LAB_ram_0005efea: mov r28,r6
ram:0005efec  jarl 0x0005d604,lp
ram:0005eff0  br 0x0005eff8
ram:0005eff2  LAB_ram_0005eff2: mov r28,r6
ram:0005eff4  jarl 0x0005d682,lp
ram:0005eff8  LAB_ram_0005eff8: mov r10,r27
ram:0005effa  ld.w 0x2c[r29],r10
ram:0005effe  ld.h 0x48[r10],r12
ram:0005f002  ld.w 0x4c[r10],r11
ram:0005f006  movea 0x8,sp,r6
ram:0005f00a  mov 0x5f016,lp
ram:0005f010  mov r12,r7
ram:0005f012  add r29,r7
ram:0005f014  jmp [r11]
ram:0005f016  ld.bu 0xd[r29],r10
ram:0005f01a  cmp r0,r10
ram:0005f01c  be 0x0005f030
ram:0005f01e  ld.h 0xd4[r29],r7
ram:0005f022  mov r28,r6
ram:0005f024  jarl 0x0005d72a,lp
ram:0005f028  mov r29,r6
ram:0005f02a  mov r10,r7
ram:0005f02c  jarl 0x0005f924,lp
ram:0005f030  LAB_ram_0005f030: mov r29,r6
ram:0005f032  mov 0xff00ff,r7
ram:0005f038  jarl 0x0006748a,lp
ram:0005f03c  mov r29,r6
ram:0005f03e  mov r27,r7
ram:0005f040  jarl 0x00067490,lp
ram:0005f044  ld.bu 0x71[r29],r16
ram:0005f048  cmp r0,r16
ram:0005f04a  be 0x0005f052
ram:0005f04c  mov r29,r6
ram:0005f04e  jarl 0x0005fa5c,lp
ram:0005f052  LAB_ram_0005f052: ld.h 0x82[r29],r13
ram:0005f056  st.h r13,0x0[sp]
ram:0005f05a  ld.h 0x84[r29],r12
ram:0005f05e  st.h r12,0x2[sp]
ram:0005f062  ld.h 0x86[r29],r11
ram:0005f066  st.h r11,0x4[sp]
ram:0005f06a  ld.h 0x88[r29],r10
ram:0005f06e  ld.w 0x0[sp],r7
ram:0005f072  st.h r10,0x6[sp]
ram:0005f076  ld.w 0x4[sp],r8
ram:0005f07a  mov r29,r6
ram:0005f07c  jarl 0x0005fae8,lp
ram:0005f080  movhi 0x108,r0,r1
ram:0005f084  tst1 0x7,0x1c8[r1]
ram:0005f088  be 0x0005f096
ram:0005f08a  clr1 0x5,-0xbde[r0]
ram:0005f08e  clr1 0x5,-0xbbe[r0]
ram:0005f092  set1 0x5,-0xbfe[r0]
ram:0005f096  LAB_ram_0005f096: ld.w 0x10[sp],r29
ram:0005f09a  ld.w 0x1c[sp],lp
ram:0005f09e  ld.w 0x14[sp],r28
ram:0005f0a2  ld.w 0x18[sp],r27
ram:0005f0a6  mov 0x1,r10
ram:0005f0a8  addi 0x20,sp,sp
ram:0005f0ac  jmp [lp]
*/
