// CListItem_OnPaint @ ram:0005fe94  (240 bytes)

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
ram:0005fe94  addi -0x20,sp,sp
ram:0005fe98  st.w lp,0x1c[sp]
ram:0005fe9c  st.w r29,0x18[sp]
ram:0005fea0  mov r6,r29
ram:0005fea2  movhi 0x10b,r0,r6
ram:0005fea6  ld.bu -0x6ffc[r6],r17
ram:0005feaa  ld.bu 0x71[r29],r16
ram:0005feae  movea -0x6ffc,r6,r6
ram:0005feb2  cmp r0,r17
ram:0005feb4  setfe r10
ram:0005feb8  cmp r0,r16
ram:0005feba  be 0x0005fecc
ram:0005febc  ld.w 0x98[r29],r15
ram:0005fec0  cmp 0x2,r15
ram:0005fec2  bne 0x0005fecc
ram:0005fec4  mov 0x4,r7
ram:0005fec6  jarl 0x0005d560,lp
ram:0005feca  br 0x0005fee0
ram:0005fecc  LAB_ram_0005fecc: ld.w 0x6c[r29],r14
ram:0005fed0  mov 0x3,r7
ram:0005fed2  cmp r0,r14
ram:0005fed4  be 0x0005feda
ram:0005fed6  cmp 0x1,r10
ram:0005fed8  bne 0x0005fedc
ram:0005feda  LAB_ram_0005feda: mov 0x2,r7
ram:0005fedc  LAB_ram_0005fedc: jarl 0x0005d560,lp
ram:0005fee0  LAB_ram_0005fee0: mov r10,r7
ram:0005fee2  mov r29,r6
ram:0005fee4  jarl 0x0006736e,lp
ram:0005fee8  mov r29,r6
ram:0005feea  mov 0xff00ff,r7
ram:0005fef0  jarl 0x00067368,lp
ram:0005fef4  ld.bu 0x71[r29],r13
ram:0005fef8  cmp r0,r13
ram:0005fefa  be 0x0005ff02
ram:0005fefc  mov r29,r6
ram:0005fefe  jarl 0x0005f93a,lp
ram:0005ff02  LAB_ram_0005ff02: ld.w 0x2c[r29],r10
ram:0005ff06  movhi 0x108,r0,r12
ram:0005ff0a  ld.bu 0x430[r12],r12
ram:0005ff0e  addi 0x48,r10,r10
ram:0005ff12  cmp r0,r12
ram:0005ff14  be 0x0005ff40
ram:0005ff16  mov r10,r11
ram:0005ff18  ld.h 0x0[r11],r10
ram:0005ff1c  ld.w 0x4[r11],r17
ram:0005ff20  movea 0x10,sp,r6
ram:0005ff24  mov 0x5ff30,lp
ram:0005ff2a  mov r10,r7
ram:0005ff2c  add r29,r7
ram:0005ff2e  jmp [r17]
ram:0005ff30  ld.w 0x10[sp],r7
ram:0005ff34  ld.w 0x14[sp],r8
ram:0005ff38  mov r29,r6
ram:0005ff3a  jarl 0x0005f9c6,lp
ram:0005ff3e  br 0x0005ff74
ram:0005ff40  LAB_ram_0005ff40: ld.h 0x0[r10],r15
ram:0005ff44  ld.w 0x4[r10],r14
ram:0005ff48  mov sp,r6
ram:0005ff4a  mov 0x5ff56,lp
ram:0005ff50  mov r15,r7
ram:0005ff52  add r29,r7
ram:0005ff54  jmp [r14]
ram:0005ff56  ld.w 0x0[sp],r11
ram:0005ff5a  movea 0x8,sp,r7
ram:0005ff5e  ld.w 0x4[sp],r10
ram:0005ff62  mov r29,r6
ram:0005ff64  st.w r11,0x8[sp]
ram:0005ff68  movea 0x9c,r29,r8
ram:0005ff6c  st.w r10,0xc[sp]
ram:0005ff70  jarl 0x0006067c,lp
ram:0005ff74  LAB_ram_0005ff74: ld.w 0x1c[sp],lp
ram:0005ff78  ld.w 0x18[sp],r29
ram:0005ff7c  mov 0x1,r10
ram:0005ff7e  addi 0x20,sp,sp
ram:0005ff82  jmp [lp]
*/
