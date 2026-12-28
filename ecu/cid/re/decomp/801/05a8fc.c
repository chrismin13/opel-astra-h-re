// CGraphicalScale3_HandleTemplate @ ram:0005a8fc  (220 bytes)

/* with value text; byte 42 selects the pointer form */

undefined1 CGraphicalScale3_HandleTemplate(int param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 4);
  iStack_10 = *(undefined4 *)(param_2 + 4);
  uStack_14 = 10;
  iVar3 = CGraphicalScale_HandleTemplate(param_1,&uStack_14);
  uVar2 = 0;
  if (iVar3 != 0) {
    memcpy(param_1 + 0xa0,*(int *)(param_1 + 0x248) + 0x3a,8);
    iVar3 = *(int *)(param_2 + 4);
    sVar1 = *(short *)(*(int *)(param_1 + 0x278) + 0x50);
    iStack_10 = iVar3 + 0x2e;
    *(uint *)(param_1 + 0x318) = (uint)(*(char *)(*(int *)(param_1 + 0x248) + 0x42) != '\0');
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x278) + 0x54))
              (param_1 + 0x24c + (int)sVar1,(int)*(short *)(iVar3 + 0x2e),
               (int)*(short *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x32),
               *(undefined2 *)(iVar3 + 0x34),0,*(undefined4 *)(param_1 + 8));
    CScaleItem_Reset(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = CCtrl_ApplyTemplate(param_1 + 0x24c,&uStack_14);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005a8fc  addi -0x20,sp,sp
ram:0005a900  st.w lp,0x1c[sp]
ram:0005a904  st.w r29,0x14[sp]
ram:0005a908  st.w r28,0x18[sp]
ram:0005a90c  mov r7,r28
ram:0005a90e  ld.w 0x4[r28],r17
ram:0005a912  mov 0xa,r15
ram:0005a914  st.w r17,0x248[r6]
ram:0005a918  ld.w 0x4[r28],r16
ram:0005a91c  st.w r15,0xc[sp]
ram:0005a920  mov r6,r29
ram:0005a922  movea 0xc,sp,r7
ram:0005a926  st.w r16,0x10[sp]
ram:0005a92a  jarl 0x0005a7a8,lp
ram:0005a92e  cmp r0,r10
ram:0005a930  be 0x0005a9c6
ram:0005a932  ld.w 0x248[r29],r13
ram:0005a936  movea 0xa0,r29,r6
ram:0005a93a  mov 0x8,r8
ram:0005a93c  movea 0x3a,r13,r7
ram:0005a940  jarl 0x000aacf8,lp
ram:0005a944  ld.w 0x248[r29],r10
ram:0005a948  ld.w 0x278[r29],lp
ram:0005a94c  movea 0x24c,r29,r6
ram:0005a950  ld.w 0x4[r28],r17
ram:0005a954  ld.bu 0x42[r10],r10
ram:0005a958  ld.h 0x50[lp],r14
ram:0005a95c  mov 0x1,r16
ram:0005a95e  movea 0x2e,r17,r15
ram:0005a962  cmp r0,r10
ram:0005a964  setfne r12
ram:0005a968  st.w r12,0x318[r29]
ram:0005a96c  st.w r15,0x10[sp]
ram:0005a970  ld.h 0x2e[r17],r12
ram:0005a974  ld.h 0x30[r17],r11
ram:0005a978  ld.hu 0x32[r17],r10
ram:0005a97c  ld.hu 0x34[r17],r17
ram:0005a980  st.w r16,0xc[sp]
ram:0005a984  st.w r0,0x4[sp]
ram:0005a988  st.w r17,0x0[sp]
ram:0005a98c  ld.w 0x8[r29],r16
ram:0005a990  add r14,r6
ram:0005a992  mov r12,r7
ram:0005a994  st.w r16,0x8[sp]
ram:0005a998  ld.w 0x54[lp],r15
ram:0005a99c  mov 0x5a9a8,lp
ram:0005a9a2  mov r11,r8
ram:0005a9a4  mov r10,r9
ram:0005a9a6  jmp [r15]
ram:0005a9a8  movea 0x24c,r29,r6
ram:0005a9ac  jarl 0x0005a788,lp
ram:0005a9b0  ld.w 0x6c[r29],r10
ram:0005a9b4  movea 0x24c,r29,r6
ram:0005a9b8  movea 0xc,sp,r7
ram:0005a9bc  st.w r10,0x2b8[r29]
ram:0005a9c0  jarl 0x0004a9cc,lp
ram:0005a9c4  zxb r10
ram:0005a9c6  LAB_ram_0005a9c6: ld.w 0x18[sp],r28
ram:0005a9ca  ld.w 0x14[sp],r29
ram:0005a9ce  ld.w 0x1c[sp],lp
ram:0005a9d2  addi 0x20,sp,sp
ram:0005a9d6  jmp [lp]
*/
