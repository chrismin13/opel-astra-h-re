// CMenuCtrlPanel_ApplyLayout @ ram:00055444  (148 bytes)

void CMenuCtrlPanel_ApplyLayout(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  byte bVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  psVar2 = *(short **)(param_1 + 0x184);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x3c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x38) + param_1,(int)*psVar2,(int)psVar2[1],
             psVar2[2],psVar2[3]);
  bVar3 = 0;
  do {
    uStack_10 = Tpl_MenuItemN(&g_template_db,*(undefined4 *)(param_1 + 0x184),bVar3);
    uStack_14 = 3;
    uVar1 = CCtrlPanel_Item(param_1,bVar3 + 1);
    CCtrl_ApplyTemplate(uVar1,&uStack_14);
    bVar3 = bVar3 + 1;
  } while (bVar3 < 6);
  return;
}


/* ---- disassembly ----
ram:00055444  addi -0x18,sp,sp
ram:00055448  st.w lp,0x14[sp]
ram:0005544c  st.w r29,0xc[sp]
ram:00055450  st.w r28,0x10[sp]
ram:00055454  mov r6,r28
ram:00055456  ld.w 0x2c[r28],r10
ram:0005545a  ld.w 0x184[r28],r11
ram:0005545e  mov 0x5548c,lp
ram:00055464  ld.h 0x38[r10],r16
ram:00055468  ld.h 0x0[r11],r15
ram:0005546c  ld.hu 0x6[r11],r12
ram:00055470  ld.h 0x2[r11],r14
ram:00055474  mov r16,r6
ram:00055476  add r28,r6
ram:00055478  ld.hu 0x4[r11],r13
ram:0005547c  st.w r12,0x0[sp]
ram:00055480  ld.w 0x3c[r10],r11
ram:00055484  mov r15,r7
ram:00055486  mov r13,r9
ram:00055488  mov r14,r8
ram:0005548a  jmp [r11]
ram:0005548c  mov 0x0,r29
ram:0005548e  LAB_ram_0005548e: ld.w 0x184[r28],r7
ram:00055492  mov 0x10a9004,r6
ram:00055498  mov r29,r8
ram:0005549a  jarl 0x0005d8d2,lp
ram:0005549e  mov 0x3,r17
ram:000554a0  st.w r17,0x4[sp]
ram:000554a4  st.w r10,0x8[sp]
ram:000554a8  mov r28,r6
ram:000554aa  addi 0x1,r29,r7
ram:000554ae  zxb r7
ram:000554b0  jarl 0x0004c010,lp
ram:000554b4  mov r10,r6
ram:000554b6  movea 0x4,sp,r7
ram:000554ba  jarl 0x0004a8c2,lp
ram:000554be  add 0x1,r29
ram:000554c0  zxb r29
ram:000554c2  cmp 0x6,r29
ram:000554c4  bc 0x0005548e
ram:000554c6  ld.w 0x10[sp],r28
ram:000554ca  ld.w 0xc[sp],r29
ram:000554ce  ld.w 0x14[sp],lp
ram:000554d2  addi 0x18,sp,sp
ram:000554d6  jmp [lp]
*/
