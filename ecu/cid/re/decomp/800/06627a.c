// CStartPictureBase_PaintAll @ ram:0006627a  (408 bytes)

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
ram:0006627a  addi -0xd8,sp,sp
ram:0006627e  st.w lp,0xd4[sp]
ram:00066282  st.w r28,0xd0[sp]
ram:00066286  st.w r29,0xcc[sp]
ram:0006628a  movhi 0x108,r0,r17
ram:0006628e  ld.bu 0x860[r17],r17
ram:00066292  mov r6,r29
ram:00066294  cmp r0,r17
ram:00066296  bne 0x0006629c
ram:00066298  jr 0x00066400
ram:0006629c  LAB_ram_0006629c: ld.bu 0xc[r29],r16
ram:000662a0  cmp r0,r16
ram:000662a2  bne 0x000662a8
ram:000662a4  jr 0x00066400
ram:000662a8  LAB_ram_000662a8: mov 0x1,r15
ram:000662aa  movhi 0x108,r0,r1
ram:000662ae  st.b r15,0x862[r1]
ram:000662b2  ld.hu 0x14[r29],r14
ram:000662b6  cmp r0,r14
ram:000662b8  bne 0x000662be
ram:000662ba  jr 0x00066400
ram:000662be  LAB_ram_000662be: ld.hu 0x16[r29],r13
ram:000662c2  cmp r0,r13
ram:000662c4  bne 0x000662ca
ram:000662c6  jr 0x00066400
ram:000662ca  LAB_ram_000662ca: movea 0x6c,sp,r6
ram:000662ce  jarl 0x000b0e48,lp
ram:000662d2  ld.h 0x10[r29],r12
ram:000662d6  ld.hu 0x14[r29],r11
ram:000662da  ld.h 0x12[r29],r16
ram:000662de  ld.hu 0x16[r29],r15
ram:000662e2  st.h r12,0x64[sp]
ram:000662e6  add r12,r11
ram:000662e8  st.h r16,0x66[sp]
ram:000662ec  addi -0x1,r11,r17
ram:000662f0  st.h r17,0x68[sp]
ram:000662f4  add r16,r15
ram:000662f6  addi -0x1,r15,r13
ram:000662fa  st.h r13,0x6a[sp]
ram:000662fe  mov r29,r6
ram:00066300  movea 0x64,sp,r7
ram:00066304  jarl 0x00066c8c,lp
ram:00066308  ld.w 0x2c[r29],r12
ram:0006630c  ld.h 0x60[r12],r11
ram:00066310  ld.w 0x64[r12],r10
ram:00066314  mov 0x66320,lp
ram:0006631a  mov r11,r6
ram:0006631c  add r29,r6
ram:0006631e  jmp [r10]
ram:00066320  movea 0xc4,sp,r6
ram:00066324  jarl 0x000385be,lp
ram:00066328  movhi 0x108,r0,r10
ram:0006632c  ld.w 0x878[r10],r7
ram:00066330  ld.w 0xc8[sp],r17
ram:00066334  movea 0x878,r10,r10
ram:00066338  ld.w 0x4[r10],r8
ram:0006633c  ld.w 0xc4[sp],r9
ram:00066340  movea 0x4,sp,r6
ram:00066344  st.w r17,0x0[sp]
ram:00066348  jarl 0x00038638,lp
ram:0006634c  ld.w 0x4[sp],r16
ram:00066350  cmp 0x5,r16
ram:00066352  bc 0x00066370
ram:00066354  jarl 0x00008ac0,lp
ram:00066358  ld.w 0xc4[sp],r13
ram:0006635c  movhi 0x108,r0,r14
ram:00066360  st.w r13,0x878[r14]
ram:00066364  ld.w 0xc8[sp],r12
ram:00066368  movea 0x878,r14,r14
ram:0006636c  st.w r12,0x4[r14]
ram:00066370  LAB_ram_00066370: movhi 0x108,r0,r11
ram:00066374  ld.bu 0x861[r11],r11
ram:00066378  cmp r0,r11
ram:0006637a  bne 0x000663f8
ram:0006637c  movea 0xc,sp,r6
ram:00066380  jarl 0x000b0e48,lp
ram:00066384  ld.h 0x10[sp],r10
ram:00066388  ld.h 0x12[sp],r17
ram:0006638c  ld.h 0x14[sp],r16
ram:00066390  ld.h 0x16[sp],r15
ram:00066394  st.h r10,0x70[sp]
ram:00066398  st.h r17,0x72[sp]
ram:0006639c  st.h r16,0x74[sp]
ram:000663a0  st.h r15,0x76[sp]
ram:000663a4  movea 0x6c,sp,r6
ram:000663a8  jarl 0x000b0e28,lp
ram:000663ac  mov 0x0,r28
ram:000663ae  br 0x000663f0
ram:000663b0  LAB_ram_000663b0: mov r28,r10
ram:000663b2  shl 0x2,r10
ram:000663b4  mov r10,r13
ram:000663b6  add r29,r13
ram:000663b8  ld.w 0x30[r13],r11
ram:000663bc  movea 0x30,r29,r12
ram:000663c0  mov r12,r17
ram:000663c2  add r17,r10
ram:000663c4  ld.w 0x2c[r11],r11
ram:000663c8  ld.w 0x0[r10],r6
ram:000663cc  ld.h 0xa0[r11],r15
ram:000663d0  ld.w 0xa4[r11],r13
ram:000663d4  mov 0x663e0,lp
ram:000663da  mov r15,r14
ram:000663dc  add r14,r6
ram:000663de  jmp [r13]
ram:000663e0  movhi 0x108,r0,r12
ram:000663e4  ld.bu 0x861[r12],r12
ram:000663e8  cmp r0,r12
ram:000663ea  bne 0x000663f8
ram:000663ec  add 0x1,r28
ram:000663ee  zxh r28
ram:000663f0  LAB_ram_000663f0: ld.hu 0x64[r29],r10
ram:000663f4  cmp r10,r28
ram:000663f6  bc 0x000663b0
ram:000663f8  LAB_ram_000663f8: movea 0x6c,sp,r6
ram:000663fc  jarl 0x000b0e28,lp
ram:00066400  LAB_ram_00066400: ld.w 0xd0[sp],r28
ram:00066404  ld.w 0xcc[sp],r29
ram:00066408  ld.w 0xd4[sp],lp
ram:0006640c  addi 0xd8,sp,sp
ram:00066410  jmp [lp]
*/
