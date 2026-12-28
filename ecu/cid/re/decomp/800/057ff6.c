// CPageCtrlPanel_PaintAll @ ram:00057ff6  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CPageCtrlPanel_PaintAll(int param_1)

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
ram:00057ff6  addi -0xd8,sp,sp
ram:00057ffa  st.w lp,0xd4[sp]
ram:00057ffe  st.w r28,0xd0[sp]
ram:00058002  st.w r29,0xcc[sp]
ram:00058006  movhi 0x108,r0,r17
ram:0005800a  ld.bu 0x860[r17],r17
ram:0005800e  mov r6,r29
ram:00058010  cmp r0,r17
ram:00058012  bne 0x00058018
ram:00058014  jr 0x0005817c
ram:00058018  LAB_ram_00058018: ld.bu 0xc[r29],r16
ram:0005801c  cmp r0,r16
ram:0005801e  bne 0x00058024
ram:00058020  jr 0x0005817c
ram:00058024  LAB_ram_00058024: mov 0x1,r15
ram:00058026  movhi 0x108,r0,r1
ram:0005802a  st.b r15,0x862[r1]
ram:0005802e  ld.hu 0x14[r29],r14
ram:00058032  cmp r0,r14
ram:00058034  bne 0x0005803a
ram:00058036  jr 0x0005817c
ram:0005803a  LAB_ram_0005803a: ld.hu 0x16[r29],r13
ram:0005803e  cmp r0,r13
ram:00058040  bne 0x00058046
ram:00058042  jr 0x0005817c
ram:00058046  LAB_ram_00058046: movea 0x6c,sp,r6
ram:0005804a  jarl 0x000b0e48,lp
ram:0005804e  ld.h 0x10[r29],r12
ram:00058052  ld.hu 0x14[r29],r11
ram:00058056  ld.h 0x12[r29],r16
ram:0005805a  ld.hu 0x16[r29],r15
ram:0005805e  st.h r12,0x64[sp]
ram:00058062  add r12,r11
ram:00058064  st.h r16,0x66[sp]
ram:00058068  addi -0x1,r11,r17
ram:0005806c  st.h r17,0x68[sp]
ram:00058070  add r16,r15
ram:00058072  addi -0x1,r15,r13
ram:00058076  st.h r13,0x6a[sp]
ram:0005807a  mov r29,r6
ram:0005807c  movea 0x64,sp,r7
ram:00058080  jarl 0x00066c8c,lp
ram:00058084  ld.w 0x2c[r29],r12
ram:00058088  ld.h 0x60[r12],r11
ram:0005808c  ld.w 0x64[r12],r10
ram:00058090  mov 0x5809c,lp
ram:00058096  mov r11,r6
ram:00058098  add r29,r6
ram:0005809a  jmp [r10]
ram:0005809c  movea 0xc4,sp,r6
ram:000580a0  jarl 0x000385be,lp
ram:000580a4  movhi 0x108,r0,r10
ram:000580a8  ld.w 0x878[r10],r7
ram:000580ac  ld.w 0xc8[sp],r17
ram:000580b0  movea 0x878,r10,r10
ram:000580b4  ld.w 0x4[r10],r8
ram:000580b8  ld.w 0xc4[sp],r9
ram:000580bc  movea 0x4,sp,r6
ram:000580c0  st.w r17,0x0[sp]
ram:000580c4  jarl 0x00038638,lp
ram:000580c8  ld.w 0x4[sp],r16
ram:000580cc  cmp 0x5,r16
ram:000580ce  bc 0x000580ec
ram:000580d0  jarl 0x00008ac0,lp
ram:000580d4  ld.w 0xc4[sp],r13
ram:000580d8  movhi 0x108,r0,r14
ram:000580dc  st.w r13,0x878[r14]
ram:000580e0  ld.w 0xc8[sp],r12
ram:000580e4  movea 0x878,r14,r14
ram:000580e8  st.w r12,0x4[r14]
ram:000580ec  LAB_ram_000580ec: movhi 0x108,r0,r11
ram:000580f0  ld.bu 0x861[r11],r11
ram:000580f4  cmp r0,r11
ram:000580f6  bne 0x00058174
ram:000580f8  movea 0xc,sp,r6
ram:000580fc  jarl 0x000b0e48,lp
ram:00058100  ld.h 0x10[sp],r10
ram:00058104  ld.h 0x12[sp],r17
ram:00058108  ld.h 0x14[sp],r16
ram:0005810c  ld.h 0x16[sp],r15
ram:00058110  st.h r10,0x70[sp]
ram:00058114  st.h r17,0x72[sp]
ram:00058118  st.h r16,0x74[sp]
ram:0005811c  st.h r15,0x76[sp]
ram:00058120  movea 0x6c,sp,r6
ram:00058124  jarl 0x000b0e28,lp
ram:00058128  mov 0x0,r28
ram:0005812a  br 0x0005816c
ram:0005812c  LAB_ram_0005812c: mov r28,r10
ram:0005812e  shl 0x2,r10
ram:00058130  mov r10,r13
ram:00058132  add r29,r13
ram:00058134  ld.w 0x30[r13],r11
ram:00058138  movea 0x30,r29,r12
ram:0005813c  mov r12,r17
ram:0005813e  add r17,r10
ram:00058140  ld.w 0x2c[r11],r11
ram:00058144  ld.w 0x0[r10],r6
ram:00058148  ld.h 0xa0[r11],r15
ram:0005814c  ld.w 0xa4[r11],r13
ram:00058150  mov 0x5815c,lp
ram:00058156  mov r15,r14
ram:00058158  add r14,r6
ram:0005815a  jmp [r13]
ram:0005815c  movhi 0x108,r0,r12
ram:00058160  ld.bu 0x861[r12],r12
ram:00058164  cmp r0,r12
ram:00058166  bne 0x00058174
ram:00058168  add 0x1,r28
ram:0005816a  zxh r28
ram:0005816c  LAB_ram_0005816c: ld.hu 0xf8[r29],r10
ram:00058170  cmp r10,r28
ram:00058172  bc 0x0005812c
ram:00058174  LAB_ram_00058174: movea 0x6c,sp,r6
ram:00058178  jarl 0x000b0e28,lp
ram:0005817c  LAB_ram_0005817c: ld.w 0xd0[sp],r28
ram:00058180  ld.w 0xcc[sp],r29
ram:00058184  ld.w 0xd4[sp],lp
ram:00058188  addi 0xd8,sp,sp
ram:0005818c  jmp [lp]
*/
