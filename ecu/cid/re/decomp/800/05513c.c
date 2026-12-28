// CListBase_PaintAll @ ram:0005513c  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CListBase_PaintAll(int param_1)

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
ram:0005513c  addi -0xd8,sp,sp
ram:00055140  st.w lp,0xd4[sp]
ram:00055144  st.w r28,0xd0[sp]
ram:00055148  st.w r29,0xcc[sp]
ram:0005514c  movhi 0x108,r0,r17
ram:00055150  ld.bu 0x860[r17],r17
ram:00055154  mov r6,r29
ram:00055156  cmp r0,r17
ram:00055158  bne 0x0005515e
ram:0005515a  jr 0x000552c2
ram:0005515e  LAB_ram_0005515e: ld.bu 0xc[r29],r16
ram:00055162  cmp r0,r16
ram:00055164  bne 0x0005516a
ram:00055166  jr 0x000552c2
ram:0005516a  LAB_ram_0005516a: mov 0x1,r15
ram:0005516c  movhi 0x108,r0,r1
ram:00055170  st.b r15,0x862[r1]
ram:00055174  ld.hu 0x14[r29],r14
ram:00055178  cmp r0,r14
ram:0005517a  bne 0x00055180
ram:0005517c  jr 0x000552c2
ram:00055180  LAB_ram_00055180: ld.hu 0x16[r29],r13
ram:00055184  cmp r0,r13
ram:00055186  bne 0x0005518c
ram:00055188  jr 0x000552c2
ram:0005518c  LAB_ram_0005518c: movea 0x6c,sp,r6
ram:00055190  jarl 0x000b0e48,lp
ram:00055194  ld.h 0x10[r29],r12
ram:00055198  ld.hu 0x14[r29],r11
ram:0005519c  ld.h 0x12[r29],r16
ram:000551a0  ld.hu 0x16[r29],r15
ram:000551a4  st.h r12,0x64[sp]
ram:000551a8  add r12,r11
ram:000551aa  st.h r16,0x66[sp]
ram:000551ae  addi -0x1,r11,r17
ram:000551b2  st.h r17,0x68[sp]
ram:000551b6  add r16,r15
ram:000551b8  addi -0x1,r15,r13
ram:000551bc  st.h r13,0x6a[sp]
ram:000551c0  mov r29,r6
ram:000551c2  movea 0x64,sp,r7
ram:000551c6  jarl 0x00066c8c,lp
ram:000551ca  ld.w 0x2c[r29],r12
ram:000551ce  ld.h 0x60[r12],r11
ram:000551d2  ld.w 0x64[r12],r10
ram:000551d6  mov 0x551e2,lp
ram:000551dc  mov r11,r6
ram:000551de  add r29,r6
ram:000551e0  jmp [r10]
ram:000551e2  movea 0xc4,sp,r6
ram:000551e6  jarl 0x000385be,lp
ram:000551ea  movhi 0x108,r0,r10
ram:000551ee  ld.w 0x878[r10],r7
ram:000551f2  ld.w 0xc8[sp],r17
ram:000551f6  movea 0x878,r10,r10
ram:000551fa  ld.w 0x4[r10],r8
ram:000551fe  ld.w 0xc4[sp],r9
ram:00055202  movea 0x4,sp,r6
ram:00055206  st.w r17,0x0[sp]
ram:0005520a  jarl 0x00038638,lp
ram:0005520e  ld.w 0x4[sp],r16
ram:00055212  cmp 0x5,r16
ram:00055214  bc 0x00055232
ram:00055216  jarl 0x00008ac0,lp
ram:0005521a  ld.w 0xc4[sp],r13
ram:0005521e  movhi 0x108,r0,r14
ram:00055222  st.w r13,0x878[r14]
ram:00055226  ld.w 0xc8[sp],r12
ram:0005522a  movea 0x878,r14,r14
ram:0005522e  st.w r12,0x4[r14]
ram:00055232  LAB_ram_00055232: movhi 0x108,r0,r11
ram:00055236  ld.bu 0x861[r11],r11
ram:0005523a  cmp r0,r11
ram:0005523c  bne 0x000552ba
ram:0005523e  movea 0xc,sp,r6
ram:00055242  jarl 0x000b0e48,lp
ram:00055246  ld.h 0x10[sp],r10
ram:0005524a  ld.h 0x12[sp],r17
ram:0005524e  ld.h 0x14[sp],r16
ram:00055252  ld.h 0x16[sp],r15
ram:00055256  st.h r10,0x70[sp]
ram:0005525a  st.h r17,0x72[sp]
ram:0005525e  st.h r16,0x74[sp]
ram:00055262  st.h r15,0x76[sp]
ram:00055266  movea 0x6c,sp,r6
ram:0005526a  jarl 0x000b0e28,lp
ram:0005526e  mov 0x0,r28
ram:00055270  br 0x000552b2
ram:00055272  LAB_ram_00055272: mov r28,r10
ram:00055274  shl 0x2,r10
ram:00055276  mov r10,r13
ram:00055278  add r29,r13
ram:0005527a  ld.w 0x30[r13],r11
ram:0005527e  movea 0x30,r29,r12
ram:00055282  mov r12,r17
ram:00055284  add r17,r10
ram:00055286  ld.w 0x2c[r11],r11
ram:0005528a  ld.w 0x0[r10],r6
ram:0005528e  ld.h 0xa0[r11],r15
ram:00055292  ld.w 0xa4[r11],r13
ram:00055296  mov 0x552a2,lp
ram:0005529c  mov r15,r14
ram:0005529e  add r14,r6
ram:000552a0  jmp [r13]
ram:000552a2  movhi 0x108,r0,r12
ram:000552a6  ld.bu 0x861[r12],r12
ram:000552aa  cmp r0,r12
ram:000552ac  bne 0x000552ba
ram:000552ae  add 0x1,r28
ram:000552b0  zxh r28
ram:000552b2  LAB_ram_000552b2: ld.hu 0x64[r29],r10
ram:000552b6  cmp r10,r28
ram:000552b8  bc 0x00055272
ram:000552ba  LAB_ram_000552ba: movea 0x6c,sp,r6
ram:000552be  jarl 0x000b0e28,lp
ram:000552c2  LAB_ram_000552c2: ld.w 0xd0[sp],r28
ram:000552c6  ld.w 0xcc[sp],r29
ram:000552ca  ld.w 0xd4[sp],lp
ram:000552ce  addi 0xd8,sp,sp
ram:000552d2  jmp [lp]
*/
