// CMenuItem_PaintAll @ ram:0005f3a8  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CMenuItem_PaintAll(int param_1)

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
ram:0005f3a8  addi -0xd8,sp,sp
ram:0005f3ac  st.w lp,0xd4[sp]
ram:0005f3b0  st.w r28,0xd0[sp]
ram:0005f3b4  st.w r29,0xcc[sp]
ram:0005f3b8  movhi 0x108,r0,r17
ram:0005f3bc  ld.bu 0x860[r17],r17
ram:0005f3c0  mov r6,r29
ram:0005f3c2  cmp r0,r17
ram:0005f3c4  bne 0x0005f3ca
ram:0005f3c6  jr 0x0005f52e
ram:0005f3ca  LAB_ram_0005f3ca: ld.bu 0xc[r29],r16
ram:0005f3ce  cmp r0,r16
ram:0005f3d0  bne 0x0005f3d6
ram:0005f3d2  jr 0x0005f52e
ram:0005f3d6  LAB_ram_0005f3d6: mov 0x1,r15
ram:0005f3d8  movhi 0x108,r0,r1
ram:0005f3dc  st.b r15,0x862[r1]
ram:0005f3e0  ld.hu 0x14[r29],r14
ram:0005f3e4  cmp r0,r14
ram:0005f3e6  bne 0x0005f3ec
ram:0005f3e8  jr 0x0005f52e
ram:0005f3ec  LAB_ram_0005f3ec: ld.hu 0x16[r29],r13
ram:0005f3f0  cmp r0,r13
ram:0005f3f2  bne 0x0005f3f8
ram:0005f3f4  jr 0x0005f52e
ram:0005f3f8  LAB_ram_0005f3f8: movea 0x6c,sp,r6
ram:0005f3fc  jarl 0x000b1cf8,lp
ram:0005f400  ld.h 0x10[r29],r12
ram:0005f404  ld.hu 0x14[r29],r11
ram:0005f408  ld.h 0x12[r29],r16
ram:0005f40c  ld.hu 0x16[r29],r15
ram:0005f410  st.h r12,0x64[sp]
ram:0005f414  add r12,r11
ram:0005f416  st.h r16,0x66[sp]
ram:0005f41a  addi -0x1,r11,r17
ram:0005f41e  st.h r17,0x68[sp]
ram:0005f422  add r16,r15
ram:0005f424  addi -0x1,r15,r13
ram:0005f428  st.h r13,0x6a[sp]
ram:0005f42c  mov r29,r6
ram:0005f42e  movea 0x64,sp,r7
ram:0005f432  jarl 0x00066dae,lp
ram:0005f436  ld.w 0x2c[r29],r12
ram:0005f43a  ld.h 0x60[r12],r11
ram:0005f43e  ld.w 0x64[r12],r10
ram:0005f442  mov 0x5f44e,lp
ram:0005f448  mov r11,r6
ram:0005f44a  add r29,r6
ram:0005f44c  jmp [r10]
ram:0005f44e  movea 0xc4,sp,r6
ram:0005f452  jarl 0x000385d0,lp
ram:0005f456  movhi 0x108,r0,r10
ram:0005f45a  ld.w 0x878[r10],r7
ram:0005f45e  ld.w 0xc8[sp],r17
ram:0005f462  movea 0x878,r10,r10
ram:0005f466  ld.w 0x4[r10],r8
ram:0005f46a  ld.w 0xc4[sp],r9
ram:0005f46e  movea 0x4,sp,r6
ram:0005f472  st.w r17,0x0[sp]
ram:0005f476  jarl 0x0003864a,lp
ram:0005f47a  ld.w 0x4[sp],r16
ram:0005f47e  cmp 0x5,r16
ram:0005f480  bc 0x0005f49e
ram:0005f482  jarl 0x00008ac0,lp
ram:0005f486  ld.w 0xc4[sp],r13
ram:0005f48a  movhi 0x108,r0,r14
ram:0005f48e  st.w r13,0x878[r14]
ram:0005f492  ld.w 0xc8[sp],r12
ram:0005f496  movea 0x878,r14,r14
ram:0005f49a  st.w r12,0x4[r14]
ram:0005f49e  LAB_ram_0005f49e: movhi 0x108,r0,r11
ram:0005f4a2  ld.bu 0x861[r11],r11
ram:0005f4a6  cmp r0,r11
ram:0005f4a8  bne 0x0005f526
ram:0005f4aa  movea 0xc,sp,r6
ram:0005f4ae  jarl 0x000b1cf8,lp
ram:0005f4b2  ld.h 0x10[sp],r10
ram:0005f4b6  ld.h 0x12[sp],r17
ram:0005f4ba  ld.h 0x14[sp],r16
ram:0005f4be  ld.h 0x16[sp],r15
ram:0005f4c2  st.h r10,0x70[sp]
ram:0005f4c6  st.h r17,0x72[sp]
ram:0005f4ca  st.h r16,0x74[sp]
ram:0005f4ce  st.h r15,0x76[sp]
ram:0005f4d2  movea 0x6c,sp,r6
ram:0005f4d6  jarl 0x000b1cd8,lp
ram:0005f4da  mov 0x0,r28
ram:0005f4dc  br 0x0005f51e
ram:0005f4de  LAB_ram_0005f4de: mov r28,r10
ram:0005f4e0  shl 0x2,r10
ram:0005f4e2  mov r10,r13
ram:0005f4e4  add r29,r13
ram:0005f4e6  ld.w 0x30[r13],r11
ram:0005f4ea  movea 0x30,r29,r12
ram:0005f4ee  mov r12,r17
ram:0005f4f0  add r17,r10
ram:0005f4f2  ld.w 0x2c[r11],r11
ram:0005f4f6  ld.w 0x0[r10],r6
ram:0005f4fa  ld.h 0xa0[r11],r15
ram:0005f4fe  ld.w 0xa4[r11],r13
ram:0005f502  mov 0x5f50e,lp
ram:0005f508  mov r15,r14
ram:0005f50a  add r14,r6
ram:0005f50c  jmp [r13]
ram:0005f50e  movhi 0x108,r0,r12
ram:0005f512  ld.bu 0x861[r12],r12
ram:0005f516  cmp r0,r12
ram:0005f518  bne 0x0005f526
ram:0005f51a  add 0x1,r28
ram:0005f51c  zxh r28
ram:0005f51e  LAB_ram_0005f51e: ld.hu 0x64[r29],r10
ram:0005f522  cmp r10,r28
ram:0005f524  bc 0x0005f4de
ram:0005f526  LAB_ram_0005f526: movea 0x6c,sp,r6
ram:0005f52a  jarl 0x000b1cd8,lp
ram:0005f52e  LAB_ram_0005f52e: ld.w 0xd0[sp],r28
ram:0005f532  ld.w 0xcc[sp],r29
ram:0005f536  ld.w 0xd4[sp],lp
ram:0005f53a  addi 0xd8,sp,sp
ram:0005f53e  jmp [lp]
*/
