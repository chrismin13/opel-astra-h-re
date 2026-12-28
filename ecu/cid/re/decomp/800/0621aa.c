// CListWindowBase_PaintAll @ ram:000621aa  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CListWindowBase_PaintAll(int param_1)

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
ram:000621aa  addi -0xd8,sp,sp
ram:000621ae  st.w lp,0xd4[sp]
ram:000621b2  st.w r28,0xd0[sp]
ram:000621b6  st.w r29,0xcc[sp]
ram:000621ba  movhi 0x108,r0,r17
ram:000621be  ld.bu 0x860[r17],r17
ram:000621c2  mov r6,r29
ram:000621c4  cmp r0,r17
ram:000621c6  bne 0x000621cc
ram:000621c8  jr 0x00062330
ram:000621cc  LAB_ram_000621cc: ld.bu 0xc[r29],r16
ram:000621d0  cmp r0,r16
ram:000621d2  bne 0x000621d8
ram:000621d4  jr 0x00062330
ram:000621d8  LAB_ram_000621d8: mov 0x1,r15
ram:000621da  movhi 0x108,r0,r1
ram:000621de  st.b r15,0x862[r1]
ram:000621e2  ld.hu 0x14[r29],r14
ram:000621e6  cmp r0,r14
ram:000621e8  bne 0x000621ee
ram:000621ea  jr 0x00062330
ram:000621ee  LAB_ram_000621ee: ld.hu 0x16[r29],r13
ram:000621f2  cmp r0,r13
ram:000621f4  bne 0x000621fa
ram:000621f6  jr 0x00062330
ram:000621fa  LAB_ram_000621fa: movea 0x6c,sp,r6
ram:000621fe  jarl 0x000b0e48,lp
ram:00062202  ld.h 0x10[r29],r12
ram:00062206  ld.hu 0x14[r29],r11
ram:0006220a  ld.h 0x12[r29],r16
ram:0006220e  ld.hu 0x16[r29],r15
ram:00062212  st.h r12,0x64[sp]
ram:00062216  add r12,r11
ram:00062218  st.h r16,0x66[sp]
ram:0006221c  addi -0x1,r11,r17
ram:00062220  st.h r17,0x68[sp]
ram:00062224  add r16,r15
ram:00062226  addi -0x1,r15,r13
ram:0006222a  st.h r13,0x6a[sp]
ram:0006222e  mov r29,r6
ram:00062230  movea 0x64,sp,r7
ram:00062234  jarl 0x00066c8c,lp
ram:00062238  ld.w 0x2c[r29],r12
ram:0006223c  ld.h 0x60[r12],r11
ram:00062240  ld.w 0x64[r12],r10
ram:00062244  mov 0x62250,lp
ram:0006224a  mov r11,r6
ram:0006224c  add r29,r6
ram:0006224e  jmp [r10]
ram:00062250  movea 0xc4,sp,r6
ram:00062254  jarl 0x000385be,lp
ram:00062258  movhi 0x108,r0,r10
ram:0006225c  ld.w 0x878[r10],r7
ram:00062260  ld.w 0xc8[sp],r17
ram:00062264  movea 0x878,r10,r10
ram:00062268  ld.w 0x4[r10],r8
ram:0006226c  ld.w 0xc4[sp],r9
ram:00062270  movea 0x4,sp,r6
ram:00062274  st.w r17,0x0[sp]
ram:00062278  jarl 0x00038638,lp
ram:0006227c  ld.w 0x4[sp],r16
ram:00062280  cmp 0x5,r16
ram:00062282  bc 0x000622a0
ram:00062284  jarl 0x00008ac0,lp
ram:00062288  ld.w 0xc4[sp],r13
ram:0006228c  movhi 0x108,r0,r14
ram:00062290  st.w r13,0x878[r14]
ram:00062294  ld.w 0xc8[sp],r12
ram:00062298  movea 0x878,r14,r14
ram:0006229c  st.w r12,0x4[r14]
ram:000622a0  LAB_ram_000622a0: movhi 0x108,r0,r11
ram:000622a4  ld.bu 0x861[r11],r11
ram:000622a8  cmp r0,r11
ram:000622aa  bne 0x00062328
ram:000622ac  movea 0xc,sp,r6
ram:000622b0  jarl 0x000b0e48,lp
ram:000622b4  ld.h 0x10[sp],r10
ram:000622b8  ld.h 0x12[sp],r17
ram:000622bc  ld.h 0x14[sp],r16
ram:000622c0  ld.h 0x16[sp],r15
ram:000622c4  st.h r10,0x70[sp]
ram:000622c8  st.h r17,0x72[sp]
ram:000622cc  st.h r16,0x74[sp]
ram:000622d0  st.h r15,0x76[sp]
ram:000622d4  movea 0x6c,sp,r6
ram:000622d8  jarl 0x000b0e28,lp
ram:000622dc  mov 0x0,r28
ram:000622de  br 0x00062320
ram:000622e0  LAB_ram_000622e0: mov r28,r10
ram:000622e2  shl 0x2,r10
ram:000622e4  mov r10,r13
ram:000622e6  add r29,r13
ram:000622e8  ld.w 0x30[r13],r11
ram:000622ec  movea 0x30,r29,r12
ram:000622f0  mov r12,r17
ram:000622f2  add r17,r10
ram:000622f4  ld.w 0x2c[r11],r11
ram:000622f8  ld.w 0x0[r10],r6
ram:000622fc  ld.h 0xa0[r11],r15
ram:00062300  ld.w 0xa4[r11],r13
ram:00062304  mov 0x62310,lp
ram:0006230a  mov r15,r14
ram:0006230c  add r14,r6
ram:0006230e  jmp [r13]
ram:00062310  movhi 0x108,r0,r12
ram:00062314  ld.bu 0x861[r12],r12
ram:00062318  cmp r0,r12
ram:0006231a  bne 0x00062328
ram:0006231c  add 0x1,r28
ram:0006231e  zxh r28
ram:00062320  LAB_ram_00062320: ld.hu 0x64[r29],r10
ram:00062324  cmp r10,r28
ram:00062326  bc 0x000622e0
ram:00062328  LAB_ram_00062328: movea 0x6c,sp,r6
ram:0006232c  jarl 0x000b0e28,lp
ram:00062330  LAB_ram_00062330: ld.w 0xd0[sp],r28
ram:00062334  ld.w 0xcc[sp],r29
ram:00062338  ld.w 0xd4[sp],lp
ram:0006233c  addi 0xd8,sp,sp
ram:00062340  jmp [lp]
*/
