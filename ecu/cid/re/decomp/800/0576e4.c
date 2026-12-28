// CNaviPictogramBase_PaintAll @ ram:000576e4  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CNaviPictogramBase_PaintAll(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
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
ram:000576e4  addi -0xd8,sp,sp
ram:000576e8  st.w lp,0xd4[sp]
ram:000576ec  st.w r28,0xd0[sp]
ram:000576f0  st.w r29,0xcc[sp]
ram:000576f4  movhi 0x108,r0,r17
ram:000576f8  ld.bu 0x860[r17],r17
ram:000576fc  mov r6,r29
ram:000576fe  cmp r0,r17
ram:00057700  bne 0x00057706
ram:00057702  jr 0x0005786a
ram:00057706  LAB_ram_00057706: ld.bu 0xc[r29],r16
ram:0005770a  cmp r0,r16
ram:0005770c  bne 0x00057712
ram:0005770e  jr 0x0005786a
ram:00057712  LAB_ram_00057712: mov 0x1,r15
ram:00057714  movhi 0x108,r0,r1
ram:00057718  st.b r15,0x862[r1]
ram:0005771c  ld.hu 0x14[r29],r14
ram:00057720  cmp r0,r14
ram:00057722  bne 0x00057728
ram:00057724  jr 0x0005786a
ram:00057728  LAB_ram_00057728: ld.hu 0x16[r29],r13
ram:0005772c  cmp r0,r13
ram:0005772e  bne 0x00057734
ram:00057730  jr 0x0005786a
ram:00057734  LAB_ram_00057734: movea 0x6c,sp,r6
ram:00057738  jarl 0x000b0e48,lp
ram:0005773c  ld.h 0x10[r29],r12
ram:00057740  ld.hu 0x14[r29],r11
ram:00057744  ld.h 0x12[r29],r16
ram:00057748  ld.hu 0x16[r29],r15
ram:0005774c  st.h r12,0x64[sp]
ram:00057750  add r12,r11
ram:00057752  st.h r16,0x66[sp]
ram:00057756  addi -0x1,r11,r17
ram:0005775a  st.h r17,0x68[sp]
ram:0005775e  add r16,r15
ram:00057760  addi -0x1,r15,r13
ram:00057764  st.h r13,0x6a[sp]
ram:00057768  mov r29,r6
ram:0005776a  movea 0x64,sp,r7
ram:0005776e  jarl 0x00066c8c,lp
ram:00057772  ld.w 0x2c[r29],r12
ram:00057776  ld.h 0x60[r12],r11
ram:0005777a  ld.w 0x64[r12],r10
ram:0005777e  mov 0x5778a,lp
ram:00057784  mov r11,r6
ram:00057786  add r29,r6
ram:00057788  jmp [r10]
ram:0005778a  movea 0xc4,sp,r6
ram:0005778e  jarl 0x000385be,lp
ram:00057792  movhi 0x108,r0,r10
ram:00057796  ld.w 0x878[r10],r7
ram:0005779a  ld.w 0xc8[sp],r17
ram:0005779e  movea 0x878,r10,r10
ram:000577a2  ld.w 0x4[r10],r8
ram:000577a6  ld.w 0xc4[sp],r9
ram:000577aa  movea 0x4,sp,r6
ram:000577ae  st.w r17,0x0[sp]
ram:000577b2  jarl 0x00038638,lp
ram:000577b6  ld.w 0x4[sp],r16
ram:000577ba  cmp 0x5,r16
ram:000577bc  bc 0x000577da
ram:000577be  jarl 0x00008ac0,lp
ram:000577c2  ld.w 0xc4[sp],r13
ram:000577c6  movhi 0x108,r0,r14
ram:000577ca  st.w r13,0x878[r14]
ram:000577ce  ld.w 0xc8[sp],r12
ram:000577d2  movea 0x878,r14,r14
ram:000577d6  st.w r12,0x4[r14]
ram:000577da  LAB_ram_000577da: movhi 0x108,r0,r11
ram:000577de  ld.bu 0x861[r11],r11
ram:000577e2  cmp r0,r11
ram:000577e4  bne 0x00057862
ram:000577e6  movea 0xc,sp,r6
ram:000577ea  jarl 0x000b0e48,lp
ram:000577ee  ld.h 0x10[sp],r10
ram:000577f2  ld.h 0x12[sp],r17
ram:000577f6  ld.h 0x14[sp],r16
ram:000577fa  ld.h 0x16[sp],r15
ram:000577fe  st.h r10,0x70[sp]
ram:00057802  st.h r17,0x72[sp]
ram:00057806  st.h r16,0x74[sp]
ram:0005780a  st.h r15,0x76[sp]
ram:0005780e  movea 0x6c,sp,r6
ram:00057812  jarl 0x000b0e28,lp
ram:00057816  mov 0x0,r28
ram:00057818  br 0x0005785a
ram:0005781a  LAB_ram_0005781a: mov r28,r10
ram:0005781c  shl 0x2,r10
ram:0005781e  mov r10,r13
ram:00057820  add r29,r13
ram:00057822  ld.w 0x30[r13],r11
ram:00057826  movea 0x30,r29,r12
ram:0005782a  mov r12,r17
ram:0005782c  add r17,r10
ram:0005782e  ld.w 0x2c[r11],r11
ram:00057832  ld.w 0x0[r10],r6
ram:00057836  ld.h 0xa0[r11],r15
ram:0005783a  ld.w 0xa4[r11],r13
ram:0005783e  mov 0x5784a,lp
ram:00057844  mov r15,r14
ram:00057846  add r14,r6
ram:00057848  jmp [r13]
ram:0005784a  movhi 0x108,r0,r12
ram:0005784e  ld.bu 0x861[r12],r12
ram:00057852  cmp r0,r12
ram:00057854  bne 0x00057862
ram:00057856  add 0x1,r28
ram:00057858  zxh r28
ram:0005785a  LAB_ram_0005785a: ld.hu 0x64[r29],r10
ram:0005785e  cmp r10,r28
ram:00057860  bc 0x0005781a
ram:00057862  LAB_ram_00057862: movea 0x6c,sp,r6
ram:00057866  jarl 0x000b0e28,lp
ram:0005786a  LAB_ram_0005786a: ld.w 0xd0[sp],r28
ram:0005786e  ld.w 0xcc[sp],r29
ram:00057872  ld.w 0xd4[sp],lp
ram:00057876  addi 0xd8,sp,sp
ram:0005787a  jmp [lp]
*/
