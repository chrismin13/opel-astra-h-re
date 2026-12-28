// CListWindowCtrlBase_PaintAll @ ram:000598b6  (408 bytes)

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
ram:000598b6  addi -0xd8,sp,sp
ram:000598ba  st.w lp,0xd4[sp]
ram:000598be  st.w r28,0xd0[sp]
ram:000598c2  st.w r29,0xcc[sp]
ram:000598c6  movhi 0x108,r0,r17
ram:000598ca  ld.bu 0x860[r17],r17
ram:000598ce  mov r6,r29
ram:000598d0  cmp r0,r17
ram:000598d2  bne 0x000598d8
ram:000598d4  jr 0x00059a3c
ram:000598d8  LAB_ram_000598d8: ld.bu 0xc[r29],r16
ram:000598dc  cmp r0,r16
ram:000598de  bne 0x000598e4
ram:000598e0  jr 0x00059a3c
ram:000598e4  LAB_ram_000598e4: mov 0x1,r15
ram:000598e6  movhi 0x108,r0,r1
ram:000598ea  st.b r15,0x862[r1]
ram:000598ee  ld.hu 0x14[r29],r14
ram:000598f2  cmp r0,r14
ram:000598f4  bne 0x000598fa
ram:000598f6  jr 0x00059a3c
ram:000598fa  LAB_ram_000598fa: ld.hu 0x16[r29],r13
ram:000598fe  cmp r0,r13
ram:00059900  bne 0x00059906
ram:00059902  jr 0x00059a3c
ram:00059906  LAB_ram_00059906: movea 0x6c,sp,r6
ram:0005990a  jarl 0x000b1cf8,lp
ram:0005990e  ld.h 0x10[r29],r12
ram:00059912  ld.hu 0x14[r29],r11
ram:00059916  ld.h 0x12[r29],r16
ram:0005991a  ld.hu 0x16[r29],r15
ram:0005991e  st.h r12,0x64[sp]
ram:00059922  add r12,r11
ram:00059924  st.h r16,0x66[sp]
ram:00059928  addi -0x1,r11,r17
ram:0005992c  st.h r17,0x68[sp]
ram:00059930  add r16,r15
ram:00059932  addi -0x1,r15,r13
ram:00059936  st.h r13,0x6a[sp]
ram:0005993a  mov r29,r6
ram:0005993c  movea 0x64,sp,r7
ram:00059940  jarl 0x00066dae,lp
ram:00059944  ld.w 0x2c[r29],r12
ram:00059948  ld.h 0x60[r12],r11
ram:0005994c  ld.w 0x64[r12],r10
ram:00059950  mov 0x5995c,lp
ram:00059956  mov r11,r6
ram:00059958  add r29,r6
ram:0005995a  jmp [r10]
ram:0005995c  movea 0xc4,sp,r6
ram:00059960  jarl 0x000385d0,lp
ram:00059964  movhi 0x108,r0,r10
ram:00059968  ld.w 0x878[r10],r7
ram:0005996c  ld.w 0xc8[sp],r17
ram:00059970  movea 0x878,r10,r10
ram:00059974  ld.w 0x4[r10],r8
ram:00059978  ld.w 0xc4[sp],r9
ram:0005997c  movea 0x4,sp,r6
ram:00059980  st.w r17,0x0[sp]
ram:00059984  jarl 0x0003864a,lp
ram:00059988  ld.w 0x4[sp],r16
ram:0005998c  cmp 0x5,r16
ram:0005998e  bc 0x000599ac
ram:00059990  jarl 0x00008ac0,lp
ram:00059994  ld.w 0xc4[sp],r13
ram:00059998  movhi 0x108,r0,r14
ram:0005999c  st.w r13,0x878[r14]
ram:000599a0  ld.w 0xc8[sp],r12
ram:000599a4  movea 0x878,r14,r14
ram:000599a8  st.w r12,0x4[r14]
ram:000599ac  LAB_ram_000599ac: movhi 0x108,r0,r11
ram:000599b0  ld.bu 0x861[r11],r11
ram:000599b4  cmp r0,r11
ram:000599b6  bne 0x00059a34
ram:000599b8  movea 0xc,sp,r6
ram:000599bc  jarl 0x000b1cf8,lp
ram:000599c0  ld.h 0x10[sp],r10
ram:000599c4  ld.h 0x12[sp],r17
ram:000599c8  ld.h 0x14[sp],r16
ram:000599cc  ld.h 0x16[sp],r15
ram:000599d0  st.h r10,0x70[sp]
ram:000599d4  st.h r17,0x72[sp]
ram:000599d8  st.h r16,0x74[sp]
ram:000599dc  st.h r15,0x76[sp]
ram:000599e0  movea 0x6c,sp,r6
ram:000599e4  jarl 0x000b1cd8,lp
ram:000599e8  mov 0x0,r28
ram:000599ea  br 0x00059a2c
ram:000599ec  LAB_ram_000599ec: mov r28,r10
ram:000599ee  shl 0x2,r10
ram:000599f0  mov r10,r13
ram:000599f2  add r29,r13
ram:000599f4  ld.w 0x30[r13],r11
ram:000599f8  movea 0x30,r29,r12
ram:000599fc  mov r12,r17
ram:000599fe  add r17,r10
ram:00059a00  ld.w 0x2c[r11],r11
ram:00059a04  ld.w 0x0[r10],r6
ram:00059a08  ld.h 0xa0[r11],r15
ram:00059a0c  ld.w 0xa4[r11],r13
ram:00059a10  mov 0x59a1c,lp
ram:00059a16  mov r15,r14
ram:00059a18  add r14,r6
ram:00059a1a  jmp [r13]
ram:00059a1c  movhi 0x108,r0,r12
ram:00059a20  ld.bu 0x861[r12],r12
ram:00059a24  cmp r0,r12
ram:00059a26  bne 0x00059a34
ram:00059a28  add 0x1,r28
ram:00059a2a  zxh r28
ram:00059a2c  LAB_ram_00059a2c: ld.hu 0x64[r29],r10
ram:00059a30  cmp r10,r28
ram:00059a32  bc 0x000599ec
ram:00059a34  LAB_ram_00059a34: movea 0x6c,sp,r6
ram:00059a38  jarl 0x000b1cd8,lp
ram:00059a3c  LAB_ram_00059a3c: ld.w 0xd0[sp],r28
ram:00059a40  ld.w 0xcc[sp],r29
ram:00059a44  ld.w 0xd4[sp],lp
ram:00059a48  addi 0xd8,sp,sp
ram:00059a4c  jmp [lp]
*/
