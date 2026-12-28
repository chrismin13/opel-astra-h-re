// CBCFunctionItem_Execute @ ram:000792dc  (568 bytes)

/* Value or F, -.-, --.- or nothing, by the state of the function */

void CBCFunctionItem_Execute(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 local_50;
  undefined1 auStack_4c [18];
  undefined1 auStack_3a [14];
  undefined1 auStack_2c [16];
  undefined2 local_1c [10];
  
  if (((uint)param_1[0x45] <= DAT_ram_010d48d4) || (*(char *)((int)param_1 + 0x11a) != '\0')) {
    puVar5 = &DAT_ram_000d1824;
    puVar4 = local_1c;
    do {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar5 != (undefined2 *)&UNK_ram_000d1836);
    local_50 = 0;
    if (param_1[0x44] == 0) {
      log_begin(0xf,1);
      log_printf("CBCFunctionItem::Execute, m_pBCFunction is NULL\n");
      uVar2 = 2;
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1[0x44] + 100) + 0x24))
                        ((int)*(short *)(*(int *)(param_1[0x44] + 100) + 0x20) + param_1[0x44],
                         &local_50);
    }
    if (uVar2 == 0) {
      if (*(char *)((int)param_1 + 0x11b) == '\0') {
        uVar3 = CWodTextItem_AsciiToUtf16(param_1,auStack_2c,local_50);
        CWodTextItem_SetText(param_1,auStack_2c,uVar3);
      }
      else {
        memcpy(auStack_4c,local_1c,0x12);
        cVar1 = CWodTextItem_AsciiToUtf16(param_1,auStack_3a,local_50);
        CWodTextItem_SetText(param_1,auStack_4c,cVar1 + '\t');
      }
    }
    else if (uVar2 == 1) {
      if ((*(char *)((int)param_1 + 0x11b) == '\0') || (*(char *)((int)param_1 + 0x11d) == '\0')) {
        if (*(char *)((int)param_1 + 0x11b) == '\0') {
          if (*(char *)((int)param_1 + 0x11d) == '\0') {
            (**(code **)(*param_1 + 0x44))
                      ((int)*(short *)(*param_1 + 0x40) + (int)param_1,
                       &PTR_DAT_ram_002d002d_ram_000d17ac);
          }
          else {
            (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1,L"--.-");
          }
        }
        else {
          CWodTextItem_SetText(param_1,local_1c,9);
          CWodTextItem_AppendUtf16Z(param_1,&PTR_DAT_ram_002d002d_ram_000d17ac);
        }
      }
      else {
        CWodTextItem_SetText(param_1,local_1c,9);
        CWodTextItem_AppendUtf16Z(param_1,L"--.-");
      }
    }
    else if (uVar2 < 3) {
      if (*(char *)((int)param_1 + 0x11b) == '\0') {
        (**(code **)(*param_1 + 0x44))
                  ((int)*(short *)(*param_1 + 0x40) + (int)param_1,&DAT_ram_000d17b4);
      }
      else {
        CWodTextItem_SetText(param_1,local_1c,9);
        CWodTextItem_AppendUtf16Z(param_1,&DAT_ram_000d17b4);
      }
    }
    else if (uVar2 == 3) {
      CWodTextItem_SetText(param_1,0,0);
    }
    param_1[0x45] = param_1[0x45] + ((uint)*(ushort *)(param_1 + 0x46) * 1000 + 999) / 1000;
  }
  return;
}


/* ---- disassembly ----
ram:000792dc  addi -0x50,sp,sp
ram:000792e0  st.w lp,0x4c[sp]
ram:000792e4  st.w r29,0x48[sp]
ram:000792e8  mov r6,r29
ram:000792ea  movhi 0x10d,r0,r10
ram:000792ee  ld.w 0x48d4[r10],r10
ram:000792f2  ld.w 0x114[r29],r17
ram:000792f6  cmp r10,r17
ram:000792f8  bnh 0x00079306
ram:000792fa  ld.bu 0x11a[r29],r16
ram:000792fe  cmp r0,r16
ram:00079300  bne 0x00079306
ram:00079302  jr 0x00079506
ram:00079306  LAB_ram_00079306: mov 0xd1824,r13
ram:0007930c  movea 0x34,sp,r12
ram:00079310  addi 0x12,r13,r11
ram:00079314  LAB_ram_00079314: ld.h 0x0[r13],r10
ram:00079318  st.h r10,0x0[r12]
ram:0007931c  add 0x2,r13
ram:0007931e  add 0x2,r12
ram:00079320  cmp r13,r11
ram:00079322  bne 0x00079314
ram:00079324  mov 0x4,r10
ram:00079326  st.w r0,0x0[sp]
ram:0007932a  mov 0x0,r10
ram:0007932c  ld.w 0x110[r29],r17
ram:00079330  cmp r0,r17
ram:00079332  be 0x00079360
ram:00079334  ld.w 0x110[r29],r16
ram:00079338  ld.w 0x64[r16],r10
ram:0007933c  addi 0x20,r10,r10
ram:00079340  ld.h 0x0[r10],r14
ram:00079344  ld.w 0x110[r29],r13
ram:00079348  mov r14,r15
ram:0007934a  add r13,r15
ram:0007934c  mov r15,r6
ram:0007934e  movea 0x0,sp,r7
ram:00079352  ld.w 0x4[r10],r12
ram:00079356  mov 0x7935e,lp
ram:0007935c  jmp [r12]
ram:0007935e  br 0x00079374
ram:00079360  LAB_ram_00079360: mov 0xf,r6
ram:00079362  mov 0x1,r7
ram:00079364  jarl 0x0002e1e8,lp
ram:00079368  mov 0xd1838,r6
ram:0007936e  jarl 0x0002e230,lp
ram:00079372  mov 0x2,r10
ram:00079374  LAB_ram_00079374: cmp 0x1,r10
ram:00079376  bc 0x0007938c
ram:00079378  be 0x000793ec
ram:0007937a  cmp 0x3,r10
ram:0007937c  bnc 0x00079382
ram:0007937e  jr 0x0007948c
ram:00079382  LAB_ram_00079382: bne 0x00079388
ram:00079384  jr 0x000794d4
ram:00079388  LAB_ram_00079388: jr 0x000794de
ram:0007938c  LAB_ram_0007938c: ld.bu 0x11b[r29],r11
ram:00079390  cmp r0,r11
ram:00079392  be 0x000793ce
ram:00079394  movea 0x4,sp,r6
ram:00079398  movea 0x34,sp,r7
ram:0007939c  movea 0x12,r0,r8
ram:000793a0  jarl 0x000aacf8,lp
ram:000793a4  movea 0x4,sp,r10
ram:000793a8  addi 0x12,r10,r10
ram:000793ac  mov r29,r6
ram:000793ae  mov r10,r7
ram:000793b0  ld.w 0x0[sp],r8
ram:000793b4  jarl 0x0008aa68,lp
ram:000793b8  add 0x9,r10
ram:000793ba  zxb r10
ram:000793bc  mov r29,r6
ram:000793be  mov r10,r17
ram:000793c0  mov r17,r8
ram:000793c2  movea 0x4,sp,r7
ram:000793c6  jarl 0x0008a754,lp
ram:000793ca  jr 0x000794de
ram:000793ce  LAB_ram_000793ce: mov r29,r6
ram:000793d0  ld.w 0x0[sp],r8
ram:000793d4  movea 0x24,sp,r7
ram:000793d8  jarl 0x0008aa68,lp
ram:000793dc  mov r29,r6
ram:000793de  mov r10,r16
ram:000793e0  mov r16,r8
ram:000793e2  movea 0x24,sp,r7
ram:000793e6  jarl 0x0008a754,lp
ram:000793ea  br 0x000794de
ram:000793ec  LAB_ram_000793ec: ld.bu 0x11b[r29],r15
ram:000793f0  cmp r0,r15
ram:000793f2  be 0x00079416
ram:000793f4  ld.bu 0x11d[r29],r14
ram:000793f8  cmp r0,r14
ram:000793fa  be 0x00079416
ram:000793fc  mov r29,r6
ram:000793fe  movea 0x34,sp,r7
ram:00079402  mov 0x9,r8
ram:00079404  jarl 0x0008a754,lp
ram:00079408  mov r29,r6
ram:0007940a  mov 0xd17d0,r7
ram:00079410  jarl 0x0008ab7c,lp
ram:00079414  br 0x000794de
ram:00079416  LAB_ram_00079416: ld.bu 0x11b[r29],r13
ram:0007941a  cmp r0,r13
ram:0007941c  be 0x00079438
ram:0007941e  mov r29,r6
ram:00079420  movea 0x34,sp,r7
ram:00079424  mov 0x9,r8
ram:00079426  jarl 0x0008a754,lp
ram:0007942a  mov r29,r6
ram:0007942c  mov 0xd17ac,r7
ram:00079432  jarl 0x0008ab7c,lp
ram:00079436  br 0x000794de
ram:00079438  LAB_ram_00079438: ld.bu 0x11d[r29],r12
ram:0007943c  cmp r0,r12
ram:0007943e  be 0x00079466
ram:00079440  ld.w 0x0[r29],r12
ram:00079444  addi 0x40,r12,r12
ram:00079448  ld.h 0x0[r12],r10
ram:0007944c  mov r10,r11
ram:0007944e  add r29,r11
ram:00079450  mov r11,r6
ram:00079452  mov 0xd17d0,r7
ram:00079458  ld.w 0x4[r12],r17
ram:0007945c  mov 0x79464,lp
ram:00079462  jmp [r17]
ram:00079464  br 0x000794de
ram:00079466  LAB_ram_00079466: ld.w 0x0[r29],r10
ram:0007946a  addi 0x40,r10,r10
ram:0007946e  ld.h 0x0[r10],r15
ram:00079472  mov r15,r16
ram:00079474  add r29,r16
ram:00079476  mov r16,r6
ram:00079478  mov 0xd17ac,r7
ram:0007947e  ld.w 0x4[r10],r14
ram:00079482  mov 0x7948a,lp
ram:00079488  jmp [r14]
ram:0007948a  br 0x000794de
ram:0007948c  LAB_ram_0007948c: ld.bu 0x11b[r29],r13
ram:00079490  cmp r0,r13
ram:00079492  be 0x000794ae
ram:00079494  mov r29,r6
ram:00079496  movea 0x34,sp,r7
ram:0007949a  mov 0x9,r8
ram:0007949c  jarl 0x0008a754,lp
ram:000794a0  mov r29,r6
ram:000794a2  mov 0xd17b4,r7
ram:000794a8  jarl 0x0008ab7c,lp
ram:000794ac  br 0x000794de
ram:000794ae  LAB_ram_000794ae: ld.w 0x0[r29],r10
ram:000794b2  addi 0x40,r10,r10
ram:000794b6  ld.h 0x0[r10],r11
ram:000794ba  mov r11,r12
ram:000794bc  add r29,r12
ram:000794be  mov r12,r6
ram:000794c0  mov 0xd17b4,r7
ram:000794c6  ld.w 0x4[r10],r10
ram:000794ca  mov 0x794d2,lp
ram:000794d0  jmp [r10]
ram:000794d2  br 0x000794de
ram:000794d4  LAB_ram_000794d4: mov r29,r6
ram:000794d6  mov 0x0,r7
ram:000794d8  mov 0x0,r8
ram:000794da  jarl 0x0008a754,lp
ram:000794de  LAB_ram_000794de: movea 0x3e8,r0,r15
ram:000794e2  mov r15,r16
ram:000794e4  ld.hu 0x118[r29],r14
ram:000794e8  mul r14,r16,r0
ram:000794ec  mov r16,r17
ram:000794ee  addi 0x3e7,r17,r13
ram:000794f2  movea 0x3e8,r0,r11
ram:000794f6  mov r13,r10
ram:000794f8  divh r11,r10
ram:000794fa  mov r10,r12
ram:000794fc  ld.w 0x114[r29],r17
ram:00079500  add r12,r17
ram:00079502  st.w r17,0x114[r29]
ram:00079506  LAB_ram_00079506: ld.w 0x4c[sp],lp
ram:0007950a  ld.w 0x48[sp],r29
ram:0007950e  addi 0x50,sp,sp
ram:00079512  jmp [lp]
*/
