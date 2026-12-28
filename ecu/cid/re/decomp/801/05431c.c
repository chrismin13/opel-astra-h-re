// CList_SetPanel @ ram:0005431c  (124 bytes)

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
ram:0005431c  add -0x10,sp
ram:0005431e  st.w lp,0xc[sp]
ram:00054322  st.w r27,0x8[sp]
ram:00054326  st.w r29,0x0[sp]
ram:0005432a  st.w r28,0x4[sp]
ram:0005432e  mov r6,r28
ram:00054330  ld.w 0x124[r28],r10
ram:00054334  st.w r7,0x170[r28]
ram:00054338  movea 0xf8,r28,r6
ram:0005433c  ld.h 0xf8[r10],r16
ram:00054340  ld.w 0xfc[r10],r14
ram:00054344  mov r7,r27
ram:00054346  mov 0x54350,lp
ram:0005434c  add r16,r6
ram:0005434e  jmp [r14]
ram:00054350  mov 0x0,r29
ram:00054352  LAB_ram_00054352: mov r29,r11
ram:00054354  mul 0xd8,r11,r0
ram:00054358  add r28,r11
ram:0005435a  ld.w 0x208[r11],r10
ram:0005435e  mov r27,r7
ram:00054360  mov 0x5437a,lp
ram:00054366  ld.h 0xf8[r10],r16
ram:0005436a  ld.w 0xfc[r10],r15
ram:0005436e  st.w r27,0x254[r11]
ram:00054372  addi 0x1dc,r11,r6
ram:00054376  add r16,r6
ram:00054378  jmp [r15]
ram:0005437a  add 0x1,r29
ram:0005437c  zxh r29
ram:0005437e  cmp 0x6,r29
ram:00054380  bc 0x00054352
ram:00054382  ld.w 0x8[sp],r27
ram:00054386  ld.w 0x4[sp],r28
ram:0005438a  ld.w 0x0[sp],r29
ram:0005438e  ld.w 0xc[sp],lp
ram:00054392  addi 0x10,sp,sp
ram:00054396  jmp [lp]
*/
