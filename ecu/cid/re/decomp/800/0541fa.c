// CList_SetPanel @ ram:000541fa  (124 bytes)

/* remembers the page it belongs to */

void CList_SetPanel(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x170) = param_2;
  (**(code **)(*(int *)(param_1 + 0x124) + 0xfc))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0xf8));
  uVar4 = 0;
  do {
    iVar2 = uVar4 * 0xd8 + param_1;
    sVar1 = *(short *)(*(int *)(iVar2 + 0x208) + 0xf8);
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x208) + 0xfc);
    *(undefined4 *)(iVar2 + 0x254) = param_2;
    (*pcVar3)(iVar2 + 0x1dc + (int)sVar1,param_2);
    uVar4 = uVar4 + 1 & 0xffff;
  } while (uVar4 < 6);
  return;
}


/* ---- disassembly ----
ram:000541fa  add -0x10,sp
ram:000541fc  st.w lp,0xc[sp]
ram:00054200  st.w r27,0x8[sp]
ram:00054204  st.w r29,0x0[sp]
ram:00054208  st.w r28,0x4[sp]
ram:0005420c  mov r6,r28
ram:0005420e  ld.w 0x124[r28],r10
ram:00054212  st.w r7,0x170[r28]
ram:00054216  movea 0xf8,r28,r6
ram:0005421a  ld.h 0xf8[r10],r16
ram:0005421e  ld.w 0xfc[r10],r14
ram:00054222  mov r7,r27
ram:00054224  mov 0x5422e,lp
ram:0005422a  add r16,r6
ram:0005422c  jmp [r14]
ram:0005422e  mov 0x0,r29
ram:00054230  LAB_ram_00054230: mov r29,r11
ram:00054232  mul 0xd8,r11,r0
ram:00054236  add r28,r11
ram:00054238  ld.w 0x208[r11],r10
ram:0005423c  mov r27,r7
ram:0005423e  mov 0x54258,lp
ram:00054244  ld.h 0xf8[r10],r16
ram:00054248  ld.w 0xfc[r10],r15
ram:0005424c  st.w r27,0x254[r11]
ram:00054250  addi 0x1dc,r11,r6
ram:00054254  add r16,r6
ram:00054256  jmp [r15]
ram:00054258  add 0x1,r29
ram:0005425a  zxh r29
ram:0005425c  cmp 0x6,r29
ram:0005425e  bc 0x00054230
ram:00054260  ld.w 0x8[sp],r27
ram:00054264  ld.w 0x4[sp],r28
ram:00054268  ld.w 0x0[sp],r29
ram:0005426c  ld.w 0xc[sp],lp
ram:00054270  addi 0x10,sp,sp
ram:00054274  jmp [lp]
*/
