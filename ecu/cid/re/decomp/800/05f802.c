// CItem_DrawFramePicture @ ram:0005f802  (312 bytes)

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
    uStack_34 = DAT_ram_000ca154;
    uStack_20._2_2_ = (ushort)(uStack_28 >> 0x10);
    sVar1 = (short)((uStack_28 & 0xffff) >> 1);
    uVar3 = uStack_20._2_2_ >> 1;
    uVar5 = uStack_20._2_2_ & 1;
    local_38 = DAT_ram_000ca15c;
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
ram:0005f802  addi -0x38,sp,sp
ram:0005f806  st.w lp,0x34[sp]
ram:0005f80a  st.w r24,0x30[sp]
ram:0005f80e  st.w r25,0x2c[sp]
ram:0005f812  st.w r27,0x24[sp]
ram:0005f816  st.w r28,0x20[sp]
ram:0005f81a  st.w r29,0x1c[sp]
ram:0005f81e  st.w r26,0x28[sp]
ram:0005f822  mov r6,r26
ram:0005f824  ld.w 0x2c[r26],r10
ram:0005f828  mov r7,r29
ram:0005f82a  ld.h 0x48[r10],r16
ram:0005f82e  ld.w 0x4c[r10],r15
ram:0005f832  movea 0xc,sp,r6
ram:0005f836  mov 0x5f842,lp
ram:0005f83c  mov r16,r7
ram:0005f83e  add r26,r7
ram:0005f840  jmp [r15]
ram:0005f842  ld.w 0xc[sp],r12
ram:0005f846  ld.w 0x10[sp],r11
ram:0005f84a  cmp r0,r29
ram:0005f84c  st.w r12,0x14[sp]
ram:0005f850  st.w r11,0x18[sp]
ram:0005f854  be 0x0005f918
ram:0005f856  andi 0xffff,r11,r27
ram:0005f85a  mov r27,r28
ram:0005f85c  movhi 0xd,r0,r10
ram:0005f860  ld.w -0x5eac[r10],r16
ram:0005f864  movea -0x5eac,r10,r10
ram:0005f868  shr 0x1,r28
ram:0005f86a  movhi 0xd,r0,r14
ram:0005f86e  st.w r16,0x4[sp]
ram:0005f872  ld.w 0x4[r10],r15
ram:0005f876  ld.hu 0x1a[sp],r10
ram:0005f87a  movea 0x4,sp,r9
ram:0005f87e  mov r26,r6
ram:0005f880  st.w r15,0x8[sp]
ram:0005f884  st.h r28,0x8[sp]
ram:0005f888  mov r10,r25
ram:0005f88a  shr 0x1,r25
ram:0005f88c  st.h r25,0xa[sp]
ram:0005f890  ld.w -0x5ea4[r14],r14
ram:0005f894  andi 0x1,r10,r24
ram:0005f898  mov r29,r7
ram:0005f89a  mov sp,r8
ram:0005f89c  st.w r14,0x0[sp]
ram:0005f8a0  jarl 0x000673b2,lp
ram:0005f8a4  ld.hu 0x0[r29],r10
ram:0005f8a8  sub r28,r27
ram:0005f8aa  st.h r27,0x8[sp]
ram:0005f8ae  st.h r28,0x0[sp]
ram:0005f8b2  sub r27,r10
ram:0005f8b4  st.h r10,0x4[sp]
ram:0005f8b8  mov r26,r6
ram:0005f8ba  mov r29,r7
ram:0005f8bc  mov sp,r8
ram:0005f8be  movea 0x4,sp,r9
ram:0005f8c2  jarl 0x000673b2,lp
ram:0005f8c6  ld.hu 0x2[r29],r10
ram:0005f8ca  st.h r0,0x4[sp]
ram:0005f8ce  st.h r28,0x8[sp]
ram:0005f8d2  st.h r0,0x0[sp]
ram:0005f8d6  mov r10,r12
ram:0005f8d8  sub r25,r12
ram:0005f8da  sub r24,r12
ram:0005f8dc  st.h r12,0x6[sp]
ram:0005f8e0  sub r12,r10
ram:0005f8e2  st.h r10,0xa[sp]
ram:0005f8e6  st.h r25,0x2[sp]
ram:0005f8ea  mov r26,r6
ram:0005f8ec  mov r29,r7
ram:0005f8ee  mov sp,r8
ram:0005f8f0  movea 0x4,sp,r9
ram:0005f8f4  jarl 0x000673b2,lp
ram:0005f8f8  ld.hu 0x0[r29],r17
ram:0005f8fc  st.h r27,0x8[sp]
ram:0005f900  st.h r28,0x0[sp]
ram:0005f904  mov r26,r6
ram:0005f906  sub r27,r17
ram:0005f908  st.h r17,0x4[sp]
ram:0005f90c  mov r29,r7
ram:0005f90e  mov sp,r8
ram:0005f910  movea 0x4,sp,r9
ram:0005f914  jarl 0x000673b2,lp
ram:0005f918  LAB_ram_0005f918: ld.w 0x30[sp],r24
ram:0005f91c  ld.w 0x2c[sp],r25
ram:0005f920  ld.w 0x28[sp],r26
ram:0005f924  ld.w 0x24[sp],r27
ram:0005f928  ld.w 0x20[sp],r28
ram:0005f92c  ld.w 0x1c[sp],r29
ram:0005f930  ld.w 0x34[sp],lp
ram:0005f934  addi 0x38,sp,sp
ram:0005f938  jmp [lp]
*/
