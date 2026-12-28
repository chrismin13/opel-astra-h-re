// CScrollBar_PaintAll @ ram:000530ae  (408 bytes)

void CScrollBar_PaintAll(int param_1)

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
ram:000530ae  addi -0xd8,sp,sp
ram:000530b2  st.w lp,0xd4[sp]
ram:000530b6  st.w r28,0xd0[sp]
ram:000530ba  st.w r29,0xcc[sp]
ram:000530be  movhi 0x108,r0,r17
ram:000530c2  ld.bu 0x860[r17],r17
ram:000530c6  mov r6,r29
ram:000530c8  cmp r0,r17
ram:000530ca  bne 0x000530d0
ram:000530cc  jr 0x00053234
ram:000530d0  LAB_ram_000530d0: ld.bu 0xc[r29],r16
ram:000530d4  cmp r0,r16
ram:000530d6  bne 0x000530dc
ram:000530d8  jr 0x00053234
ram:000530dc  LAB_ram_000530dc: mov 0x1,r15
ram:000530de  movhi 0x108,r0,r1
ram:000530e2  st.b r15,0x862[r1]
ram:000530e6  ld.hu 0x14[r29],r14
ram:000530ea  cmp r0,r14
ram:000530ec  bne 0x000530f2
ram:000530ee  jr 0x00053234
ram:000530f2  LAB_ram_000530f2: ld.hu 0x16[r29],r13
ram:000530f6  cmp r0,r13
ram:000530f8  bne 0x000530fe
ram:000530fa  jr 0x00053234
ram:000530fe  LAB_ram_000530fe: movea 0x6c,sp,r6
ram:00053102  jarl 0x000b0e48,lp
ram:00053106  ld.h 0x10[r29],r12
ram:0005310a  ld.hu 0x14[r29],r11
ram:0005310e  ld.h 0x12[r29],r16
ram:00053112  ld.hu 0x16[r29],r15
ram:00053116  st.h r12,0x64[sp]
ram:0005311a  add r12,r11
ram:0005311c  st.h r16,0x66[sp]
ram:00053120  addi -0x1,r11,r17
ram:00053124  st.h r17,0x68[sp]
ram:00053128  add r16,r15
ram:0005312a  addi -0x1,r15,r13
ram:0005312e  st.h r13,0x6a[sp]
ram:00053132  mov r29,r6
ram:00053134  movea 0x64,sp,r7
ram:00053138  jarl 0x00066c8c,lp
ram:0005313c  ld.w 0x2c[r29],r12
ram:00053140  ld.h 0x60[r12],r11
ram:00053144  ld.w 0x64[r12],r10
ram:00053148  mov 0x53154,lp
ram:0005314e  mov r11,r6
ram:00053150  add r29,r6
ram:00053152  jmp [r10]
ram:00053154  movea 0xc4,sp,r6
ram:00053158  jarl 0x000385be,lp
ram:0005315c  movhi 0x108,r0,r10
ram:00053160  ld.w 0x878[r10],r7
ram:00053164  ld.w 0xc8[sp],r17
ram:00053168  movea 0x878,r10,r10
ram:0005316c  ld.w 0x4[r10],r8
ram:00053170  ld.w 0xc4[sp],r9
ram:00053174  movea 0x4,sp,r6
ram:00053178  st.w r17,0x0[sp]
ram:0005317c  jarl 0x00038638,lp
ram:00053180  ld.w 0x4[sp],r16
ram:00053184  cmp 0x5,r16
ram:00053186  bc 0x000531a4
ram:00053188  jarl 0x00008ac0,lp
ram:0005318c  ld.w 0xc4[sp],r13
ram:00053190  movhi 0x108,r0,r14
ram:00053194  st.w r13,0x878[r14]
ram:00053198  ld.w 0xc8[sp],r12
ram:0005319c  movea 0x878,r14,r14
ram:000531a0  st.w r12,0x4[r14]
ram:000531a4  LAB_ram_000531a4: movhi 0x108,r0,r11
ram:000531a8  ld.bu 0x861[r11],r11
ram:000531ac  cmp r0,r11
ram:000531ae  bne 0x0005322c
ram:000531b0  movea 0xc,sp,r6
ram:000531b4  jarl 0x000b0e48,lp
ram:000531b8  ld.h 0x10[sp],r10
ram:000531bc  ld.h 0x12[sp],r17
ram:000531c0  ld.h 0x14[sp],r16
ram:000531c4  ld.h 0x16[sp],r15
ram:000531c8  st.h r10,0x70[sp]
ram:000531cc  st.h r17,0x72[sp]
ram:000531d0  st.h r16,0x74[sp]
ram:000531d4  st.h r15,0x76[sp]
ram:000531d8  movea 0x6c,sp,r6
ram:000531dc  jarl 0x000b0e28,lp
ram:000531e0  mov 0x0,r28
ram:000531e2  br 0x00053224
ram:000531e4  LAB_ram_000531e4: mov r28,r10
ram:000531e6  shl 0x2,r10
ram:000531e8  mov r10,r13
ram:000531ea  add r29,r13
ram:000531ec  ld.w 0x30[r13],r11
ram:000531f0  movea 0x30,r29,r12
ram:000531f4  mov r12,r17
ram:000531f6  add r17,r10
ram:000531f8  ld.w 0x2c[r11],r11
ram:000531fc  ld.w 0x0[r10],r6
ram:00053200  ld.h 0xa0[r11],r15
ram:00053204  ld.w 0xa4[r11],r13
ram:00053208  mov 0x53214,lp
ram:0005320e  mov r15,r14
ram:00053210  add r14,r6
ram:00053212  jmp [r13]
ram:00053214  movhi 0x108,r0,r12
ram:00053218  ld.bu 0x861[r12],r12
ram:0005321c  cmp r0,r12
ram:0005321e  bne 0x0005322c
ram:00053220  add 0x1,r28
ram:00053222  zxh r28
ram:00053224  LAB_ram_00053224: ld.hu 0x34[r29],r10
ram:00053228  cmp r10,r28
ram:0005322a  bc 0x000531e4
ram:0005322c  LAB_ram_0005322c: movea 0x6c,sp,r6
ram:00053230  jarl 0x000b0e28,lp
ram:00053234  LAB_ram_00053234: ld.w 0xd0[sp],r28
ram:00053238  ld.w 0xcc[sp],r29
ram:0005323c  ld.w 0xd4[sp],lp
ram:00053240  addi 0xd8,sp,sp
ram:00053244  jmp [lp]
*/
