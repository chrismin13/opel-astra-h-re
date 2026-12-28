// CPanel_PaintAll @ ram:0004cde4  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CPanel_PaintAll(int param_1)

{
  int iVar1;
  uint uVar2;
  uint auStack_d4 [2];
  undefined1 auStack_cc [4];
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  short sStack_74;
  short sStack_72;
  short sStack_70;
  short sStack_6e;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((((DAT_ram_01080860 != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_01080862 = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    GUI_SaveContext(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    Gfx_SetClip(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    cputime_now(&uStack_14);
    cputime_diff(auStack_d4,g_display_last_kick,DAT_ram_0108087c,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      os_schedule();
      g_display_last_kick = uStack_14;
      DAT_ram_0108087c = uStack_10;
    }
    if (DAT_ram_01080861 == '\0') {
      GUI_SaveContext(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      GUI_RestoreContext(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_01080861 == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    GUI_RestoreContext(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:0004cde4  addi -0xd8,sp,sp
ram:0004cde8  st.w lp,0xd4[sp]
ram:0004cdec  st.w r28,0xd0[sp]
ram:0004cdf0  st.w r29,0xcc[sp]
ram:0004cdf4  movhi 0x108,r0,r17
ram:0004cdf8  ld.bu 0x860[r17],r17
ram:0004cdfc  mov r6,r29
ram:0004cdfe  cmp r0,r17
ram:0004ce00  bne 0x0004ce06
ram:0004ce02  jr 0x0004cf6a
ram:0004ce06  LAB_ram_0004ce06: ld.bu 0xc[r29],r16
ram:0004ce0a  cmp r0,r16
ram:0004ce0c  bne 0x0004ce12
ram:0004ce0e  jr 0x0004cf6a
ram:0004ce12  LAB_ram_0004ce12: mov 0x1,r15
ram:0004ce14  movhi 0x108,r0,r1
ram:0004ce18  st.b r15,0x862[r1]
ram:0004ce1c  ld.hu 0x14[r29],r14
ram:0004ce20  cmp r0,r14
ram:0004ce22  bne 0x0004ce28
ram:0004ce24  jr 0x0004cf6a
ram:0004ce28  LAB_ram_0004ce28: ld.hu 0x16[r29],r13
ram:0004ce2c  cmp r0,r13
ram:0004ce2e  bne 0x0004ce34
ram:0004ce30  jr 0x0004cf6a
ram:0004ce34  LAB_ram_0004ce34: movea 0x6c,sp,r6
ram:0004ce38  jarl 0x000b0e48,lp
ram:0004ce3c  ld.h 0x10[r29],r12
ram:0004ce40  ld.hu 0x14[r29],r11
ram:0004ce44  ld.h 0x12[r29],r16
ram:0004ce48  ld.hu 0x16[r29],r15
ram:0004ce4c  st.h r12,0x64[sp]
ram:0004ce50  add r12,r11
ram:0004ce52  st.h r16,0x66[sp]
ram:0004ce56  addi -0x1,r11,r17
ram:0004ce5a  st.h r17,0x68[sp]
ram:0004ce5e  add r16,r15
ram:0004ce60  addi -0x1,r15,r13
ram:0004ce64  st.h r13,0x6a[sp]
ram:0004ce68  mov r29,r6
ram:0004ce6a  movea 0x64,sp,r7
ram:0004ce6e  jarl 0x00066c8c,lp
ram:0004ce72  ld.w 0x2c[r29],r12
ram:0004ce76  ld.h 0x60[r12],r11
ram:0004ce7a  ld.w 0x64[r12],r10
ram:0004ce7e  mov 0x4ce8a,lp
ram:0004ce84  mov r11,r6
ram:0004ce86  add r29,r6
ram:0004ce88  jmp [r10]
ram:0004ce8a  movea 0xc4,sp,r6
ram:0004ce8e  jarl 0x000385be,lp
ram:0004ce92  movhi 0x108,r0,r10
ram:0004ce96  ld.w 0x878[r10],r7
ram:0004ce9a  ld.w 0xc8[sp],r17
ram:0004ce9e  movea 0x878,r10,r10
ram:0004cea2  ld.w 0x4[r10],r8
ram:0004cea6  ld.w 0xc4[sp],r9
ram:0004ceaa  movea 0x4,sp,r6
ram:0004ceae  st.w r17,0x0[sp]
ram:0004ceb2  jarl 0x00038638,lp
ram:0004ceb6  ld.w 0x4[sp],r16
ram:0004ceba  cmp 0x5,r16
ram:0004cebc  bc 0x0004ceda
ram:0004cebe  jarl 0x00008ac0,lp
ram:0004cec2  ld.w 0xc4[sp],r13
ram:0004cec6  movhi 0x108,r0,r14
ram:0004ceca  st.w r13,0x878[r14]
ram:0004cece  ld.w 0xc8[sp],r12
ram:0004ced2  movea 0x878,r14,r14
ram:0004ced6  st.w r12,0x4[r14]
ram:0004ceda  LAB_ram_0004ceda: movhi 0x108,r0,r11
ram:0004cede  ld.bu 0x861[r11],r11
ram:0004cee2  cmp r0,r11
ram:0004cee4  bne 0x0004cf62
ram:0004cee6  movea 0xc,sp,r6
ram:0004ceea  jarl 0x000b0e48,lp
ram:0004ceee  ld.h 0x10[sp],r10
ram:0004cef2  ld.h 0x12[sp],r17
ram:0004cef6  ld.h 0x14[sp],r16
ram:0004cefa  ld.h 0x16[sp],r15
ram:0004cefe  st.h r10,0x70[sp]
ram:0004cf02  st.h r17,0x72[sp]
ram:0004cf06  st.h r16,0x74[sp]
ram:0004cf0a  st.h r15,0x76[sp]
ram:0004cf0e  movea 0x6c,sp,r6
ram:0004cf12  jarl 0x000b0e28,lp
ram:0004cf16  mov 0x0,r28
ram:0004cf18  br 0x0004cf5a
ram:0004cf1a  LAB_ram_0004cf1a: mov r28,r10
ram:0004cf1c  shl 0x2,r10
ram:0004cf1e  mov r10,r13
ram:0004cf20  add r29,r13
ram:0004cf22  ld.w 0x30[r13],r11
ram:0004cf26  movea 0x30,r29,r12
ram:0004cf2a  mov r12,r17
ram:0004cf2c  add r17,r10
ram:0004cf2e  ld.w 0x2c[r11],r11
ram:0004cf32  ld.w 0x0[r10],r6
ram:0004cf36  ld.h 0xa0[r11],r15
ram:0004cf3a  ld.w 0xa4[r11],r13
ram:0004cf3e  mov 0x4cf4a,lp
ram:0004cf44  mov r15,r14
ram:0004cf46  add r14,r6
ram:0004cf48  jmp [r13]
ram:0004cf4a  movhi 0x108,r0,r12
ram:0004cf4e  ld.bu 0x861[r12],r12
ram:0004cf52  cmp r0,r12
ram:0004cf54  bne 0x0004cf62
ram:0004cf56  add 0x1,r28
ram:0004cf58  zxh r28
ram:0004cf5a  LAB_ram_0004cf5a: ld.hu 0xf8[r29],r10
ram:0004cf5e  cmp r10,r28
ram:0004cf60  bc 0x0004cf1a
ram:0004cf62  LAB_ram_0004cf62: movea 0x6c,sp,r6
ram:0004cf66  jarl 0x000b0e28,lp
ram:0004cf6a  LAB_ram_0004cf6a: ld.w 0xd0[sp],r28
ram:0004cf6e  ld.w 0xcc[sp],r29
ram:0004cf72  ld.w 0xd4[sp],lp
ram:0004cf76  addi 0xd8,sp,sp
ram:0004cf7a  jmp [lp]
*/
