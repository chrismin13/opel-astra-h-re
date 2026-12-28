// CItem_PaintFrame @ ram:0005fa5c  (140 bytes)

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
ram:0005fa5c  addi -0x1c,sp,sp
ram:0005fa60  st.w lp,0x18[sp]
ram:0005fa64  st.w r29,0x14[sp]
ram:0005fa68  mov r6,r29
ram:0005fa6a  ld.w 0x2c[r29],r10
ram:0005fa6e  ld.h 0x48[r10],r16
ram:0005fa72  ld.w 0x4c[r10],r15
ram:0005fa76  movea 0x4,sp,r6
ram:0005fa7a  mov 0x5fa86,lp
ram:0005fa80  mov r16,r7
ram:0005fa82  add r29,r7
ram:0005fa84  jmp [r15]
ram:0005fa86  ld.w 0x4[sp],r12
ram:0005fa8a  ld.w 0x8[sp],r11
ram:0005fa8e  st.w r12,0xc[sp]
ram:0005fa92  st.w r11,0x10[sp]
ram:0005fa96  ld.w 0x98[r29],r10
ram:0005fa9a  cmp 0x1,r10
ram:0005fa9c  bne 0x0005fac4
ram:0005fa9e  mov r29,r6
ram:0005faa0  mov r12,r7
ram:0005faa2  sxh r7
ram:0005faa4  ld.hu 0x12[sp],r13
ram:0005faa8  ld.h 0xe[sp],r8
ram:0005faac  add r7,r11
ram:0005faae  addi -0x1,r11,r9
ram:0005fab2  sxh r9
ram:0005fab4  add r8,r13
ram:0005fab6  add -0x1,r13
ram:0005fab8  sxh r13
ram:0005faba  st.w r13,0x0[sp]
ram:0005fabe  jarl 0x0006767c,lp
ram:0005fac2  br 0x0005fada
ram:0005fac4  LAB_ram_0005fac4: cmp 0x2,r10
ram:0005fac6  bne 0x0005fada
ram:0005fac8  mov 0x10a9130,r6
ram:0005face  jarl 0x0005d712,lp
ram:0005fad2  mov r29,r6
ram:0005fad4  mov r10,r7
ram:0005fad6  jarl 0x0005f924,lp
ram:0005fada  LAB_ram_0005fada: ld.w 0x14[sp],r29
ram:0005fade  ld.w 0x18[sp],lp
ram:0005fae2  addi 0x1c,sp,sp
ram:0005fae6  jmp [lp]
*/
