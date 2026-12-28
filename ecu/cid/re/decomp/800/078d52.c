// CBCFunctionItem_Execute @ ram:00078d52  (568 bytes)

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
  
  if (((uint)param_1[0x45] <= DAT_ram_010d3fac) || (*(char *)((int)param_1 + 0x11a) != '\0')) {
    puVar5 = &DAT_ram_000d07d0;
    puVar4 = local_1c;
    do {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar5 != (undefined2 *)&UNK_ram_000d07e2);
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
                       &PTR_DAT_ram_002d002d_ram_000d0758);
          }
          else {
            (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1,L"--.-");
          }
        }
        else {
          CWodTextItem_SetText(param_1,local_1c,9);
          CWodTextItem_AppendUtf16Z(param_1,&PTR_DAT_ram_002d002d_ram_000d0758);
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
                  ((int)*(short *)(*param_1 + 0x40) + (int)param_1,&DAT_ram_000d0760);
      }
      else {
        CWodTextItem_SetText(param_1,local_1c,9);
        CWodTextItem_AppendUtf16Z(param_1,&DAT_ram_000d0760);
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
ram:00078d52  addi -0x50,sp,sp
ram:00078d56  st.w lp,0x4c[sp]
ram:00078d5a  st.w r29,0x48[sp]
ram:00078d5e  mov r6,r29
ram:00078d60  movhi 0x10d,r0,r10
ram:00078d64  ld.w 0x3fac[r10],r10
ram:00078d68  ld.w 0x114[r29],r17
ram:00078d6c  cmp r10,r17
ram:00078d6e  bnh 0x00078d7c
ram:00078d70  ld.bu 0x11a[r29],r16
ram:00078d74  cmp r0,r16
ram:00078d76  bne 0x00078d7c
ram:00078d78  jr 0x00078f7c
ram:00078d7c  LAB_ram_00078d7c: mov 0xd07d0,r13
ram:00078d82  movea 0x34,sp,r12
ram:00078d86  addi 0x12,r13,r11
ram:00078d8a  LAB_ram_00078d8a: ld.h 0x0[r13],r10
ram:00078d8e  st.h r10,0x0[r12]
ram:00078d92  add 0x2,r13
ram:00078d94  add 0x2,r12
ram:00078d96  cmp r13,r11
ram:00078d98  bne 0x00078d8a
ram:00078d9a  mov 0x4,r10
ram:00078d9c  st.w r0,0x0[sp]
ram:00078da0  mov 0x0,r10
ram:00078da2  ld.w 0x110[r29],r17
ram:00078da6  cmp r0,r17
ram:00078da8  be 0x00078dd6
ram:00078daa  ld.w 0x110[r29],r16
ram:00078dae  ld.w 0x64[r16],r10
ram:00078db2  addi 0x20,r10,r10
ram:00078db6  ld.h 0x0[r10],r14
ram:00078dba  ld.w 0x110[r29],r13
ram:00078dbe  mov r14,r15
ram:00078dc0  add r13,r15
ram:00078dc2  mov r15,r6
ram:00078dc4  movea 0x0,sp,r7
ram:00078dc8  ld.w 0x4[r10],r12
ram:00078dcc  mov 0x78dd4,lp
ram:00078dd2  jmp [r12]
ram:00078dd4  br 0x00078dea
ram:00078dd6  LAB_ram_00078dd6: mov 0xf,r6
ram:00078dd8  mov 0x1,r7
ram:00078dda  jarl 0x0002e1d6,lp
ram:00078dde  mov 0xd07e4,r6
ram:00078de4  jarl 0x0002e21e,lp
ram:00078de8  mov 0x2,r10
ram:00078dea  LAB_ram_00078dea: cmp 0x1,r10
ram:00078dec  bc 0x00078e02
ram:00078dee  be 0x00078e62
ram:00078df0  cmp 0x3,r10
ram:00078df2  bnc 0x00078df8
ram:00078df4  jr 0x00078f02
ram:00078df8  LAB_ram_00078df8: bne 0x00078dfe
ram:00078dfa  jr 0x00078f4a
ram:00078dfe  LAB_ram_00078dfe: jr 0x00078f54
ram:00078e02  LAB_ram_00078e02: ld.bu 0x11b[r29],r11
ram:00078e06  cmp r0,r11
ram:00078e08  be 0x00078e44
ram:00078e0a  movea 0x4,sp,r6
ram:00078e0e  movea 0x34,sp,r7
ram:00078e12  movea 0x12,r0,r8
ram:00078e16  jarl 0x000a9e48,lp
ram:00078e1a  movea 0x4,sp,r10
ram:00078e1e  addi 0x12,r10,r10
ram:00078e22  mov r29,r6
ram:00078e24  mov r10,r7
ram:00078e26  ld.w 0x0[sp],r8
ram:00078e2a  jarl 0x00089fba,lp
ram:00078e2e  add 0x9,r10
ram:00078e30  zxb r10
ram:00078e32  mov r29,r6
ram:00078e34  mov r10,r17
ram:00078e36  mov r17,r8
ram:00078e38  movea 0x4,sp,r7
ram:00078e3c  jarl 0x00089ca6,lp
ram:00078e40  jr 0x00078f54
ram:00078e44  LAB_ram_00078e44: mov r29,r6
ram:00078e46  ld.w 0x0[sp],r8
ram:00078e4a  movea 0x24,sp,r7
ram:00078e4e  jarl 0x00089fba,lp
ram:00078e52  mov r29,r6
ram:00078e54  mov r10,r16
ram:00078e56  mov r16,r8
ram:00078e58  movea 0x24,sp,r7
ram:00078e5c  jarl 0x00089ca6,lp
ram:00078e60  br 0x00078f54
ram:00078e62  LAB_ram_00078e62: ld.bu 0x11b[r29],r15
ram:00078e66  cmp r0,r15
ram:00078e68  be 0x00078e8c
ram:00078e6a  ld.bu 0x11d[r29],r14
ram:00078e6e  cmp r0,r14
ram:00078e70  be 0x00078e8c
ram:00078e72  mov r29,r6
ram:00078e74  movea 0x34,sp,r7
ram:00078e78  mov 0x9,r8
ram:00078e7a  jarl 0x00089ca6,lp
ram:00078e7e  mov r29,r6
ram:00078e80  mov 0xd077c,r7
ram:00078e86  jarl 0x0008a0ce,lp
ram:00078e8a  br 0x00078f54
ram:00078e8c  LAB_ram_00078e8c: ld.bu 0x11b[r29],r13
ram:00078e90  cmp r0,r13
ram:00078e92  be 0x00078eae
ram:00078e94  mov r29,r6
ram:00078e96  movea 0x34,sp,r7
ram:00078e9a  mov 0x9,r8
ram:00078e9c  jarl 0x00089ca6,lp
ram:00078ea0  mov r29,r6
ram:00078ea2  mov 0xd0758,r7
ram:00078ea8  jarl 0x0008a0ce,lp
ram:00078eac  br 0x00078f54
ram:00078eae  LAB_ram_00078eae: ld.bu 0x11d[r29],r12
ram:00078eb2  cmp r0,r12
ram:00078eb4  be 0x00078edc
ram:00078eb6  ld.w 0x0[r29],r12
ram:00078eba  addi 0x40,r12,r12
ram:00078ebe  ld.h 0x0[r12],r10
ram:00078ec2  mov r10,r11
ram:00078ec4  add r29,r11
ram:00078ec6  mov r11,r6
ram:00078ec8  mov 0xd077c,r7
ram:00078ece  ld.w 0x4[r12],r17
ram:00078ed2  mov 0x78eda,lp
ram:00078ed8  jmp [r17]
ram:00078eda  br 0x00078f54
ram:00078edc  LAB_ram_00078edc: ld.w 0x0[r29],r10
ram:00078ee0  addi 0x40,r10,r10
ram:00078ee4  ld.h 0x0[r10],r15
ram:00078ee8  mov r15,r16
ram:00078eea  add r29,r16
ram:00078eec  mov r16,r6
ram:00078eee  mov 0xd0758,r7
ram:00078ef4  ld.w 0x4[r10],r14
ram:00078ef8  mov 0x78f00,lp
ram:00078efe  jmp [r14]
ram:00078f00  br 0x00078f54
ram:00078f02  LAB_ram_00078f02: ld.bu 0x11b[r29],r13
ram:00078f06  cmp r0,r13
ram:00078f08  be 0x00078f24
ram:00078f0a  mov r29,r6
ram:00078f0c  movea 0x34,sp,r7
ram:00078f10  mov 0x9,r8
ram:00078f12  jarl 0x00089ca6,lp
ram:00078f16  mov r29,r6
ram:00078f18  mov 0xd0760,r7
ram:00078f1e  jarl 0x0008a0ce,lp
ram:00078f22  br 0x00078f54
ram:00078f24  LAB_ram_00078f24: ld.w 0x0[r29],r10
ram:00078f28  addi 0x40,r10,r10
ram:00078f2c  ld.h 0x0[r10],r11
ram:00078f30  mov r11,r12
ram:00078f32  add r29,r12
ram:00078f34  mov r12,r6
ram:00078f36  mov 0xd0760,r7
ram:00078f3c  ld.w 0x4[r10],r10
ram:00078f40  mov 0x78f48,lp
ram:00078f46  jmp [r10]
ram:00078f48  br 0x00078f54
ram:00078f4a  LAB_ram_00078f4a: mov r29,r6
ram:00078f4c  mov 0x0,r7
ram:00078f4e  mov 0x0,r8
ram:00078f50  jarl 0x00089ca6,lp
ram:00078f54  LAB_ram_00078f54: movea 0x3e8,r0,r15
ram:00078f58  mov r15,r16
ram:00078f5a  ld.hu 0x118[r29],r14
ram:00078f5e  mul r14,r16,r0
ram:00078f62  mov r16,r17
ram:00078f64  addi 0x3e7,r17,r13
ram:00078f68  movea 0x3e8,r0,r11
ram:00078f6c  mov r13,r10
ram:00078f6e  divh r11,r10
ram:00078f70  mov r10,r12
ram:00078f72  ld.w 0x114[r29],r17
ram:00078f76  add r12,r17
ram:00078f78  st.w r17,0x114[r29]
ram:00078f7c  LAB_ram_00078f7c: ld.w 0x4c[sp],lp
ram:00078f80  ld.w 0x48[sp],r29
ram:00078f84  addi 0x50,sp,sp
ram:00078f88  jmp [lp]
*/
