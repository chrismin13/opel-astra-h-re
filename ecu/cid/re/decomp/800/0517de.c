// CIconBase_PaintAll @ ram:000517de  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CIconBase_PaintAll(int param_1)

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
ram:000517de  addi -0xd8,sp,sp
ram:000517e2  st.w lp,0xd4[sp]
ram:000517e6  st.w r28,0xd0[sp]
ram:000517ea  st.w r29,0xcc[sp]
ram:000517ee  movhi 0x108,r0,r17
ram:000517f2  ld.bu 0x860[r17],r17
ram:000517f6  mov r6,r29
ram:000517f8  cmp r0,r17
ram:000517fa  bne 0x00051800
ram:000517fc  jr 0x00051964
ram:00051800  LAB_ram_00051800: ld.bu 0xc[r29],r16
ram:00051804  cmp r0,r16
ram:00051806  bne 0x0005180c
ram:00051808  jr 0x00051964
ram:0005180c  LAB_ram_0005180c: mov 0x1,r15
ram:0005180e  movhi 0x108,r0,r1
ram:00051812  st.b r15,0x862[r1]
ram:00051816  ld.hu 0x14[r29],r14
ram:0005181a  cmp r0,r14
ram:0005181c  bne 0x00051822
ram:0005181e  jr 0x00051964
ram:00051822  LAB_ram_00051822: ld.hu 0x16[r29],r13
ram:00051826  cmp r0,r13
ram:00051828  bne 0x0005182e
ram:0005182a  jr 0x00051964
ram:0005182e  LAB_ram_0005182e: movea 0x6c,sp,r6
ram:00051832  jarl 0x000b0e48,lp
ram:00051836  ld.h 0x10[r29],r12
ram:0005183a  ld.hu 0x14[r29],r11
ram:0005183e  ld.h 0x12[r29],r16
ram:00051842  ld.hu 0x16[r29],r15
ram:00051846  st.h r12,0x64[sp]
ram:0005184a  add r12,r11
ram:0005184c  st.h r16,0x66[sp]
ram:00051850  addi -0x1,r11,r17
ram:00051854  st.h r17,0x68[sp]
ram:00051858  add r16,r15
ram:0005185a  addi -0x1,r15,r13
ram:0005185e  st.h r13,0x6a[sp]
ram:00051862  mov r29,r6
ram:00051864  movea 0x64,sp,r7
ram:00051868  jarl 0x00066c8c,lp
ram:0005186c  ld.w 0x2c[r29],r12
ram:00051870  ld.h 0x60[r12],r11
ram:00051874  ld.w 0x64[r12],r10
ram:00051878  mov 0x51884,lp
ram:0005187e  mov r11,r6
ram:00051880  add r29,r6
ram:00051882  jmp [r10]
ram:00051884  movea 0xc4,sp,r6
ram:00051888  jarl 0x000385be,lp
ram:0005188c  movhi 0x108,r0,r10
ram:00051890  ld.w 0x878[r10],r7
ram:00051894  ld.w 0xc8[sp],r17
ram:00051898  movea 0x878,r10,r10
ram:0005189c  ld.w 0x4[r10],r8
ram:000518a0  ld.w 0xc4[sp],r9
ram:000518a4  movea 0x4,sp,r6
ram:000518a8  st.w r17,0x0[sp]
ram:000518ac  jarl 0x00038638,lp
ram:000518b0  ld.w 0x4[sp],r16
ram:000518b4  cmp 0x5,r16
ram:000518b6  bc 0x000518d4
ram:000518b8  jarl 0x00008ac0,lp
ram:000518bc  ld.w 0xc4[sp],r13
ram:000518c0  movhi 0x108,r0,r14
ram:000518c4  st.w r13,0x878[r14]
ram:000518c8  ld.w 0xc8[sp],r12
ram:000518cc  movea 0x878,r14,r14
ram:000518d0  st.w r12,0x4[r14]
ram:000518d4  LAB_ram_000518d4: movhi 0x108,r0,r11
ram:000518d8  ld.bu 0x861[r11],r11
ram:000518dc  cmp r0,r11
ram:000518de  bne 0x0005195c
ram:000518e0  movea 0xc,sp,r6
ram:000518e4  jarl 0x000b0e48,lp
ram:000518e8  ld.h 0x10[sp],r10
ram:000518ec  ld.h 0x12[sp],r17
ram:000518f0  ld.h 0x14[sp],r16
ram:000518f4  ld.h 0x16[sp],r15
ram:000518f8  st.h r10,0x70[sp]
ram:000518fc  st.h r17,0x72[sp]
ram:00051900  st.h r16,0x74[sp]
ram:00051904  st.h r15,0x76[sp]
ram:00051908  movea 0x6c,sp,r6
ram:0005190c  jarl 0x000b0e28,lp
ram:00051910  mov 0x0,r28
ram:00051912  br 0x00051954
ram:00051914  LAB_ram_00051914: mov r28,r10
ram:00051916  shl 0x2,r10
ram:00051918  mov r10,r13
ram:0005191a  add r29,r13
ram:0005191c  ld.w 0x30[r13],r11
ram:00051920  movea 0x30,r29,r12
ram:00051924  mov r12,r17
ram:00051926  add r17,r10
ram:00051928  ld.w 0x2c[r11],r11
ram:0005192c  ld.w 0x0[r10],r6
ram:00051930  ld.h 0xa0[r11],r15
ram:00051934  ld.w 0xa4[r11],r13
ram:00051938  mov 0x51944,lp
ram:0005193e  mov r15,r14
ram:00051940  add r14,r6
ram:00051942  jmp [r13]
ram:00051944  movhi 0x108,r0,r12
ram:00051948  ld.bu 0x861[r12],r12
ram:0005194c  cmp r0,r12
ram:0005194e  bne 0x0005195c
ram:00051950  add 0x1,r28
ram:00051952  zxh r28
ram:00051954  LAB_ram_00051954: ld.hu 0x64[r29],r10
ram:00051958  cmp r10,r28
ram:0005195a  bc 0x00051914
ram:0005195c  LAB_ram_0005195c: movea 0x6c,sp,r6
ram:00051960  jarl 0x000b0e28,lp
ram:00051964  LAB_ram_00051964: ld.w 0xd0[sp],r28
ram:00051968  ld.w 0xcc[sp],r29
ram:0005196c  ld.w 0xd4[sp],lp
ram:00051970  addi 0xd8,sp,sp
ram:00051974  jmp [lp]
*/
