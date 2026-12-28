// CPopupCtrlPanel_PaintAll @ ram:000588be  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CPopupCtrlPanel_PaintAll(int param_1)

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
ram:000588be  addi -0xd8,sp,sp
ram:000588c2  st.w lp,0xd4[sp]
ram:000588c6  st.w r28,0xd0[sp]
ram:000588ca  st.w r29,0xcc[sp]
ram:000588ce  movhi 0x108,r0,r17
ram:000588d2  ld.bu 0x860[r17],r17
ram:000588d6  mov r6,r29
ram:000588d8  cmp r0,r17
ram:000588da  bne 0x000588e0
ram:000588dc  jr 0x00058a44
ram:000588e0  LAB_ram_000588e0: ld.bu 0xc[r29],r16
ram:000588e4  cmp r0,r16
ram:000588e6  bne 0x000588ec
ram:000588e8  jr 0x00058a44
ram:000588ec  LAB_ram_000588ec: mov 0x1,r15
ram:000588ee  movhi 0x108,r0,r1
ram:000588f2  st.b r15,0x862[r1]
ram:000588f6  ld.hu 0x14[r29],r14
ram:000588fa  cmp r0,r14
ram:000588fc  bne 0x00058902
ram:000588fe  jr 0x00058a44
ram:00058902  LAB_ram_00058902: ld.hu 0x16[r29],r13
ram:00058906  cmp r0,r13
ram:00058908  bne 0x0005890e
ram:0005890a  jr 0x00058a44
ram:0005890e  LAB_ram_0005890e: movea 0x6c,sp,r6
ram:00058912  jarl 0x000b0e48,lp
ram:00058916  ld.h 0x10[r29],r12
ram:0005891a  ld.hu 0x14[r29],r11
ram:0005891e  ld.h 0x12[r29],r16
ram:00058922  ld.hu 0x16[r29],r15
ram:00058926  st.h r12,0x64[sp]
ram:0005892a  add r12,r11
ram:0005892c  st.h r16,0x66[sp]
ram:00058930  addi -0x1,r11,r17
ram:00058934  st.h r17,0x68[sp]
ram:00058938  add r16,r15
ram:0005893a  addi -0x1,r15,r13
ram:0005893e  st.h r13,0x6a[sp]
ram:00058942  mov r29,r6
ram:00058944  movea 0x64,sp,r7
ram:00058948  jarl 0x00066c8c,lp
ram:0005894c  ld.w 0x2c[r29],r12
ram:00058950  ld.h 0x60[r12],r11
ram:00058954  ld.w 0x64[r12],r10
ram:00058958  mov 0x58964,lp
ram:0005895e  mov r11,r6
ram:00058960  add r29,r6
ram:00058962  jmp [r10]
ram:00058964  movea 0xc4,sp,r6
ram:00058968  jarl 0x000385be,lp
ram:0005896c  movhi 0x108,r0,r10
ram:00058970  ld.w 0x878[r10],r7
ram:00058974  ld.w 0xc8[sp],r17
ram:00058978  movea 0x878,r10,r10
ram:0005897c  ld.w 0x4[r10],r8
ram:00058980  ld.w 0xc4[sp],r9
ram:00058984  movea 0x4,sp,r6
ram:00058988  st.w r17,0x0[sp]
ram:0005898c  jarl 0x00038638,lp
ram:00058990  ld.w 0x4[sp],r16
ram:00058994  cmp 0x5,r16
ram:00058996  bc 0x000589b4
ram:00058998  jarl 0x00008ac0,lp
ram:0005899c  ld.w 0xc4[sp],r13
ram:000589a0  movhi 0x108,r0,r14
ram:000589a4  st.w r13,0x878[r14]
ram:000589a8  ld.w 0xc8[sp],r12
ram:000589ac  movea 0x878,r14,r14
ram:000589b0  st.w r12,0x4[r14]
ram:000589b4  LAB_ram_000589b4: movhi 0x108,r0,r11
ram:000589b8  ld.bu 0x861[r11],r11
ram:000589bc  cmp r0,r11
ram:000589be  bne 0x00058a3c
ram:000589c0  movea 0xc,sp,r6
ram:000589c4  jarl 0x000b0e48,lp
ram:000589c8  ld.h 0x10[sp],r10
ram:000589cc  ld.h 0x12[sp],r17
ram:000589d0  ld.h 0x14[sp],r16
ram:000589d4  ld.h 0x16[sp],r15
ram:000589d8  st.h r10,0x70[sp]
ram:000589dc  st.h r17,0x72[sp]
ram:000589e0  st.h r16,0x74[sp]
ram:000589e4  st.h r15,0x76[sp]
ram:000589e8  movea 0x6c,sp,r6
ram:000589ec  jarl 0x000b0e28,lp
ram:000589f0  mov 0x0,r28
ram:000589f2  br 0x00058a34
ram:000589f4  LAB_ram_000589f4: mov r28,r10
ram:000589f6  shl 0x2,r10
ram:000589f8  mov r10,r13
ram:000589fa  add r29,r13
ram:000589fc  ld.w 0x30[r13],r11
ram:00058a00  movea 0x30,r29,r12
ram:00058a04  mov r12,r17
ram:00058a06  add r17,r10
ram:00058a08  ld.w 0x2c[r11],r11
ram:00058a0c  ld.w 0x0[r10],r6
ram:00058a10  ld.h 0xa0[r11],r15
ram:00058a14  ld.w 0xa4[r11],r13
ram:00058a18  mov 0x58a24,lp
ram:00058a1e  mov r15,r14
ram:00058a20  add r14,r6
ram:00058a22  jmp [r13]
ram:00058a24  movhi 0x108,r0,r12
ram:00058a28  ld.bu 0x861[r12],r12
ram:00058a2c  cmp r0,r12
ram:00058a2e  bne 0x00058a3c
ram:00058a30  add 0x1,r28
ram:00058a32  zxh r28
ram:00058a34  LAB_ram_00058a34: ld.hu 0xf8[r29],r10
ram:00058a38  cmp r10,r28
ram:00058a3a  bc 0x000589f4
ram:00058a3c  LAB_ram_00058a3c: movea 0x6c,sp,r6
ram:00058a40  jarl 0x000b0e28,lp
ram:00058a44  LAB_ram_00058a44: ld.w 0xd0[sp],r28
ram:00058a48  ld.w 0xcc[sp],r29
ram:00058a4c  ld.w 0xd4[sp],lp
ram:00058a50  addi 0xd8,sp,sp
ram:00058a54  jmp [lp]
*/
