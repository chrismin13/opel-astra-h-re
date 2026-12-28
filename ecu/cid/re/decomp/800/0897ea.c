// CFuCC_PublishTyreData @ ram:000897ea  (412 bytes)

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
ram:000897ea  addi -0x94,sp,sp
ram:000897ee  st.w lp,0x90[sp]
ram:000897f2  st.w r26,0x8c[sp]
ram:000897f6  st.w r27,0x88[sp]
ram:000897fa  st.w r28,0x84[sp]
ram:000897fe  st.w r29,0x80[sp]
ram:00089802  mov r6,r27
ram:00089804  jarl 0x0009cb10,lp
ram:00089808  mov r10,r6
ram:0008980a  jarl 0x0009cbe4,lp
ram:0008980e  mov r10,r28
ram:00089810  mov 0x0,r29
ram:00089812  LAB_ram_00089812: mulhi 0xc,r29,r10
ram:00089816  movea 0x50,sp,r11
ram:0008981a  mov r10,r26
ram:0008981c  add r11,r26
ram:0008981e  jarl 0x00084036,lp
ram:00089822  mov r10,r6
ram:00089824  mov r29,r17
ram:00089826  mov r17,r7
ram:00089828  jarl 0x0008407a,lp
ram:0008982c  st.h r10,0x0[r26]
ram:00089830  mulhi 0xc,r29,r10
ram:00089834  movea 0x50,sp,r11
ram:00089838  mov r10,r26
ram:0008983a  add r11,r26
ram:0008983c  jarl 0x00084036,lp
ram:00089840  mov r10,r6
ram:00089842  mov r29,r16
ram:00089844  mov r16,r7
ram:00089846  jarl 0x000841d4,lp
ram:0008984a  st.b r10,0x8[r26]
ram:0008984e  cmp r0,r28
ram:00089850  bne 0x0008988a
ram:00089852  mulhi 0xc,r29,r15
ram:00089856  movea 0x50,sp,r13
ram:0008985a  mov r15,r14
ram:0008985c  add r13,r14
ram:0008985e  ld.hu 0x0[r14],r12
ram:00089862  mov r12,r6
ram:00089864  mulhi 0xc,r29,r11
ram:00089868  movea 0x50,sp,r17
ram:0008986c  mov r11,r10
ram:0008986e  add r17,r10
ram:00089870  movea 0x2,r10,r7
ram:00089874  mulhi 0xc,r29,r16
ram:00089878  movea 0x50,sp,r14
ram:0008987c  mov r16,r15
ram:0008987e  add r14,r15
ram:00089880  movea 0x3,r15,r8
ram:00089884  jarl 0x00085b04,lp
ram:00089888  br 0x000898cc
ram:0008988a  LAB_ram_0008988a: cmp 0x1,r28
ram:0008988c  be 0x00089896
ram:0008988e  cmp 0x2,r28
ram:00089890  be 0x00089896
ram:00089892  cmp 0x3,r28
ram:00089894  bne 0x000898cc
ram:00089896  LAB_ram_00089896: mulhi 0xc,r29,r13
ram:0008989a  movea 0x50,sp,r11
ram:0008989e  mov r13,r12
ram:000898a0  add r11,r12
ram:000898a2  ld.hu 0x0[r12],r10
ram:000898a6  mov r10,r6
ram:000898a8  mulhi 0xc,r29,r17
ram:000898ac  movea 0x50,sp,r15
ram:000898b0  mov r17,r16
ram:000898b2  add r15,r16
ram:000898b4  movea 0x2,r16,r7
ram:000898b8  mulhi 0xc,r29,r14
ram:000898bc  movea 0x50,sp,r12
ram:000898c0  mov r14,r13
ram:000898c2  add r12,r13
ram:000898c4  movea 0x3,r13,r8
ram:000898c8  jarl 0x00085b38,lp
ram:000898cc  LAB_ram_000898cc: mulhi 0xc,r29,r11
ram:000898d0  movea 0x50,sp,r17
ram:000898d4  mov r11,r10
ram:000898d6  add r17,r10
ram:000898d8  st.w r28,0x4[r10]
ram:000898dc  mulhi 0xc,r29,r16
ram:000898e0  movea 0x50,sp,r14
ram:000898e4  mov r16,r15
ram:000898e6  add r14,r15
ram:000898e8  mov r15,r6
ram:000898ea  mov r29,r13
ram:000898ec  mov r13,r7
ram:000898ee  jarl 0x000848f8,lp
ram:000898f2  add 0x1,r29
ram:000898f4  zxb r29
ram:000898f6  mov r29,r12
ram:000898f8  cmp 0x4,r12
ram:000898fa  bc 0x00089812
ram:000898fc  mov r27,r6
ram:000898fe  movea 0x50,sp,r7
ram:00089902  mov 0x0,r8
ram:00089904  movea 0x30,sp,r9
ram:00089908  jarl 0x00088df0,lp
ram:0008990c  movea 0x30,sp,r11
ram:00089910  st.w r11,0x40[sp]
ram:00089914  mov r27,r6
ram:00089916  movea 0x50,sp,r7
ram:0008991a  mov 0x1,r8
ram:0008991c  movea 0x20,sp,r9
ram:00089920  jarl 0x00088df0,lp
ram:00089924  movea 0x20,sp,r10
ram:00089928  st.w r10,0x44[sp]
ram:0008992c  mov r27,r6
ram:0008992e  movea 0x50,sp,r7
ram:00089932  mov 0x2,r8
ram:00089934  movea 0x10,sp,r9
ram:00089938  jarl 0x00088df0,lp
ram:0008993c  movea 0x10,sp,r17
ram:00089940  st.w r17,0x48[sp]
ram:00089944  mov r27,r6
ram:00089946  movea 0x50,sp,r7
ram:0008994a  mov 0x3,r8
ram:0008994c  movea 0x0,sp,r9
ram:00089950  jarl 0x00088df0,lp
ram:00089954  movea 0x0,sp,r16
ram:00089958  st.w r16,0x4c[sp]
ram:0008995c  movea 0x40,sp,r7
ram:00089960  movea 0x10d,r0,r6
ram:00089964  movea 0x10,r0,r8
ram:00089968  jarl 0x00039a90,lp
ram:0008996c  ld.w 0x90[sp],lp
ram:00089970  ld.w 0x80[sp],r29
ram:00089974  ld.w 0x84[sp],r28
ram:00089978  ld.w 0x88[sp],r27
ram:0008997c  ld.w 0x8c[sp],r26
ram:00089980  addi 0x94,sp,sp
ram:00089984  jmp [lp]
*/
