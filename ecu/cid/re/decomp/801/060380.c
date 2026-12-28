// CItem_PaintAll @ ram:00060380  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CItem_PaintAll(int param_1)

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
ram:00060380  addi -0xd8,sp,sp
ram:00060384  st.w lp,0xd4[sp]
ram:00060388  st.w r28,0xd0[sp]
ram:0006038c  st.w r29,0xcc[sp]
ram:00060390  movhi 0x108,r0,r17
ram:00060394  ld.bu 0x860[r17],r17
ram:00060398  mov r6,r29
ram:0006039a  cmp r0,r17
ram:0006039c  bne 0x000603a2
ram:0006039e  jr 0x00060506
ram:000603a2  LAB_ram_000603a2: ld.bu 0xc[r29],r16
ram:000603a6  cmp r0,r16
ram:000603a8  bne 0x000603ae
ram:000603aa  jr 0x00060506
ram:000603ae  LAB_ram_000603ae: mov 0x1,r15
ram:000603b0  movhi 0x108,r0,r1
ram:000603b4  st.b r15,0x862[r1]
ram:000603b8  ld.hu 0x14[r29],r14
ram:000603bc  cmp r0,r14
ram:000603be  bne 0x000603c4
ram:000603c0  jr 0x00060506
ram:000603c4  LAB_ram_000603c4: ld.hu 0x16[r29],r13
ram:000603c8  cmp r0,r13
ram:000603ca  bne 0x000603d0
ram:000603cc  jr 0x00060506
ram:000603d0  LAB_ram_000603d0: movea 0x6c,sp,r6
ram:000603d4  jarl 0x000b1cf8,lp
ram:000603d8  ld.h 0x10[r29],r12
ram:000603dc  ld.hu 0x14[r29],r11
ram:000603e0  ld.h 0x12[r29],r16
ram:000603e4  ld.hu 0x16[r29],r15
ram:000603e8  st.h r12,0x64[sp]
ram:000603ec  add r12,r11
ram:000603ee  st.h r16,0x66[sp]
ram:000603f2  addi -0x1,r11,r17
ram:000603f6  st.h r17,0x68[sp]
ram:000603fa  add r16,r15
ram:000603fc  addi -0x1,r15,r13
ram:00060400  st.h r13,0x6a[sp]
ram:00060404  mov r29,r6
ram:00060406  movea 0x64,sp,r7
ram:0006040a  jarl 0x00066dae,lp
ram:0006040e  ld.w 0x2c[r29],r12
ram:00060412  ld.h 0x60[r12],r11
ram:00060416  ld.w 0x64[r12],r10
ram:0006041a  mov 0x60426,lp
ram:00060420  mov r11,r6
ram:00060422  add r29,r6
ram:00060424  jmp [r10]
ram:00060426  movea 0xc4,sp,r6
ram:0006042a  jarl 0x000385d0,lp
ram:0006042e  movhi 0x108,r0,r10
ram:00060432  ld.w 0x878[r10],r7
ram:00060436  ld.w 0xc8[sp],r17
ram:0006043a  movea 0x878,r10,r10
ram:0006043e  ld.w 0x4[r10],r8
ram:00060442  ld.w 0xc4[sp],r9
ram:00060446  movea 0x4,sp,r6
ram:0006044a  st.w r17,0x0[sp]
ram:0006044e  jarl 0x0003864a,lp
ram:00060452  ld.w 0x4[sp],r16
ram:00060456  cmp 0x5,r16
ram:00060458  bc 0x00060476
ram:0006045a  jarl 0x00008ac0,lp
ram:0006045e  ld.w 0xc4[sp],r13
ram:00060462  movhi 0x108,r0,r14
ram:00060466  st.w r13,0x878[r14]
ram:0006046a  ld.w 0xc8[sp],r12
ram:0006046e  movea 0x878,r14,r14
ram:00060472  st.w r12,0x4[r14]
ram:00060476  LAB_ram_00060476: movhi 0x108,r0,r11
ram:0006047a  ld.bu 0x861[r11],r11
ram:0006047e  cmp r0,r11
ram:00060480  bne 0x000604fe
ram:00060482  movea 0xc,sp,r6
ram:00060486  jarl 0x000b1cf8,lp
ram:0006048a  ld.h 0x10[sp],r10
ram:0006048e  ld.h 0x12[sp],r17
ram:00060492  ld.h 0x14[sp],r16
ram:00060496  ld.h 0x16[sp],r15
ram:0006049a  st.h r10,0x70[sp]
ram:0006049e  st.h r17,0x72[sp]
ram:000604a2  st.h r16,0x74[sp]
ram:000604a6  st.h r15,0x76[sp]
ram:000604aa  movea 0x6c,sp,r6
ram:000604ae  jarl 0x000b1cd8,lp
ram:000604b2  mov 0x0,r28
ram:000604b4  br 0x000604f6
ram:000604b6  LAB_ram_000604b6: mov r28,r10
ram:000604b8  shl 0x2,r10
ram:000604ba  mov r10,r13
ram:000604bc  add r29,r13
ram:000604be  ld.w 0x30[r13],r11
ram:000604c2  movea 0x30,r29,r12
ram:000604c6  mov r12,r17
ram:000604c8  add r17,r10
ram:000604ca  ld.w 0x2c[r11],r11
ram:000604ce  ld.w 0x0[r10],r6
ram:000604d2  ld.h 0xa0[r11],r15
ram:000604d6  ld.w 0xa4[r11],r13
ram:000604da  mov 0x604e6,lp
ram:000604e0  mov r15,r14
ram:000604e2  add r14,r6
ram:000604e4  jmp [r13]
ram:000604e6  movhi 0x108,r0,r12
ram:000604ea  ld.bu 0x861[r12],r12
ram:000604ee  cmp r0,r12
ram:000604f0  bne 0x000604fe
ram:000604f2  add 0x1,r28
ram:000604f4  zxh r28
ram:000604f6  LAB_ram_000604f6: ld.hu 0x64[r29],r10
ram:000604fa  cmp r10,r28
ram:000604fc  bc 0x000604b6
ram:000604fe  LAB_ram_000604fe: movea 0x6c,sp,r6
ram:00060502  jarl 0x000b1cd8,lp
ram:00060506  LAB_ram_00060506: ld.w 0xd0[sp],r28
ram:0006050a  ld.w 0xcc[sp],r29
ram:0006050e  ld.w 0xd4[sp],lp
ram:00060512  addi 0xd8,sp,sp
ram:00060516  jmp [lp]
*/
