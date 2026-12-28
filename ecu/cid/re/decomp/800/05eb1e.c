// CTestScreenBase_PaintAll @ ram:0005eb1e  (408 bytes)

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
ram:0005eb1e  addi -0xd8,sp,sp
ram:0005eb22  st.w lp,0xd4[sp]
ram:0005eb26  st.w r28,0xd0[sp]
ram:0005eb2a  st.w r29,0xcc[sp]
ram:0005eb2e  movhi 0x108,r0,r17
ram:0005eb32  ld.bu 0x860[r17],r17
ram:0005eb36  mov r6,r29
ram:0005eb38  cmp r0,r17
ram:0005eb3a  bne 0x0005eb40
ram:0005eb3c  jr 0x0005eca4
ram:0005eb40  LAB_ram_0005eb40: ld.bu 0xc[r29],r16
ram:0005eb44  cmp r0,r16
ram:0005eb46  bne 0x0005eb4c
ram:0005eb48  jr 0x0005eca4
ram:0005eb4c  LAB_ram_0005eb4c: mov 0x1,r15
ram:0005eb4e  movhi 0x108,r0,r1
ram:0005eb52  st.b r15,0x862[r1]
ram:0005eb56  ld.hu 0x14[r29],r14
ram:0005eb5a  cmp r0,r14
ram:0005eb5c  bne 0x0005eb62
ram:0005eb5e  jr 0x0005eca4
ram:0005eb62  LAB_ram_0005eb62: ld.hu 0x16[r29],r13
ram:0005eb66  cmp r0,r13
ram:0005eb68  bne 0x0005eb6e
ram:0005eb6a  jr 0x0005eca4
ram:0005eb6e  LAB_ram_0005eb6e: movea 0x6c,sp,r6
ram:0005eb72  jarl 0x000b0e48,lp
ram:0005eb76  ld.h 0x10[r29],r12
ram:0005eb7a  ld.hu 0x14[r29],r11
ram:0005eb7e  ld.h 0x12[r29],r16
ram:0005eb82  ld.hu 0x16[r29],r15
ram:0005eb86  st.h r12,0x64[sp]
ram:0005eb8a  add r12,r11
ram:0005eb8c  st.h r16,0x66[sp]
ram:0005eb90  addi -0x1,r11,r17
ram:0005eb94  st.h r17,0x68[sp]
ram:0005eb98  add r16,r15
ram:0005eb9a  addi -0x1,r15,r13
ram:0005eb9e  st.h r13,0x6a[sp]
ram:0005eba2  mov r29,r6
ram:0005eba4  movea 0x64,sp,r7
ram:0005eba8  jarl 0x00066c8c,lp
ram:0005ebac  ld.w 0x2c[r29],r12
ram:0005ebb0  ld.h 0x60[r12],r11
ram:0005ebb4  ld.w 0x64[r12],r10
ram:0005ebb8  mov 0x5ebc4,lp
ram:0005ebbe  mov r11,r6
ram:0005ebc0  add r29,r6
ram:0005ebc2  jmp [r10]
ram:0005ebc4  movea 0xc4,sp,r6
ram:0005ebc8  jarl 0x000385be,lp
ram:0005ebcc  movhi 0x108,r0,r10
ram:0005ebd0  ld.w 0x878[r10],r7
ram:0005ebd4  ld.w 0xc8[sp],r17
ram:0005ebd8  movea 0x878,r10,r10
ram:0005ebdc  ld.w 0x4[r10],r8
ram:0005ebe0  ld.w 0xc4[sp],r9
ram:0005ebe4  movea 0x4,sp,r6
ram:0005ebe8  st.w r17,0x0[sp]
ram:0005ebec  jarl 0x00038638,lp
ram:0005ebf0  ld.w 0x4[sp],r16
ram:0005ebf4  cmp 0x5,r16
ram:0005ebf6  bc 0x0005ec14
ram:0005ebf8  jarl 0x00008ac0,lp
ram:0005ebfc  ld.w 0xc4[sp],r13
ram:0005ec00  movhi 0x108,r0,r14
ram:0005ec04  st.w r13,0x878[r14]
ram:0005ec08  ld.w 0xc8[sp],r12
ram:0005ec0c  movea 0x878,r14,r14
ram:0005ec10  st.w r12,0x4[r14]
ram:0005ec14  LAB_ram_0005ec14: movhi 0x108,r0,r11
ram:0005ec18  ld.bu 0x861[r11],r11
ram:0005ec1c  cmp r0,r11
ram:0005ec1e  bne 0x0005ec9c
ram:0005ec20  movea 0xc,sp,r6
ram:0005ec24  jarl 0x000b0e48,lp
ram:0005ec28  ld.h 0x10[sp],r10
ram:0005ec2c  ld.h 0x12[sp],r17
ram:0005ec30  ld.h 0x14[sp],r16
ram:0005ec34  ld.h 0x16[sp],r15
ram:0005ec38  st.h r10,0x70[sp]
ram:0005ec3c  st.h r17,0x72[sp]
ram:0005ec40  st.h r16,0x74[sp]
ram:0005ec44  st.h r15,0x76[sp]
ram:0005ec48  movea 0x6c,sp,r6
ram:0005ec4c  jarl 0x000b0e28,lp
ram:0005ec50  mov 0x0,r28
ram:0005ec52  br 0x0005ec94
ram:0005ec54  LAB_ram_0005ec54: mov r28,r10
ram:0005ec56  shl 0x2,r10
ram:0005ec58  mov r10,r13
ram:0005ec5a  add r29,r13
ram:0005ec5c  ld.w 0x30[r13],r11
ram:0005ec60  movea 0x30,r29,r12
ram:0005ec64  mov r12,r17
ram:0005ec66  add r17,r10
ram:0005ec68  ld.w 0x2c[r11],r11
ram:0005ec6c  ld.w 0x0[r10],r6
ram:0005ec70  ld.h 0xa0[r11],r15
ram:0005ec74  ld.w 0xa4[r11],r13
ram:0005ec78  mov 0x5ec84,lp
ram:0005ec7e  mov r15,r14
ram:0005ec80  add r14,r6
ram:0005ec82  jmp [r13]
ram:0005ec84  movhi 0x108,r0,r12
ram:0005ec88  ld.bu 0x861[r12],r12
ram:0005ec8c  cmp r0,r12
ram:0005ec8e  bne 0x0005ec9c
ram:0005ec90  add 0x1,r28
ram:0005ec92  zxh r28
ram:0005ec94  LAB_ram_0005ec94: ld.hu 0x34[r29],r10
ram:0005ec98  cmp r10,r28
ram:0005ec9a  bc 0x0005ec54
ram:0005ec9c  LAB_ram_0005ec9c: movea 0x6c,sp,r6
ram:0005eca0  jarl 0x000b0e28,lp
ram:0005eca4  LAB_ram_0005eca4: ld.w 0xd0[sp],r28
ram:0005eca8  ld.w 0xcc[sp],r29
ram:0005ecac  ld.w 0xd4[sp],lp
ram:0005ecb0  addi 0xd8,sp,sp
ram:0005ecb4  jmp [lp]
*/
