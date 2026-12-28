// CFuSettings_OnMessage @ ram:000958ae  (490 bytes)

/* Messages of task 10 */

void CFuSettings_OnMessage(uint param_1,int *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  if (param_1 < 0x70) {
    if (param_1 == 0x19) {
      uVar1 = CFuSettings_Instance();
      CFuSettings_Execute(uVar1);
      DAT_ram_0108280c = DAT_ram_0108280c - 1;
      if ((uint)DAT_ram_0108280c % 5 == 0) {
        uVar1 = CFuSettings_Instance();
        CFuSettings_SendHeader(uVar1);
        DAT_ram_0108280c = 9;
      }
      uVar1 = os_current_task();
      alarm_set(0x19,300,uVar1);
      return;
    }
    if (param_1 == 0x26) {
      if (*param_2 != 0xd) {
        return;
      }
      uVar1 = CFuSettings_Instance();
      CFuBase_HandleBaseMessage(uVar1,0x26,param_2,param_3);
      return;
    }
    if (param_1 == 0x54) {
      uVar1 = CFuSettings_Instance();
      CFuBase_HandleBaseMessage(uVar1,0x4e,param_2,param_3);
      return;
    }
    if (param_1 == 0x65) {
      uVar1 = CFuSettings_Instance();
      CFuBase_HandleBaseMessage(uVar1,0x5f,param_2,param_3);
      return;
    }
  }
  else if (param_1 < 0xe5) {
    if (param_1 == 0x70) {
      uVar1 = CFuSettings_Instance();
      CFuBase_HandleBaseMessage(uVar1,0x70,param_2,param_3);
      return;
    }
    if (param_1 == 0x8d) {
      uVar1 = SettingsDB_Instance();
      SettingsDB_StoreForKey(uVar1);
      return;
    }
    if (param_1 == 0x9e) {
      uVar1 = CFuSettings_Instance();
      CFuSettings_OnSettingsChanged(uVar1,(short)*param_2);
      return;
    }
  }
  else {
    if (param_1 == 0xe5) {
      uVar1 = CFuSettings_Instance();
      CFuSettings_Execute(uVar1);
      uVar1 = CFuSettings_Instance();
      CFuSettings_SendHeader(uVar1);
      return;
    }
    if (param_1 == 0xfc) {
      uVar1 = CFuSettings_Instance();
      CFuBase_HandleBaseMessage(uVar1,0xfc,param_2,param_3);
      return;
    }
    if (param_1 == 0x109) {
      uVar1 = SettingsDB_Instance();
      SettingsDB_OnPersonalisation(uVar1);
      return;
    }
  }
  log_begin(6,1);
  log_printf("FUSETTINGS:Unknown message ID!\n");
  return;
}


/* ---- disassembly ----
ram:000958ae  add -0xc,sp
ram:000958b0  st.w lp,0x8[sp]
ram:000958b4  st.w r28,0x4[sp]
ram:000958b8  st.w r29,0x0[sp]
ram:000958bc  mov r7,r29
ram:000958be  mov r8,r28
ram:000958c0  zxb r28
ram:000958c2  mov r6,r10
ram:000958c4  movea 0x70,r0,r18
ram:000958c8  cmp r18,r10
ram:000958ca  bnc 0x000958f8
ram:000958cc  movea 0x19,r0,r18
ram:000958d0  cmp r18,r10
ram:000958d2  be 0x00095944
ram:000958d4  movea 0x26,r0,r18
ram:000958d8  cmp r18,r10
ram:000958da  bne 0x000958e0
ram:000958dc  jr 0x00095a0c
ram:000958e0  LAB_ram_000958e0: movea 0x54,r0,r18
ram:000958e4  cmp r18,r10
ram:000958e6  be 0x000959dc
ram:000958e8  movea 0x65,r0,r18
ram:000958ec  cmp r18,r10
ram:000958ee  bne 0x000958f4
ram:000958f0  jr 0x00095a2e
ram:000958f4  LAB_ram_000958f4: jr 0x00095a76
ram:000958f8  LAB_ram_000958f8: movea 0xe5,r0,r18
ram:000958fc  cmp r18,r10
ram:000958fe  bnc 0x00095920
ram:00095900  movea 0x70,r0,r18
ram:00095904  cmp r18,r10
ram:00095906  be 0x000959f4
ram:00095908  movea 0x8d,r0,r18
ram:0009590c  cmp r18,r10
ram:0009590e  bne 0x00095914
ram:00095910  jr 0x00095a6a
ram:00095914  LAB_ram_00095914: movea 0x9e,r0,r18
ram:00095918  cmp r18,r10
ram:0009591a  be 0x000959ca
ram:0009591c  jr 0x00095a76
ram:00095920  LAB_ram_00095920: movea 0xe5,r0,r18
ram:00095924  cmp r18,r10
ram:00095926  be 0x000959b4
ram:00095928  movea 0xfc,r0,r18
ram:0009592c  cmp r18,r10
ram:0009592e  bne 0x00095934
ram:00095930  jr 0x00095a46
ram:00095934  LAB_ram_00095934: movea 0x109,r0,r18
ram:00095938  cmp r18,r10
ram:0009593a  bne 0x00095940
ram:0009593c  jr 0x00095a5e
ram:00095940  LAB_ram_00095940: jr 0x00095a76
ram:00095944  LAB_ram_00095944: jarl 0x00095a98,lp
ram:00095948  mov r10,r6
ram:0009594a  jarl 0x00098bb2,lp
ram:0009594e  movhi 0x108,r0,r19
ram:00095952  ld.bu 0x280c[r19],r19
ram:00095956  add -0x1,r19
ram:00095958  movhi 0x108,r0,r1
ram:0009595c  st.b r19,0x280c[r1]
ram:00095960  movhi 0x108,r0,r19
ram:00095964  ld.bu 0x280c[r19],r19
ram:00095968  zxb r19
ram:0009596a  movhi 0x108,r0,r1
ram:0009596e  st.b r19,0x280c[r1]
ram:00095972  movhi 0x108,r0,r10
ram:00095976  ld.bu 0x280c[r10],r10
ram:0009597a  mov 0x5,r16
ram:0009597c  movhi 0x108,r0,r15
ram:00095980  ld.bu 0x280c[r15],r15
ram:00095984  divh r16,r15,r17
ram:00095988  cmp r0,r17
ram:0009598a  bne 0x000959a0
ram:0009598c  jarl 0x00095a98,lp
ram:00095990  mov r10,r6
ram:00095992  jarl 0x00098ab8,lp
ram:00095996  mov 0x9,r19
ram:00095998  movhi 0x108,r0,r1
ram:0009599c  st.b r19,0x280c[r1]
ram:000959a0  LAB_ram_000959a0: jarl 0x00008a92,lp
ram:000959a4  mov r10,r8
ram:000959a6  movea 0x19,r0,r6
ram:000959aa  movea 0x12c,r0,r7
ram:000959ae  jarl 0x0003a01e,lp
ram:000959b2  br 0x00095a88
ram:000959b4  LAB_ram_000959b4: jarl 0x00095a98,lp
ram:000959b8  mov r10,r6
ram:000959ba  jarl 0x00098bb2,lp
ram:000959be  jarl 0x00095a98,lp
ram:000959c2  mov r10,r6
ram:000959c4  jarl 0x00098ab8,lp
ram:000959c8  br 0x00095a88
ram:000959ca  LAB_ram_000959ca: jarl 0x00095a98,lp
ram:000959ce  mov r10,r6
ram:000959d0  ld.hu 0x0[r29],r14
ram:000959d4  mov r14,r7
ram:000959d6  jarl 0x00098b4a,lp
ram:000959da  br 0x00095a88
ram:000959dc  LAB_ram_000959dc: jarl 0x00095a98,lp
ram:000959e0  mov r10,r6
ram:000959e2  mov r29,r8
ram:000959e4  mov r28,r13
ram:000959e6  mov r13,r12
ram:000959e8  mov r12,r9
ram:000959ea  movea 0x4e,r0,r7
ram:000959ee  jarl 0x0008f514,lp
ram:000959f2  br 0x00095a88
ram:000959f4  LAB_ram_000959f4: jarl 0x00095a98,lp
ram:000959f8  mov r10,r6
ram:000959fa  mov r29,r8
ram:000959fc  mov r28,r11
ram:000959fe  mov r11,r10
ram:00095a00  mov r10,r9
ram:00095a02  movea 0x70,r0,r7
ram:00095a06  jarl 0x0008f514,lp
ram:00095a0a  br 0x00095a88
ram:00095a0c  LAB_ram_00095a0c: mov r29,r10
ram:00095a0e  ld.w 0x0[r10],r17
ram:00095a12  cmp 0xd,r17
ram:00095a14  bne 0x00095a88
ram:00095a16  jarl 0x00095a98,lp
ram:00095a1a  mov r10,r6
ram:00095a1c  mov r29,r8
ram:00095a1e  mov r28,r16
ram:00095a20  mov r16,r15
ram:00095a22  mov r15,r9
ram:00095a24  movea 0x26,r0,r7
ram:00095a28  jarl 0x0008f514,lp
ram:00095a2c  br 0x00095a88
ram:00095a2e  LAB_ram_00095a2e: jarl 0x00095a98,lp
ram:00095a32  mov r10,r6
ram:00095a34  mov r29,r8
ram:00095a36  mov r28,r14
ram:00095a38  mov r14,r13
ram:00095a3a  mov r13,r9
ram:00095a3c  movea 0x5f,r0,r7
ram:00095a40  jarl 0x0008f514,lp
ram:00095a44  br 0x00095a88
ram:00095a46  LAB_ram_00095a46: jarl 0x00095a98,lp
ram:00095a4a  mov r10,r6
ram:00095a4c  mov r29,r8
ram:00095a4e  mov r28,r12
ram:00095a50  mov r12,r11
ram:00095a52  mov r11,r9
ram:00095a54  movea 0xfc,r0,r7
ram:00095a58  jarl 0x0008f514,lp
ram:00095a5c  br 0x00095a88
ram:00095a5e  LAB_ram_00095a5e: jarl 0x0009cb10,lp
ram:00095a62  mov r10,r6
ram:00095a64  jarl 0x0009cf40,lp
ram:00095a68  br 0x00095a88
ram:00095a6a  LAB_ram_00095a6a: jarl 0x0009cb10,lp
ram:00095a6e  mov r10,r6
ram:00095a70  jarl 0x0009d0ac,lp
ram:00095a74  br 0x00095a88
ram:00095a76  LAB_ram_00095a76: mov 0x6,r6
ram:00095a78  mov 0x1,r7
ram:00095a7a  jarl 0x0002e1d6,lp
ram:00095a7e  mov 0xd564c,r6
ram:00095a84  jarl 0x0002e21e,lp
ram:00095a88  LAB_ram_00095a88: ld.w 0x8[sp],lp
ram:00095a8c  ld.w 0x0[sp],r29
ram:00095a90  ld.w 0x4[sp],r28
ram:00095a94  add 0xc,sp
ram:00095a96  jmp [lp]
*/
