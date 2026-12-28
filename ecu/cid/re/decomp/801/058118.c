// CPageCtrlPanel_PaintAll @ ram:00058118  (408 bytes)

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
ram:00058118  addi -0xd8,sp,sp
ram:0005811c  st.w lp,0xd4[sp]
ram:00058120  st.w r28,0xd0[sp]
ram:00058124  st.w r29,0xcc[sp]
ram:00058128  movhi 0x108,r0,r17
ram:0005812c  ld.bu 0x860[r17],r17
ram:00058130  mov r6,r29
ram:00058132  cmp r0,r17
ram:00058134  bne 0x0005813a
ram:00058136  jr 0x0005829e
ram:0005813a  LAB_ram_0005813a: ld.bu 0xc[r29],r16
ram:0005813e  cmp r0,r16
ram:00058140  bne 0x00058146
ram:00058142  jr 0x0005829e
ram:00058146  LAB_ram_00058146: mov 0x1,r15
ram:00058148  movhi 0x108,r0,r1
ram:0005814c  st.b r15,0x862[r1]
ram:00058150  ld.hu 0x14[r29],r14
ram:00058154  cmp r0,r14
ram:00058156  bne 0x0005815c
ram:00058158  jr 0x0005829e
ram:0005815c  LAB_ram_0005815c: ld.hu 0x16[r29],r13
ram:00058160  cmp r0,r13
ram:00058162  bne 0x00058168
ram:00058164  jr 0x0005829e
ram:00058168  LAB_ram_00058168: movea 0x6c,sp,r6
ram:0005816c  jarl 0x000b1cf8,lp
ram:00058170  ld.h 0x10[r29],r12
ram:00058174  ld.hu 0x14[r29],r11
ram:00058178  ld.h 0x12[r29],r16
ram:0005817c  ld.hu 0x16[r29],r15
ram:00058180  st.h r12,0x64[sp]
ram:00058184  add r12,r11
ram:00058186  st.h r16,0x66[sp]
ram:0005818a  addi -0x1,r11,r17
ram:0005818e  st.h r17,0x68[sp]
ram:00058192  add r16,r15
ram:00058194  addi -0x1,r15,r13
ram:00058198  st.h r13,0x6a[sp]
ram:0005819c  mov r29,r6
ram:0005819e  movea 0x64,sp,r7
ram:000581a2  jarl 0x00066dae,lp
ram:000581a6  ld.w 0x2c[r29],r12
ram:000581aa  ld.h 0x60[r12],r11
ram:000581ae  ld.w 0x64[r12],r10
ram:000581b2  mov 0x581be,lp
ram:000581b8  mov r11,r6
ram:000581ba  add r29,r6
ram:000581bc  jmp [r10]
ram:000581be  movea 0xc4,sp,r6
ram:000581c2  jarl 0x000385d0,lp
ram:000581c6  movhi 0x108,r0,r10
ram:000581ca  ld.w 0x878[r10],r7
ram:000581ce  ld.w 0xc8[sp],r17
ram:000581d2  movea 0x878,r10,r10
ram:000581d6  ld.w 0x4[r10],r8
ram:000581da  ld.w 0xc4[sp],r9
ram:000581de  movea 0x4,sp,r6
ram:000581e2  st.w r17,0x0[sp]
ram:000581e6  jarl 0x0003864a,lp
ram:000581ea  ld.w 0x4[sp],r16
ram:000581ee  cmp 0x5,r16
ram:000581f0  bc 0x0005820e
ram:000581f2  jarl 0x00008ac0,lp
ram:000581f6  ld.w 0xc4[sp],r13
ram:000581fa  movhi 0x108,r0,r14
ram:000581fe  st.w r13,0x878[r14]
ram:00058202  ld.w 0xc8[sp],r12
ram:00058206  movea 0x878,r14,r14
ram:0005820a  st.w r12,0x4[r14]
ram:0005820e  LAB_ram_0005820e: movhi 0x108,r0,r11
ram:00058212  ld.bu 0x861[r11],r11
ram:00058216  cmp r0,r11
ram:00058218  bne 0x00058296
ram:0005821a  movea 0xc,sp,r6
ram:0005821e  jarl 0x000b1cf8,lp
ram:00058222  ld.h 0x10[sp],r10
ram:00058226  ld.h 0x12[sp],r17
ram:0005822a  ld.h 0x14[sp],r16
ram:0005822e  ld.h 0x16[sp],r15
ram:00058232  st.h r10,0x70[sp]
ram:00058236  st.h r17,0x72[sp]
ram:0005823a  st.h r16,0x74[sp]
ram:0005823e  st.h r15,0x76[sp]
ram:00058242  movea 0x6c,sp,r6
ram:00058246  jarl 0x000b1cd8,lp
ram:0005824a  mov 0x0,r28
ram:0005824c  br 0x0005828e
ram:0005824e  LAB_ram_0005824e: mov r28,r10
ram:00058250  shl 0x2,r10
ram:00058252  mov r10,r13
ram:00058254  add r29,r13
ram:00058256  ld.w 0x30[r13],r11
ram:0005825a  movea 0x30,r29,r12
ram:0005825e  mov r12,r17
ram:00058260  add r17,r10
ram:00058262  ld.w 0x2c[r11],r11
ram:00058266  ld.w 0x0[r10],r6
ram:0005826a  ld.h 0xa0[r11],r15
ram:0005826e  ld.w 0xa4[r11],r13
ram:00058272  mov 0x5827e,lp
ram:00058278  mov r15,r14
ram:0005827a  add r14,r6
ram:0005827c  jmp [r13]
ram:0005827e  movhi 0x108,r0,r12
ram:00058282  ld.bu 0x861[r12],r12
ram:00058286  cmp r0,r12
ram:00058288  bne 0x00058296
ram:0005828a  add 0x1,r28
ram:0005828c  zxh r28
ram:0005828e  LAB_ram_0005828e: ld.hu 0xf8[r29],r10
ram:00058292  cmp r10,r28
ram:00058294  bc 0x0005824e
ram:00058296  LAB_ram_00058296: movea 0x6c,sp,r6
ram:0005829a  jarl 0x000b1cd8,lp
ram:0005829e  LAB_ram_0005829e: ld.w 0xd0[sp],r28
ram:000582a2  ld.w 0xcc[sp],r29
ram:000582a6  ld.w 0xd4[sp],lp
ram:000582aa  addi 0xd8,sp,sp
ram:000582ae  jmp [lp]
*/
