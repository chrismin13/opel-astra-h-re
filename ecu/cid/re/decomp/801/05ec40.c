// CTestScreenBase_PaintAll @ ram:0005ec40  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CTestScreenBase_PaintAll(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0x34) &&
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
ram:0005ec40  addi -0xd8,sp,sp
ram:0005ec44  st.w lp,0xd4[sp]
ram:0005ec48  st.w r28,0xd0[sp]
ram:0005ec4c  st.w r29,0xcc[sp]
ram:0005ec50  movhi 0x108,r0,r17
ram:0005ec54  ld.bu 0x860[r17],r17
ram:0005ec58  mov r6,r29
ram:0005ec5a  cmp r0,r17
ram:0005ec5c  bne 0x0005ec62
ram:0005ec5e  jr 0x0005edc6
ram:0005ec62  LAB_ram_0005ec62: ld.bu 0xc[r29],r16
ram:0005ec66  cmp r0,r16
ram:0005ec68  bne 0x0005ec6e
ram:0005ec6a  jr 0x0005edc6
ram:0005ec6e  LAB_ram_0005ec6e: mov 0x1,r15
ram:0005ec70  movhi 0x108,r0,r1
ram:0005ec74  st.b r15,0x862[r1]
ram:0005ec78  ld.hu 0x14[r29],r14
ram:0005ec7c  cmp r0,r14
ram:0005ec7e  bne 0x0005ec84
ram:0005ec80  jr 0x0005edc6
ram:0005ec84  LAB_ram_0005ec84: ld.hu 0x16[r29],r13
ram:0005ec88  cmp r0,r13
ram:0005ec8a  bne 0x0005ec90
ram:0005ec8c  jr 0x0005edc6
ram:0005ec90  LAB_ram_0005ec90: movea 0x6c,sp,r6
ram:0005ec94  jarl 0x000b1cf8,lp
ram:0005ec98  ld.h 0x10[r29],r12
ram:0005ec9c  ld.hu 0x14[r29],r11
ram:0005eca0  ld.h 0x12[r29],r16
ram:0005eca4  ld.hu 0x16[r29],r15
ram:0005eca8  st.h r12,0x64[sp]
ram:0005ecac  add r12,r11
ram:0005ecae  st.h r16,0x66[sp]
ram:0005ecb2  addi -0x1,r11,r17
ram:0005ecb6  st.h r17,0x68[sp]
ram:0005ecba  add r16,r15
ram:0005ecbc  addi -0x1,r15,r13
ram:0005ecc0  st.h r13,0x6a[sp]
ram:0005ecc4  mov r29,r6
ram:0005ecc6  movea 0x64,sp,r7
ram:0005ecca  jarl 0x00066dae,lp
ram:0005ecce  ld.w 0x2c[r29],r12
ram:0005ecd2  ld.h 0x60[r12],r11
ram:0005ecd6  ld.w 0x64[r12],r10
ram:0005ecda  mov 0x5ece6,lp
ram:0005ece0  mov r11,r6
ram:0005ece2  add r29,r6
ram:0005ece4  jmp [r10]
ram:0005ece6  movea 0xc4,sp,r6
ram:0005ecea  jarl 0x000385d0,lp
ram:0005ecee  movhi 0x108,r0,r10
ram:0005ecf2  ld.w 0x878[r10],r7
ram:0005ecf6  ld.w 0xc8[sp],r17
ram:0005ecfa  movea 0x878,r10,r10
ram:0005ecfe  ld.w 0x4[r10],r8
ram:0005ed02  ld.w 0xc4[sp],r9
ram:0005ed06  movea 0x4,sp,r6
ram:0005ed0a  st.w r17,0x0[sp]
ram:0005ed0e  jarl 0x0003864a,lp
ram:0005ed12  ld.w 0x4[sp],r16
ram:0005ed16  cmp 0x5,r16
ram:0005ed18  bc 0x0005ed36
ram:0005ed1a  jarl 0x00008ac0,lp
ram:0005ed1e  ld.w 0xc4[sp],r13
ram:0005ed22  movhi 0x108,r0,r14
ram:0005ed26  st.w r13,0x878[r14]
ram:0005ed2a  ld.w 0xc8[sp],r12
ram:0005ed2e  movea 0x878,r14,r14
ram:0005ed32  st.w r12,0x4[r14]
ram:0005ed36  LAB_ram_0005ed36: movhi 0x108,r0,r11
ram:0005ed3a  ld.bu 0x861[r11],r11
ram:0005ed3e  cmp r0,r11
ram:0005ed40  bne 0x0005edbe
ram:0005ed42  movea 0xc,sp,r6
ram:0005ed46  jarl 0x000b1cf8,lp
ram:0005ed4a  ld.h 0x10[sp],r10
ram:0005ed4e  ld.h 0x12[sp],r17
ram:0005ed52  ld.h 0x14[sp],r16
ram:0005ed56  ld.h 0x16[sp],r15
ram:0005ed5a  st.h r10,0x70[sp]
ram:0005ed5e  st.h r17,0x72[sp]
ram:0005ed62  st.h r16,0x74[sp]
ram:0005ed66  st.h r15,0x76[sp]
ram:0005ed6a  movea 0x6c,sp,r6
ram:0005ed6e  jarl 0x000b1cd8,lp
ram:0005ed72  mov 0x0,r28
ram:0005ed74  br 0x0005edb6
ram:0005ed76  LAB_ram_0005ed76: mov r28,r10
ram:0005ed78  shl 0x2,r10
ram:0005ed7a  mov r10,r13
ram:0005ed7c  add r29,r13
ram:0005ed7e  ld.w 0x30[r13],r11
ram:0005ed82  movea 0x30,r29,r12
ram:0005ed86  mov r12,r17
ram:0005ed88  add r17,r10
ram:0005ed8a  ld.w 0x2c[r11],r11
ram:0005ed8e  ld.w 0x0[r10],r6
ram:0005ed92  ld.h 0xa0[r11],r15
ram:0005ed96  ld.w 0xa4[r11],r13
ram:0005ed9a  mov 0x5eda6,lp
ram:0005eda0  mov r15,r14
ram:0005eda2  add r14,r6
ram:0005eda4  jmp [r13]
ram:0005eda6  movhi 0x108,r0,r12
ram:0005edaa  ld.bu 0x861[r12],r12
ram:0005edae  cmp r0,r12
ram:0005edb0  bne 0x0005edbe
ram:0005edb2  add 0x1,r28
ram:0005edb4  zxh r28
ram:0005edb6  LAB_ram_0005edb6: ld.hu 0x34[r29],r10
ram:0005edba  cmp r10,r28
ram:0005edbc  bc 0x0005ed76
ram:0005edbe  LAB_ram_0005edbe: movea 0x6c,sp,r6
ram:0005edc2  jarl 0x000b1cd8,lp
ram:0005edc6  LAB_ram_0005edc6: ld.w 0xd0[sp],r28
ram:0005edca  ld.w 0xcc[sp],r29
ram:0005edce  ld.w 0xd4[sp],lp
ram:0005edd2  addi 0xd8,sp,sp
ram:0005edd6  jmp [lp]
*/
