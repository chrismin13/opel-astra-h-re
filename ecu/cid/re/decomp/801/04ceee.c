// CPanel_PaintAll @ ram:0004ceee  (408 bytes)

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
ram:0004ceee  addi -0xd8,sp,sp
ram:0004cef2  st.w lp,0xd4[sp]
ram:0004cef6  st.w r28,0xd0[sp]
ram:0004cefa  st.w r29,0xcc[sp]
ram:0004cefe  movhi 0x108,r0,r17
ram:0004cf02  ld.bu 0x860[r17],r17
ram:0004cf06  mov r6,r29
ram:0004cf08  cmp r0,r17
ram:0004cf0a  bne 0x0004cf10
ram:0004cf0c  jr 0x0004d074
ram:0004cf10  LAB_ram_0004cf10: ld.bu 0xc[r29],r16
ram:0004cf14  cmp r0,r16
ram:0004cf16  bne 0x0004cf1c
ram:0004cf18  jr 0x0004d074
ram:0004cf1c  LAB_ram_0004cf1c: mov 0x1,r15
ram:0004cf1e  movhi 0x108,r0,r1
ram:0004cf22  st.b r15,0x862[r1]
ram:0004cf26  ld.hu 0x14[r29],r14
ram:0004cf2a  cmp r0,r14
ram:0004cf2c  bne 0x0004cf32
ram:0004cf2e  jr 0x0004d074
ram:0004cf32  LAB_ram_0004cf32: ld.hu 0x16[r29],r13
ram:0004cf36  cmp r0,r13
ram:0004cf38  bne 0x0004cf3e
ram:0004cf3a  jr 0x0004d074
ram:0004cf3e  LAB_ram_0004cf3e: movea 0x6c,sp,r6
ram:0004cf42  jarl 0x000b1cf8,lp
ram:0004cf46  ld.h 0x10[r29],r12
ram:0004cf4a  ld.hu 0x14[r29],r11
ram:0004cf4e  ld.h 0x12[r29],r16
ram:0004cf52  ld.hu 0x16[r29],r15
ram:0004cf56  st.h r12,0x64[sp]
ram:0004cf5a  add r12,r11
ram:0004cf5c  st.h r16,0x66[sp]
ram:0004cf60  addi -0x1,r11,r17
ram:0004cf64  st.h r17,0x68[sp]
ram:0004cf68  add r16,r15
ram:0004cf6a  addi -0x1,r15,r13
ram:0004cf6e  st.h r13,0x6a[sp]
ram:0004cf72  mov r29,r6
ram:0004cf74  movea 0x64,sp,r7
ram:0004cf78  jarl 0x00066dae,lp
ram:0004cf7c  ld.w 0x2c[r29],r12
ram:0004cf80  ld.h 0x60[r12],r11
ram:0004cf84  ld.w 0x64[r12],r10
ram:0004cf88  mov 0x4cf94,lp
ram:0004cf8e  mov r11,r6
ram:0004cf90  add r29,r6
ram:0004cf92  jmp [r10]
ram:0004cf94  movea 0xc4,sp,r6
ram:0004cf98  jarl 0x000385d0,lp
ram:0004cf9c  movhi 0x108,r0,r10
ram:0004cfa0  ld.w 0x878[r10],r7
ram:0004cfa4  ld.w 0xc8[sp],r17
ram:0004cfa8  movea 0x878,r10,r10
ram:0004cfac  ld.w 0x4[r10],r8
ram:0004cfb0  ld.w 0xc4[sp],r9
ram:0004cfb4  movea 0x4,sp,r6
ram:0004cfb8  st.w r17,0x0[sp]
ram:0004cfbc  jarl 0x0003864a,lp
ram:0004cfc0  ld.w 0x4[sp],r16
ram:0004cfc4  cmp 0x5,r16
ram:0004cfc6  bc 0x0004cfe4
ram:0004cfc8  jarl 0x00008ac0,lp
ram:0004cfcc  ld.w 0xc4[sp],r13
ram:0004cfd0  movhi 0x108,r0,r14
ram:0004cfd4  st.w r13,0x878[r14]
ram:0004cfd8  ld.w 0xc8[sp],r12
ram:0004cfdc  movea 0x878,r14,r14
ram:0004cfe0  st.w r12,0x4[r14]
ram:0004cfe4  LAB_ram_0004cfe4: movhi 0x108,r0,r11
ram:0004cfe8  ld.bu 0x861[r11],r11
ram:0004cfec  cmp r0,r11
ram:0004cfee  bne 0x0004d06c
ram:0004cff0  movea 0xc,sp,r6
ram:0004cff4  jarl 0x000b1cf8,lp
ram:0004cff8  ld.h 0x10[sp],r10
ram:0004cffc  ld.h 0x12[sp],r17
ram:0004d000  ld.h 0x14[sp],r16
ram:0004d004  ld.h 0x16[sp],r15
ram:0004d008  st.h r10,0x70[sp]
ram:0004d00c  st.h r17,0x72[sp]
ram:0004d010  st.h r16,0x74[sp]
ram:0004d014  st.h r15,0x76[sp]
ram:0004d018  movea 0x6c,sp,r6
ram:0004d01c  jarl 0x000b1cd8,lp
ram:0004d020  mov 0x0,r28
ram:0004d022  br 0x0004d064
ram:0004d024  LAB_ram_0004d024: mov r28,r10
ram:0004d026  shl 0x2,r10
ram:0004d028  mov r10,r13
ram:0004d02a  add r29,r13
ram:0004d02c  ld.w 0x30[r13],r11
ram:0004d030  movea 0x30,r29,r12
ram:0004d034  mov r12,r17
ram:0004d036  add r17,r10
ram:0004d038  ld.w 0x2c[r11],r11
ram:0004d03c  ld.w 0x0[r10],r6
ram:0004d040  ld.h 0xa0[r11],r15
ram:0004d044  ld.w 0xa4[r11],r13
ram:0004d048  mov 0x4d054,lp
ram:0004d04e  mov r15,r14
ram:0004d050  add r14,r6
ram:0004d052  jmp [r13]
ram:0004d054  movhi 0x108,r0,r12
ram:0004d058  ld.bu 0x861[r12],r12
ram:0004d05c  cmp r0,r12
ram:0004d05e  bne 0x0004d06c
ram:0004d060  add 0x1,r28
ram:0004d062  zxh r28
ram:0004d064  LAB_ram_0004d064: ld.hu 0xf8[r29],r10
ram:0004d068  cmp r10,r28
ram:0004d06a  bc 0x0004d024
ram:0004d06c  LAB_ram_0004d06c: movea 0x6c,sp,r6
ram:0004d070  jarl 0x000b1cd8,lp
ram:0004d074  LAB_ram_0004d074: ld.w 0xd0[sp],r28
ram:0004d078  ld.w 0xcc[sp],r29
ram:0004d07c  ld.w 0xd4[sp],lp
ram:0004d080  addi 0xd8,sp,sp
ram:0004d084  jmp [lp]
*/
