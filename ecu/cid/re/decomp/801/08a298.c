// CFuCC_PublishTyreData @ ram:0008a298  (412 bytes)

/* Converts four pressures and posts 0x10D */

void CFuCC_PublishTyreData(undefined4 param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined2 local_44;
  undefined1 auStack_42 [2];
  int iStack_40;
  undefined1 auStack_3c [40];
  
  uVar3 = SettingsDB_Instance();
  iVar4 = SettingsDB_GetUnits(uVar3);
  uVar5 = 0;
  do {
    uVar3 = CTyreData_Instance();
    uVar2 = CTyreData_GetPressure(uVar3,uVar5);
    *(undefined2 *)(auStack_42 + uVar5 * 0xc + -2) = uVar2;
    uVar3 = CTyreData_Instance();
    uVar1 = CTyreData_IsWheelValid(uVar3,uVar5);
    auStack_3c[uVar5 * 0xc] = uVar1;
    if (iVar4 == 0) {
      CTyreData_ToBar(*(undefined2 *)(auStack_42 + uVar5 * 0xc + -2),auStack_42 + uVar5 * 0xc,
                      auStack_42 + uVar5 * 0xc + 1);
    }
    else if (((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) {
      CTyreData_ToPsi(*(undefined2 *)(auStack_42 + uVar5 * 0xc + -2),auStack_42 + uVar5 * 0xc,
                      auStack_42 + uVar5 * 0xc + 1);
    }
    *(int *)(auStack_3c + uVar5 * 0xc + -4) = iVar4;
    CCcMessage_SetWheelData(auStack_42 + uVar5 * 0xc + -2,uVar5);
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 4);
  CFuCC_WheelText(param_1,&local_44,0,auStack_64);
  puStack_54 = auStack_64;
  CFuCC_WheelText(param_1,&local_44,1,auStack_74);
  puStack_50 = auStack_74;
  CFuCC_WheelText(param_1,&local_44,2,auStack_84);
  puStack_4c = auStack_84;
  CFuCC_WheelText(param_1,&local_44,3,auStack_94);
  puStack_48 = auStack_94;
  cs_call_subscribers(0x10d,&puStack_54,0x10);
  return;
}


/* ---- disassembly ----
ram:0008a298  addi -0x94,sp,sp
ram:0008a29c  st.w lp,0x90[sp]
ram:0008a2a0  st.w r26,0x8c[sp]
ram:0008a2a4  st.w r27,0x88[sp]
ram:0008a2a8  st.w r28,0x84[sp]
ram:0008a2ac  st.w r29,0x80[sp]
ram:0008a2b0  mov r6,r27
ram:0008a2b2  jarl 0x0009d9c2,lp
ram:0008a2b6  mov r10,r6
ram:0008a2b8  jarl 0x0009da96,lp
ram:0008a2bc  mov r10,r28
ram:0008a2be  mov 0x0,r29
ram:0008a2c0  LAB_ram_0008a2c0: mulhi 0xc,r29,r10
ram:0008a2c4  movea 0x50,sp,r11
ram:0008a2c8  mov r10,r26
ram:0008a2ca  add r11,r26
ram:0008a2cc  jarl 0x00084ae4,lp
ram:0008a2d0  mov r10,r6
ram:0008a2d2  mov r29,r17
ram:0008a2d4  mov r17,r7
ram:0008a2d6  jarl 0x00084b28,lp
ram:0008a2da  st.h r10,0x0[r26]
ram:0008a2de  mulhi 0xc,r29,r10
ram:0008a2e2  movea 0x50,sp,r11
ram:0008a2e6  mov r10,r26
ram:0008a2e8  add r11,r26
ram:0008a2ea  jarl 0x00084ae4,lp
ram:0008a2ee  mov r10,r6
ram:0008a2f0  mov r29,r16
ram:0008a2f2  mov r16,r7
ram:0008a2f4  jarl 0x00084c82,lp
ram:0008a2f8  st.b r10,0x8[r26]
ram:0008a2fc  cmp r0,r28
ram:0008a2fe  bne 0x0008a338
ram:0008a300  mulhi 0xc,r29,r15
ram:0008a304  movea 0x50,sp,r13
ram:0008a308  mov r15,r14
ram:0008a30a  add r13,r14
ram:0008a30c  ld.hu 0x0[r14],r12
ram:0008a310  mov r12,r6
ram:0008a312  mulhi 0xc,r29,r11
ram:0008a316  movea 0x50,sp,r17
ram:0008a31a  mov r11,r10
ram:0008a31c  add r17,r10
ram:0008a31e  movea 0x2,r10,r7
ram:0008a322  mulhi 0xc,r29,r16
ram:0008a326  movea 0x50,sp,r14
ram:0008a32a  mov r16,r15
ram:0008a32c  add r14,r15
ram:0008a32e  movea 0x3,r15,r8
ram:0008a332  jarl 0x000865b2,lp
ram:0008a336  br 0x0008a37a
ram:0008a338  LAB_ram_0008a338: cmp 0x1,r28
ram:0008a33a  be 0x0008a344
ram:0008a33c  cmp 0x2,r28
ram:0008a33e  be 0x0008a344
ram:0008a340  cmp 0x3,r28
ram:0008a342  bne 0x0008a37a
ram:0008a344  LAB_ram_0008a344: mulhi 0xc,r29,r13
ram:0008a348  movea 0x50,sp,r11
ram:0008a34c  mov r13,r12
ram:0008a34e  add r11,r12
ram:0008a350  ld.hu 0x0[r12],r10
ram:0008a354  mov r10,r6
ram:0008a356  mulhi 0xc,r29,r17
ram:0008a35a  movea 0x50,sp,r15
ram:0008a35e  mov r17,r16
ram:0008a360  add r15,r16
ram:0008a362  movea 0x2,r16,r7
ram:0008a366  mulhi 0xc,r29,r14
ram:0008a36a  movea 0x50,sp,r12
ram:0008a36e  mov r14,r13
ram:0008a370  add r12,r13
ram:0008a372  movea 0x3,r13,r8
ram:0008a376  jarl 0x000865e6,lp
ram:0008a37a  LAB_ram_0008a37a: mulhi 0xc,r29,r11
ram:0008a37e  movea 0x50,sp,r17
ram:0008a382  mov r11,r10
ram:0008a384  add r17,r10
ram:0008a386  st.w r28,0x4[r10]
ram:0008a38a  mulhi 0xc,r29,r16
ram:0008a38e  movea 0x50,sp,r14
ram:0008a392  mov r16,r15
ram:0008a394  add r14,r15
ram:0008a396  mov r15,r6
ram:0008a398  mov r29,r13
ram:0008a39a  mov r13,r7
ram:0008a39c  jarl 0x000853a6,lp
ram:0008a3a0  add 0x1,r29
ram:0008a3a2  zxb r29
ram:0008a3a4  mov r29,r12
ram:0008a3a6  cmp 0x4,r12
ram:0008a3a8  bc 0x0008a2c0
ram:0008a3aa  mov r27,r6
ram:0008a3ac  movea 0x50,sp,r7
ram:0008a3b0  mov 0x0,r8
ram:0008a3b2  movea 0x30,sp,r9
ram:0008a3b6  jarl 0x0008989e,lp
ram:0008a3ba  movea 0x30,sp,r11
ram:0008a3be  st.w r11,0x40[sp]
ram:0008a3c2  mov r27,r6
ram:0008a3c4  movea 0x50,sp,r7
ram:0008a3c8  mov 0x1,r8
ram:0008a3ca  movea 0x20,sp,r9
ram:0008a3ce  jarl 0x0008989e,lp
ram:0008a3d2  movea 0x20,sp,r10
ram:0008a3d6  st.w r10,0x44[sp]
ram:0008a3da  mov r27,r6
ram:0008a3dc  movea 0x50,sp,r7
ram:0008a3e0  mov 0x2,r8
ram:0008a3e2  movea 0x10,sp,r9
ram:0008a3e6  jarl 0x0008989e,lp
ram:0008a3ea  movea 0x10,sp,r17
ram:0008a3ee  st.w r17,0x48[sp]
ram:0008a3f2  mov r27,r6
ram:0008a3f4  movea 0x50,sp,r7
ram:0008a3f8  mov 0x3,r8
ram:0008a3fa  movea 0x0,sp,r9
ram:0008a3fe  jarl 0x0008989e,lp
ram:0008a402  movea 0x0,sp,r16
ram:0008a406  st.w r16,0x4c[sp]
ram:0008a40a  movea 0x40,sp,r7
ram:0008a40e  movea 0x10d,r0,r6
ram:0008a412  movea 0x10,r0,r8
ram:0008a416  jarl 0x00039aae,lp
ram:0008a41a  ld.w 0x90[sp],lp
ram:0008a41e  ld.w 0x80[sp],r29
ram:0008a422  ld.w 0x84[sp],r28
ram:0008a426  ld.w 0x88[sp],r27
ram:0008a42a  ld.w 0x8c[sp],r26
ram:0008a42e  addi 0x94,sp,sp
ram:0008a432  jmp [lp]
*/
