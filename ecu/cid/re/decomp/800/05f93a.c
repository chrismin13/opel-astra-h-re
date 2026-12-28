// CItem_PaintFrame @ ram:0005f93a  (140 bytes)

/* Kind 1 thin frame, 2 picture */

void CItem_PaintFrame(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_18,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_10 = uStack_18;
  uVar4 = uStack_10;
  uStack_c = uStack_14;
  uVar2 = uStack_c;
  if (*(int *)(param_1 + 0x98) == 1) {
    uStack_c._2_2_ = (short)((uint)uStack_14 >> 0x10);
    uStack_10._2_2_ = (short)((uint)uStack_18 >> 0x10);
    iVar3 = (int)uStack_10._2_2_;
    sVar1 = uStack_c._2_2_ + uStack_10._2_2_;
    uStack_10 = uVar4;
    uStack_c = uVar2;
    CWnd_DrawFrame(param_1,(int)(short)uStack_18,iVar3,
                   (int)(short)((short)uStack_14 + (short)uStack_18 + -1),(int)(short)(sVar1 + -1));
  }
  else if (*(int *)(param_1 + 0x98) == 2) {
    uVar4 = Tpl_FocusFramePicture(&g_template_db);
    CItem_DrawFramePicture(param_1,uVar4);
  }
  return;
}


/* ---- disassembly ----
ram:0005f93a  addi -0x1c,sp,sp
ram:0005f93e  st.w lp,0x18[sp]
ram:0005f942  st.w r29,0x14[sp]
ram:0005f946  mov r6,r29
ram:0005f948  ld.w 0x2c[r29],r10
ram:0005f94c  ld.h 0x48[r10],r16
ram:0005f950  ld.w 0x4c[r10],r15
ram:0005f954  movea 0x4,sp,r6
ram:0005f958  mov 0x5f964,lp
ram:0005f95e  mov r16,r7
ram:0005f960  add r29,r7
ram:0005f962  jmp [r15]
ram:0005f964  ld.w 0x4[sp],r12
ram:0005f968  ld.w 0x8[sp],r11
ram:0005f96c  st.w r12,0xc[sp]
ram:0005f970  st.w r11,0x10[sp]
ram:0005f974  ld.w 0x98[r29],r10
ram:0005f978  cmp 0x1,r10
ram:0005f97a  bne 0x0005f9a2
ram:0005f97c  mov r29,r6
ram:0005f97e  mov r12,r7
ram:0005f980  sxh r7
ram:0005f982  ld.hu 0x12[sp],r13
ram:0005f986  ld.h 0xe[sp],r8
ram:0005f98a  add r7,r11
ram:0005f98c  addi -0x1,r11,r9
ram:0005f990  sxh r9
ram:0005f992  add r8,r13
ram:0005f994  add -0x1,r13
ram:0005f996  sxh r13
ram:0005f998  st.w r13,0x0[sp]
ram:0005f99c  jarl 0x0006755a,lp
ram:0005f9a0  br 0x0005f9b8
ram:0005f9a2  LAB_ram_0005f9a2: cmp 0x2,r10
ram:0005f9a4  bne 0x0005f9b8
ram:0005f9a6  mov 0x10a9004,r6
ram:0005f9ac  jarl 0x0005d5f0,lp
ram:0005f9b0  mov r29,r6
ram:0005f9b2  mov r10,r7
ram:0005f9b4  jarl 0x0005f802,lp
ram:0005f9b8  LAB_ram_0005f9b8: ld.w 0x14[sp],r29
ram:0005f9bc  ld.w 0x18[sp],lp
ram:0005f9c0  addi 0x1c,sp,sp
ram:0005f9c4  jmp [lp]
*/
