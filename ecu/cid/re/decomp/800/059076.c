// CPopupInfoStringPanel_PaintAll @ ram:00059076  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CPopupInfoStringPanel_PaintAll(int param_1)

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
ram:00059076  addi -0xd8,sp,sp
ram:0005907a  st.w lp,0xd4[sp]
ram:0005907e  st.w r28,0xd0[sp]
ram:00059082  st.w r29,0xcc[sp]
ram:00059086  movhi 0x108,r0,r17
ram:0005908a  ld.bu 0x860[r17],r17
ram:0005908e  mov r6,r29
ram:00059090  cmp r0,r17
ram:00059092  bne 0x00059098
ram:00059094  jr 0x000591fc
ram:00059098  LAB_ram_00059098: ld.bu 0xc[r29],r16
ram:0005909c  cmp r0,r16
ram:0005909e  bne 0x000590a4
ram:000590a0  jr 0x000591fc
ram:000590a4  LAB_ram_000590a4: mov 0x1,r15
ram:000590a6  movhi 0x108,r0,r1
ram:000590aa  st.b r15,0x862[r1]
ram:000590ae  ld.hu 0x14[r29],r14
ram:000590b2  cmp r0,r14
ram:000590b4  bne 0x000590ba
ram:000590b6  jr 0x000591fc
ram:000590ba  LAB_ram_000590ba: ld.hu 0x16[r29],r13
ram:000590be  cmp r0,r13
ram:000590c0  bne 0x000590c6
ram:000590c2  jr 0x000591fc
ram:000590c6  LAB_ram_000590c6: movea 0x6c,sp,r6
ram:000590ca  jarl 0x000b0e48,lp
ram:000590ce  ld.h 0x10[r29],r12
ram:000590d2  ld.hu 0x14[r29],r11
ram:000590d6  ld.h 0x12[r29],r16
ram:000590da  ld.hu 0x16[r29],r15
ram:000590de  st.h r12,0x64[sp]
ram:000590e2  add r12,r11
ram:000590e4  st.h r16,0x66[sp]
ram:000590e8  addi -0x1,r11,r17
ram:000590ec  st.h r17,0x68[sp]
ram:000590f0  add r16,r15
ram:000590f2  addi -0x1,r15,r13
ram:000590f6  st.h r13,0x6a[sp]
ram:000590fa  mov r29,r6
ram:000590fc  movea 0x64,sp,r7
ram:00059100  jarl 0x00066c8c,lp
ram:00059104  ld.w 0x2c[r29],r12
ram:00059108  ld.h 0x60[r12],r11
ram:0005910c  ld.w 0x64[r12],r10
ram:00059110  mov 0x5911c,lp
ram:00059116  mov r11,r6
ram:00059118  add r29,r6
ram:0005911a  jmp [r10]
ram:0005911c  movea 0xc4,sp,r6
ram:00059120  jarl 0x000385be,lp
ram:00059124  movhi 0x108,r0,r10
ram:00059128  ld.w 0x878[r10],r7
ram:0005912c  ld.w 0xc8[sp],r17
ram:00059130  movea 0x878,r10,r10
ram:00059134  ld.w 0x4[r10],r8
ram:00059138  ld.w 0xc4[sp],r9
ram:0005913c  movea 0x4,sp,r6
ram:00059140  st.w r17,0x0[sp]
ram:00059144  jarl 0x00038638,lp
ram:00059148  ld.w 0x4[sp],r16
ram:0005914c  cmp 0x5,r16
ram:0005914e  bc 0x0005916c
ram:00059150  jarl 0x00008ac0,lp
ram:00059154  ld.w 0xc4[sp],r13
ram:00059158  movhi 0x108,r0,r14
ram:0005915c  st.w r13,0x878[r14]
ram:00059160  ld.w 0xc8[sp],r12
ram:00059164  movea 0x878,r14,r14
ram:00059168  st.w r12,0x4[r14]
ram:0005916c  LAB_ram_0005916c: movhi 0x108,r0,r11
ram:00059170  ld.bu 0x861[r11],r11
ram:00059174  cmp r0,r11
ram:00059176  bne 0x000591f4
ram:00059178  movea 0xc,sp,r6
ram:0005917c  jarl 0x000b0e48,lp
ram:00059180  ld.h 0x10[sp],r10
ram:00059184  ld.h 0x12[sp],r17
ram:00059188  ld.h 0x14[sp],r16
ram:0005918c  ld.h 0x16[sp],r15
ram:00059190  st.h r10,0x70[sp]
ram:00059194  st.h r17,0x72[sp]
ram:00059198  st.h r16,0x74[sp]
ram:0005919c  st.h r15,0x76[sp]
ram:000591a0  movea 0x6c,sp,r6
ram:000591a4  jarl 0x000b0e28,lp
ram:000591a8  mov 0x0,r28
ram:000591aa  br 0x000591ec
ram:000591ac  LAB_ram_000591ac: mov r28,r10
ram:000591ae  shl 0x2,r10
ram:000591b0  mov r10,r13
ram:000591b2  add r29,r13
ram:000591b4  ld.w 0x30[r13],r11
ram:000591b8  movea 0x30,r29,r12
ram:000591bc  mov r12,r17
ram:000591be  add r17,r10
ram:000591c0  ld.w 0x2c[r11],r11
ram:000591c4  ld.w 0x0[r10],r6
ram:000591c8  ld.h 0xa0[r11],r15
ram:000591cc  ld.w 0xa4[r11],r13
ram:000591d0  mov 0x591dc,lp
ram:000591d6  mov r15,r14
ram:000591d8  add r14,r6
ram:000591da  jmp [r13]
ram:000591dc  movhi 0x108,r0,r12
ram:000591e0  ld.bu 0x861[r12],r12
ram:000591e4  cmp r0,r12
ram:000591e6  bne 0x000591f4
ram:000591e8  add 0x1,r28
ram:000591ea  zxh r28
ram:000591ec  LAB_ram_000591ec: ld.hu 0xf8[r29],r10
ram:000591f0  cmp r10,r28
ram:000591f2  bc 0x000591ac
ram:000591f4  LAB_ram_000591f4: movea 0x6c,sp,r6
ram:000591f8  jarl 0x000b0e28,lp
ram:000591fc  LAB_ram_000591fc: ld.w 0xd0[sp],r28
ram:00059200  ld.w 0xcc[sp],r29
ram:00059204  ld.w 0xd4[sp],lp
ram:00059208  addi 0xd8,sp,sp
ram:0005920c  jmp [lp]
*/
