// CItem_DrawFramePicture @ ram:0005f924  (312 bytes)

/* Four corners of one picture stretched over the item */

void CItem_DrawFramePicture(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  short sStack_30;
  ushort uStack_2e;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_2c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_24 = uStack_2c;
  uStack_20 = uStack_28;
  uVar4 = uStack_20;
  if (param_2 != (short *)0x0) {
    uStack_34 = DAT_ram_000cb090;
    uStack_20._2_2_ = (ushort)(uStack_28 >> 0x10);
    sVar1 = (short)((uStack_28 & 0xffff) >> 1);
    uVar3 = uStack_20._2_2_ >> 1;
    uVar5 = uStack_20._2_2_ & 1;
    local_38 = DAT_ram_000cb098;
    uStack_20 = uVar4;
    sStack_30 = sVar1;
    uStack_2e = uVar3;
    CWnd_DrawBitmapPart(param_1,param_2,&local_38,&uStack_34);
    sVar2 = (short)uStack_28 - sVar1;
    _sStack_30 = CONCAT22(uStack_2e,sVar2);
    local_38 = CONCAT22(local_38._2_2_,sVar1);
    uStack_34 = CONCAT22(uStack_34._2_2_,*param_2 - sVar2);
    CWnd_DrawBitmapPart(param_1,param_2,&local_38,&uStack_34);
    uStack_34._2_2_ = (param_2[1] - uVar3) - uVar5;
    uStack_34._0_2_ = 0;
    uStack_2e = param_2[1] - uStack_34._2_2_;
    local_38._0_2_ = 0;
    sStack_30 = sVar1;
    local_38._2_2_ = uVar3;
    CWnd_DrawBitmapPart(param_1,param_2,&local_38,&uStack_34);
    _sStack_30 = CONCAT22(uStack_2e,sVar2);
    local_38 = CONCAT22(local_38._2_2_,sVar1);
    uStack_34 = CONCAT22(uStack_34._2_2_,*param_2 - sVar2);
    CWnd_DrawBitmapPart(param_1,param_2,&local_38,&uStack_34);
  }
  return;
}


/* ---- disassembly ----
ram:0005f924  addi -0x38,sp,sp
ram:0005f928  st.w lp,0x34[sp]
ram:0005f92c  st.w r24,0x30[sp]
ram:0005f930  st.w r25,0x2c[sp]
ram:0005f934  st.w r27,0x24[sp]
ram:0005f938  st.w r28,0x20[sp]
ram:0005f93c  st.w r29,0x1c[sp]
ram:0005f940  st.w r26,0x28[sp]
ram:0005f944  mov r6,r26
ram:0005f946  ld.w 0x2c[r26],r10
ram:0005f94a  mov r7,r29
ram:0005f94c  ld.h 0x48[r10],r16
ram:0005f950  ld.w 0x4c[r10],r15
ram:0005f954  movea 0xc,sp,r6
ram:0005f958  mov 0x5f964,lp
ram:0005f95e  mov r16,r7
ram:0005f960  add r26,r7
ram:0005f962  jmp [r15]
ram:0005f964  ld.w 0xc[sp],r12
ram:0005f968  ld.w 0x10[sp],r11
ram:0005f96c  cmp r0,r29
ram:0005f96e  st.w r12,0x14[sp]
ram:0005f972  st.w r11,0x18[sp]
ram:0005f976  be 0x0005fa3a
ram:0005f978  andi 0xffff,r11,r27
ram:0005f97c  mov r27,r28
ram:0005f97e  movhi 0xd,r0,r10
ram:0005f982  ld.w -0x4f70[r10],r16
ram:0005f986  movea -0x4f70,r10,r10
ram:0005f98a  shr 0x1,r28
ram:0005f98c  movhi 0xd,r0,r14
ram:0005f990  st.w r16,0x4[sp]
ram:0005f994  ld.w 0x4[r10],r15
ram:0005f998  ld.hu 0x1a[sp],r10
ram:0005f99c  movea 0x4,sp,r9
ram:0005f9a0  mov r26,r6
ram:0005f9a2  st.w r15,0x8[sp]
ram:0005f9a6  st.h r28,0x8[sp]
ram:0005f9aa  mov r10,r25
ram:0005f9ac  shr 0x1,r25
ram:0005f9ae  st.h r25,0xa[sp]
ram:0005f9b2  ld.w -0x4f68[r14],r14
ram:0005f9b6  andi 0x1,r10,r24
ram:0005f9ba  mov r29,r7
ram:0005f9bc  mov sp,r8
ram:0005f9be  st.w r14,0x0[sp]
ram:0005f9c2  jarl 0x000674d4,lp
ram:0005f9c6  ld.hu 0x0[r29],r10
ram:0005f9ca  sub r28,r27
ram:0005f9cc  st.h r27,0x8[sp]
ram:0005f9d0  st.h r28,0x0[sp]
ram:0005f9d4  sub r27,r10
ram:0005f9d6  st.h r10,0x4[sp]
ram:0005f9da  mov r26,r6
ram:0005f9dc  mov r29,r7
ram:0005f9de  mov sp,r8
ram:0005f9e0  movea 0x4,sp,r9
ram:0005f9e4  jarl 0x000674d4,lp
ram:0005f9e8  ld.hu 0x2[r29],r10
ram:0005f9ec  st.h r0,0x4[sp]
ram:0005f9f0  st.h r28,0x8[sp]
ram:0005f9f4  st.h r0,0x0[sp]
ram:0005f9f8  mov r10,r12
ram:0005f9fa  sub r25,r12
ram:0005f9fc  sub r24,r12
ram:0005f9fe  st.h r12,0x6[sp]
ram:0005fa02  sub r12,r10
ram:0005fa04  st.h r10,0xa[sp]
ram:0005fa08  st.h r25,0x2[sp]
ram:0005fa0c  mov r26,r6
ram:0005fa0e  mov r29,r7
ram:0005fa10  mov sp,r8
ram:0005fa12  movea 0x4,sp,r9
ram:0005fa16  jarl 0x000674d4,lp
ram:0005fa1a  ld.hu 0x0[r29],r17
ram:0005fa1e  st.h r27,0x8[sp]
ram:0005fa22  st.h r28,0x0[sp]
ram:0005fa26  mov r26,r6
ram:0005fa28  sub r27,r17
ram:0005fa2a  st.h r17,0x4[sp]
ram:0005fa2e  mov r29,r7
ram:0005fa30  mov sp,r8
ram:0005fa32  movea 0x4,sp,r9
ram:0005fa36  jarl 0x000674d4,lp
ram:0005fa3a  LAB_ram_0005fa3a: ld.w 0x30[sp],r24
ram:0005fa3e  ld.w 0x2c[sp],r25
ram:0005fa42  ld.w 0x28[sp],r26
ram:0005fa46  ld.w 0x24[sp],r27
ram:0005fa4a  ld.w 0x20[sp],r28
ram:0005fa4e  ld.w 0x1c[sp],r29
ram:0005fa52  ld.w 0x34[sp],lp
ram:0005fa56  addi 0x38,sp,sp
ram:0005fa5a  jmp [lp]
*/
