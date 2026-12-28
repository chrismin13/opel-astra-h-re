// CListWindowCtrlBase_PaintAll @ ram:00059794  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CListWindowCtrlBase_PaintAll(int param_1)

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
ram:00059794  addi -0xd8,sp,sp
ram:00059798  st.w lp,0xd4[sp]
ram:0005979c  st.w r28,0xd0[sp]
ram:000597a0  st.w r29,0xcc[sp]
ram:000597a4  movhi 0x108,r0,r17
ram:000597a8  ld.bu 0x860[r17],r17
ram:000597ac  mov r6,r29
ram:000597ae  cmp r0,r17
ram:000597b0  bne 0x000597b6
ram:000597b2  jr 0x0005991a
ram:000597b6  LAB_ram_000597b6: ld.bu 0xc[r29],r16
ram:000597ba  cmp r0,r16
ram:000597bc  bne 0x000597c2
ram:000597be  jr 0x0005991a
ram:000597c2  LAB_ram_000597c2: mov 0x1,r15
ram:000597c4  movhi 0x108,r0,r1
ram:000597c8  st.b r15,0x862[r1]
ram:000597cc  ld.hu 0x14[r29],r14
ram:000597d0  cmp r0,r14
ram:000597d2  bne 0x000597d8
ram:000597d4  jr 0x0005991a
ram:000597d8  LAB_ram_000597d8: ld.hu 0x16[r29],r13
ram:000597dc  cmp r0,r13
ram:000597de  bne 0x000597e4
ram:000597e0  jr 0x0005991a
ram:000597e4  LAB_ram_000597e4: movea 0x6c,sp,r6
ram:000597e8  jarl 0x000b0e48,lp
ram:000597ec  ld.h 0x10[r29],r12
ram:000597f0  ld.hu 0x14[r29],r11
ram:000597f4  ld.h 0x12[r29],r16
ram:000597f8  ld.hu 0x16[r29],r15
ram:000597fc  st.h r12,0x64[sp]
ram:00059800  add r12,r11
ram:00059802  st.h r16,0x66[sp]
ram:00059806  addi -0x1,r11,r17
ram:0005980a  st.h r17,0x68[sp]
ram:0005980e  add r16,r15
ram:00059810  addi -0x1,r15,r13
ram:00059814  st.h r13,0x6a[sp]
ram:00059818  mov r29,r6
ram:0005981a  movea 0x64,sp,r7
ram:0005981e  jarl 0x00066c8c,lp
ram:00059822  ld.w 0x2c[r29],r12
ram:00059826  ld.h 0x60[r12],r11
ram:0005982a  ld.w 0x64[r12],r10
ram:0005982e  mov 0x5983a,lp
ram:00059834  mov r11,r6
ram:00059836  add r29,r6
ram:00059838  jmp [r10]
ram:0005983a  movea 0xc4,sp,r6
ram:0005983e  jarl 0x000385be,lp
ram:00059842  movhi 0x108,r0,r10
ram:00059846  ld.w 0x878[r10],r7
ram:0005984a  ld.w 0xc8[sp],r17
ram:0005984e  movea 0x878,r10,r10
ram:00059852  ld.w 0x4[r10],r8
ram:00059856  ld.w 0xc4[sp],r9
ram:0005985a  movea 0x4,sp,r6
ram:0005985e  st.w r17,0x0[sp]
ram:00059862  jarl 0x00038638,lp
ram:00059866  ld.w 0x4[sp],r16
ram:0005986a  cmp 0x5,r16
ram:0005986c  bc 0x0005988a
ram:0005986e  jarl 0x00008ac0,lp
ram:00059872  ld.w 0xc4[sp],r13
ram:00059876  movhi 0x108,r0,r14
ram:0005987a  st.w r13,0x878[r14]
ram:0005987e  ld.w 0xc8[sp],r12
ram:00059882  movea 0x878,r14,r14
ram:00059886  st.w r12,0x4[r14]
ram:0005988a  LAB_ram_0005988a: movhi 0x108,r0,r11
ram:0005988e  ld.bu 0x861[r11],r11
ram:00059892  cmp r0,r11
ram:00059894  bne 0x00059912
ram:00059896  movea 0xc,sp,r6
ram:0005989a  jarl 0x000b0e48,lp
ram:0005989e  ld.h 0x10[sp],r10
ram:000598a2  ld.h 0x12[sp],r17
ram:000598a6  ld.h 0x14[sp],r16
ram:000598aa  ld.h 0x16[sp],r15
ram:000598ae  st.h r10,0x70[sp]
ram:000598b2  st.h r17,0x72[sp]
ram:000598b6  st.h r16,0x74[sp]
ram:000598ba  st.h r15,0x76[sp]
ram:000598be  movea 0x6c,sp,r6
ram:000598c2  jarl 0x000b0e28,lp
ram:000598c6  mov 0x0,r28
ram:000598c8  br 0x0005990a
ram:000598ca  LAB_ram_000598ca: mov r28,r10
ram:000598cc  shl 0x2,r10
ram:000598ce  mov r10,r13
ram:000598d0  add r29,r13
ram:000598d2  ld.w 0x30[r13],r11
ram:000598d6  movea 0x30,r29,r12
ram:000598da  mov r12,r17
ram:000598dc  add r17,r10
ram:000598de  ld.w 0x2c[r11],r11
ram:000598e2  ld.w 0x0[r10],r6
ram:000598e6  ld.h 0xa0[r11],r15
ram:000598ea  ld.w 0xa4[r11],r13
ram:000598ee  mov 0x598fa,lp
ram:000598f4  mov r15,r14
ram:000598f6  add r14,r6
ram:000598f8  jmp [r13]
ram:000598fa  movhi 0x108,r0,r12
ram:000598fe  ld.bu 0x861[r12],r12
ram:00059902  cmp r0,r12
ram:00059904  bne 0x00059912
ram:00059906  add 0x1,r28
ram:00059908  zxh r28
ram:0005990a  LAB_ram_0005990a: ld.hu 0x64[r29],r10
ram:0005990e  cmp r10,r28
ram:00059910  bc 0x000598ca
ram:00059912  LAB_ram_00059912: movea 0x6c,sp,r6
ram:00059916  jarl 0x000b0e28,lp
ram:0005991a  LAB_ram_0005991a: ld.w 0xd0[sp],r28
ram:0005991e  ld.w 0xcc[sp],r29
ram:00059922  ld.w 0xd4[sp],lp
ram:00059926  addi 0xd8,sp,sp
ram:0005992a  jmp [lp]
*/
