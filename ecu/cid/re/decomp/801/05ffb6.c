// CListItem_OnPaint @ ram:0005ffb6  (240 bytes)

/* Focus picture and text */

undefined4 CListItem_OnPaint(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((*(char *)(param_1 + 0x71) == '\0') || (*(int *)(param_1 + 0x98) != 2)) {
    uVar1 = 3;
    if ((*(int *)(param_1 + 0x6c) == 0) || (g_template_db == '\0')) {
      uVar1 = 2;
    }
    uVar1 = Tpl_MenuItemColor(&g_template_db,uVar1);
  }
  else {
    uVar1 = Tpl_MenuItemColor(&g_template_db,4);
  }
  CWnd_SetColor(param_1,uVar1);
  CWnd_SetBkColor(param_1,0xff00ff);
  if (*(char *)(param_1 + 0x71) != '\0') {
    CItem_PaintFrame(param_1);
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (DAT_ram_01080430 == '\0') {
    (**(code **)(iVar2 + 0x4c))(&local_20,*(short *)(iVar2 + 0x48) + param_1);
    uStack_18 = local_20;
    uStack_14 = uStack_1c;
    CTextBase_DrawString_copy(param_1,&uStack_18,param_1 + 0x9c);
  }
  else {
    (**(code **)(iVar2 + 0x4c))(&uStack_10,*(short *)(iVar2 + 0x48) + param_1);
    CItem_PaintText(param_1,uStack_10,uStack_c);
  }
  return 1;
}


/* ---- disassembly ----
ram:0005ffb6  addi -0x20,sp,sp
ram:0005ffba  st.w lp,0x1c[sp]
ram:0005ffbe  st.w r29,0x18[sp]
ram:0005ffc2  mov r6,r29
ram:0005ffc4  movhi 0x10b,r0,r6
ram:0005ffc8  ld.bu -0x6ed0[r6],r17
ram:0005ffcc  ld.bu 0x71[r29],r16
ram:0005ffd0  movea -0x6ed0,r6,r6
ram:0005ffd4  cmp r0,r17
ram:0005ffd6  setfe r10
ram:0005ffda  cmp r0,r16
ram:0005ffdc  be 0x0005ffee
ram:0005ffde  ld.w 0x98[r29],r15
ram:0005ffe2  cmp 0x2,r15
ram:0005ffe4  bne 0x0005ffee
ram:0005ffe6  mov 0x4,r7
ram:0005ffe8  jarl 0x0005d682,lp
ram:0005ffec  br 0x00060002
ram:0005ffee  LAB_ram_0005ffee: ld.w 0x6c[r29],r14
ram:0005fff2  mov 0x3,r7
ram:0005fff4  cmp r0,r14
ram:0005fff6  be 0x0005fffc
ram:0005fff8  cmp 0x1,r10
ram:0005fffa  bne 0x0005fffe
ram:0005fffc  LAB_ram_0005fffc: mov 0x2,r7
ram:0005fffe  LAB_ram_0005fffe: jarl 0x0005d682,lp
ram:00060002  LAB_ram_00060002: mov r10,r7
ram:00060004  mov r29,r6
ram:00060006  jarl 0x00067490,lp
ram:0006000a  mov r29,r6
ram:0006000c  mov 0xff00ff,r7
ram:00060012  jarl 0x0006748a,lp
ram:00060016  ld.bu 0x71[r29],r13
ram:0006001a  cmp r0,r13
ram:0006001c  be 0x00060024
ram:0006001e  mov r29,r6
ram:00060020  jarl 0x0005fa5c,lp
ram:00060024  LAB_ram_00060024: ld.w 0x2c[r29],r10
ram:00060028  movhi 0x108,r0,r12
ram:0006002c  ld.bu 0x430[r12],r12
ram:00060030  addi 0x48,r10,r10
ram:00060034  cmp r0,r12
ram:00060036  be 0x00060062
ram:00060038  mov r10,r11
ram:0006003a  ld.h 0x0[r11],r10
ram:0006003e  ld.w 0x4[r11],r17
ram:00060042  movea 0x10,sp,r6
ram:00060046  mov 0x60052,lp
ram:0006004c  mov r10,r7
ram:0006004e  add r29,r7
ram:00060050  jmp [r17]
ram:00060052  ld.w 0x10[sp],r7
ram:00060056  ld.w 0x14[sp],r8
ram:0006005a  mov r29,r6
ram:0006005c  jarl 0x0005fae8,lp
ram:00060060  br 0x00060096
ram:00060062  LAB_ram_00060062: ld.h 0x0[r10],r15
ram:00060066  ld.w 0x4[r10],r14
ram:0006006a  mov sp,r6
ram:0006006c  mov 0x60078,lp
ram:00060072  mov r15,r7
ram:00060074  add r29,r7
ram:00060076  jmp [r14]
ram:00060078  ld.w 0x0[sp],r11
ram:0006007c  movea 0x8,sp,r7
ram:00060080  ld.w 0x4[sp],r10
ram:00060084  mov r29,r6
ram:00060086  st.w r11,0x8[sp]
ram:0006008a  movea 0x9c,r29,r8
ram:0006008e  st.w r10,0xc[sp]
ram:00060092  jarl 0x0006079e,lp
ram:00060096  LAB_ram_00060096: ld.w 0x1c[sp],lp
ram:0006009a  ld.w 0x18[sp],r29
ram:0006009e  mov 0x1,r10
ram:000600a0  addi 0x20,sp,sp
ram:000600a4  jmp [lp]
*/
