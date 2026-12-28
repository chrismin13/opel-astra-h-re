// CStartPictureBase_PaintAll @ ram:0006639c  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CStartPictureBase_PaintAll(int param_1)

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
ram:0006639c  addi -0xd8,sp,sp
ram:000663a0  st.w lp,0xd4[sp]
ram:000663a4  st.w r28,0xd0[sp]
ram:000663a8  st.w r29,0xcc[sp]
ram:000663ac  movhi 0x108,r0,r17
ram:000663b0  ld.bu 0x860[r17],r17
ram:000663b4  mov r6,r29
ram:000663b6  cmp r0,r17
ram:000663b8  bne 0x000663be
ram:000663ba  jr 0x00066522
ram:000663be  LAB_ram_000663be: ld.bu 0xc[r29],r16
ram:000663c2  cmp r0,r16
ram:000663c4  bne 0x000663ca
ram:000663c6  jr 0x00066522
ram:000663ca  LAB_ram_000663ca: mov 0x1,r15
ram:000663cc  movhi 0x108,r0,r1
ram:000663d0  st.b r15,0x862[r1]
ram:000663d4  ld.hu 0x14[r29],r14
ram:000663d8  cmp r0,r14
ram:000663da  bne 0x000663e0
ram:000663dc  jr 0x00066522
ram:000663e0  LAB_ram_000663e0: ld.hu 0x16[r29],r13
ram:000663e4  cmp r0,r13
ram:000663e6  bne 0x000663ec
ram:000663e8  jr 0x00066522
ram:000663ec  LAB_ram_000663ec: movea 0x6c,sp,r6
ram:000663f0  jarl 0x000b1cf8,lp
ram:000663f4  ld.h 0x10[r29],r12
ram:000663f8  ld.hu 0x14[r29],r11
ram:000663fc  ld.h 0x12[r29],r16
ram:00066400  ld.hu 0x16[r29],r15
ram:00066404  st.h r12,0x64[sp]
ram:00066408  add r12,r11
ram:0006640a  st.h r16,0x66[sp]
ram:0006640e  addi -0x1,r11,r17
ram:00066412  st.h r17,0x68[sp]
ram:00066416  add r16,r15
ram:00066418  addi -0x1,r15,r13
ram:0006641c  st.h r13,0x6a[sp]
ram:00066420  mov r29,r6
ram:00066422  movea 0x64,sp,r7
ram:00066426  jarl 0x00066dae,lp
ram:0006642a  ld.w 0x2c[r29],r12
ram:0006642e  ld.h 0x60[r12],r11
ram:00066432  ld.w 0x64[r12],r10
ram:00066436  mov 0x66442,lp
ram:0006643c  mov r11,r6
ram:0006643e  add r29,r6
ram:00066440  jmp [r10]
ram:00066442  movea 0xc4,sp,r6
ram:00066446  jarl 0x000385d0,lp
ram:0006644a  movhi 0x108,r0,r10
ram:0006644e  ld.w 0x878[r10],r7
ram:00066452  ld.w 0xc8[sp],r17
ram:00066456  movea 0x878,r10,r10
ram:0006645a  ld.w 0x4[r10],r8
ram:0006645e  ld.w 0xc4[sp],r9
ram:00066462  movea 0x4,sp,r6
ram:00066466  st.w r17,0x0[sp]
ram:0006646a  jarl 0x0003864a,lp
ram:0006646e  ld.w 0x4[sp],r16
ram:00066472  cmp 0x5,r16
ram:00066474  bc 0x00066492
ram:00066476  jarl 0x00008ac0,lp
ram:0006647a  ld.w 0xc4[sp],r13
ram:0006647e  movhi 0x108,r0,r14
ram:00066482  st.w r13,0x878[r14]
ram:00066486  ld.w 0xc8[sp],r12
ram:0006648a  movea 0x878,r14,r14
ram:0006648e  st.w r12,0x4[r14]
ram:00066492  LAB_ram_00066492: movhi 0x108,r0,r11
ram:00066496  ld.bu 0x861[r11],r11
ram:0006649a  cmp r0,r11
ram:0006649c  bne 0x0006651a
ram:0006649e  movea 0xc,sp,r6
ram:000664a2  jarl 0x000b1cf8,lp
ram:000664a6  ld.h 0x10[sp],r10
ram:000664aa  ld.h 0x12[sp],r17
ram:000664ae  ld.h 0x14[sp],r16
ram:000664b2  ld.h 0x16[sp],r15
ram:000664b6  st.h r10,0x70[sp]
ram:000664ba  st.h r17,0x72[sp]
ram:000664be  st.h r16,0x74[sp]
ram:000664c2  st.h r15,0x76[sp]
ram:000664c6  movea 0x6c,sp,r6
ram:000664ca  jarl 0x000b1cd8,lp
ram:000664ce  mov 0x0,r28
ram:000664d0  br 0x00066512
ram:000664d2  LAB_ram_000664d2: mov r28,r10
ram:000664d4  shl 0x2,r10
ram:000664d6  mov r10,r13
ram:000664d8  add r29,r13
ram:000664da  ld.w 0x30[r13],r11
ram:000664de  movea 0x30,r29,r12
ram:000664e2  mov r12,r17
ram:000664e4  add r17,r10
ram:000664e6  ld.w 0x2c[r11],r11
ram:000664ea  ld.w 0x0[r10],r6
ram:000664ee  ld.h 0xa0[r11],r15
ram:000664f2  ld.w 0xa4[r11],r13
ram:000664f6  mov 0x66502,lp
ram:000664fc  mov r15,r14
ram:000664fe  add r14,r6
ram:00066500  jmp [r13]
ram:00066502  movhi 0x108,r0,r12
ram:00066506  ld.bu 0x861[r12],r12
ram:0006650a  cmp r0,r12
ram:0006650c  bne 0x0006651a
ram:0006650e  add 0x1,r28
ram:00066510  zxh r28
ram:00066512  LAB_ram_00066512: ld.hu 0x64[r29],r10
ram:00066516  cmp r10,r28
ram:00066518  bc 0x000664d2
ram:0006651a  LAB_ram_0006651a: movea 0x6c,sp,r6
ram:0006651e  jarl 0x000b1cd8,lp
ram:00066522  LAB_ram_00066522: ld.w 0xd0[sp],r28
ram:00066526  ld.w 0xcc[sp],r29
ram:0006652a  ld.w 0xd4[sp],lp
ram:0006652e  addi 0xd8,sp,sp
ram:00066532  jmp [lp]
*/
