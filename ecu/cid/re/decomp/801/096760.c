// CFuSettings_OnMessage @ ram:00096760  (490 bytes)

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
ram:00096760  add -0xc,sp
ram:00096762  st.w lp,0x8[sp]
ram:00096766  st.w r28,0x4[sp]
ram:0009676a  st.w r29,0x0[sp]
ram:0009676e  mov r7,r29
ram:00096770  mov r8,r28
ram:00096772  zxb r28
ram:00096774  mov r6,r10
ram:00096776  movea 0x70,r0,r18
ram:0009677a  cmp r18,r10
ram:0009677c  bnc 0x000967aa
ram:0009677e  movea 0x19,r0,r18
ram:00096782  cmp r18,r10
ram:00096784  be 0x000967f6
ram:00096786  movea 0x26,r0,r18
ram:0009678a  cmp r18,r10
ram:0009678c  bne 0x00096792
ram:0009678e  jr 0x000968be
ram:00096792  LAB_ram_00096792: movea 0x54,r0,r18
ram:00096796  cmp r18,r10
ram:00096798  be 0x0009688e
ram:0009679a  movea 0x65,r0,r18
ram:0009679e  cmp r18,r10
ram:000967a0  bne 0x000967a6
ram:000967a2  jr 0x000968e0
ram:000967a6  LAB_ram_000967a6: jr 0x00096928
ram:000967aa  LAB_ram_000967aa: movea 0xe5,r0,r18
ram:000967ae  cmp r18,r10
ram:000967b0  bnc 0x000967d2
ram:000967b2  movea 0x70,r0,r18
ram:000967b6  cmp r18,r10
ram:000967b8  be 0x000968a6
ram:000967ba  movea 0x8d,r0,r18
ram:000967be  cmp r18,r10
ram:000967c0  bne 0x000967c6
ram:000967c2  jr 0x0009691c
ram:000967c6  LAB_ram_000967c6: movea 0x9e,r0,r18
ram:000967ca  cmp r18,r10
ram:000967cc  be 0x0009687c
ram:000967ce  jr 0x00096928
ram:000967d2  LAB_ram_000967d2: movea 0xe5,r0,r18
ram:000967d6  cmp r18,r10
ram:000967d8  be 0x00096866
ram:000967da  movea 0xfc,r0,r18
ram:000967de  cmp r18,r10
ram:000967e0  bne 0x000967e6
ram:000967e2  jr 0x000968f8
ram:000967e6  LAB_ram_000967e6: movea 0x109,r0,r18
ram:000967ea  cmp r18,r10
ram:000967ec  bne 0x000967f2
ram:000967ee  jr 0x00096910
ram:000967f2  LAB_ram_000967f2: jr 0x00096928
ram:000967f6  LAB_ram_000967f6: jarl 0x0009694a,lp
ram:000967fa  mov r10,r6
ram:000967fc  jarl 0x00099a64,lp
ram:00096800  movhi 0x108,r0,r19
ram:00096804  ld.bu 0x280c[r19],r19
ram:00096808  add -0x1,r19
ram:0009680a  movhi 0x108,r0,r1
ram:0009680e  st.b r19,0x280c[r1]
ram:00096812  movhi 0x108,r0,r19
ram:00096816  ld.bu 0x280c[r19],r19
ram:0009681a  zxb r19
ram:0009681c  movhi 0x108,r0,r1
ram:00096820  st.b r19,0x280c[r1]
ram:00096824  movhi 0x108,r0,r10
ram:00096828  ld.bu 0x280c[r10],r10
ram:0009682c  mov 0x5,r16
ram:0009682e  movhi 0x108,r0,r15
ram:00096832  ld.bu 0x280c[r15],r15
ram:00096836  divh r16,r15,r17
ram:0009683a  cmp r0,r17
ram:0009683c  bne 0x00096852
ram:0009683e  jarl 0x0009694a,lp
ram:00096842  mov r10,r6
ram:00096844  jarl 0x0009996a,lp
ram:00096848  mov 0x9,r19
ram:0009684a  movhi 0x108,r0,r1
ram:0009684e  st.b r19,0x280c[r1]
ram:00096852  LAB_ram_00096852: jarl 0x00008a92,lp
ram:00096856  mov r10,r8
ram:00096858  movea 0x19,r0,r6
ram:0009685c  movea 0x12c,r0,r7
ram:00096860  jarl 0x0003a03c,lp
ram:00096864  br 0x0009693a
ram:00096866  LAB_ram_00096866: jarl 0x0009694a,lp
ram:0009686a  mov r10,r6
ram:0009686c  jarl 0x00099a64,lp
ram:00096870  jarl 0x0009694a,lp
ram:00096874  mov r10,r6
ram:00096876  jarl 0x0009996a,lp
ram:0009687a  br 0x0009693a
ram:0009687c  LAB_ram_0009687c: jarl 0x0009694a,lp
ram:00096880  mov r10,r6
ram:00096882  ld.hu 0x0[r29],r14
ram:00096886  mov r14,r7
ram:00096888  jarl 0x000999fc,lp
ram:0009688c  br 0x0009693a
ram:0009688e  LAB_ram_0009688e: jarl 0x0009694a,lp
ram:00096892  mov r10,r6
ram:00096894  mov r29,r8
ram:00096896  mov r28,r13
ram:00096898  mov r13,r12
ram:0009689a  mov r12,r9
ram:0009689c  movea 0x4e,r0,r7
ram:000968a0  jarl 0x0008ffc2,lp
ram:000968a4  br 0x0009693a
ram:000968a6  LAB_ram_000968a6: jarl 0x0009694a,lp
ram:000968aa  mov r10,r6
ram:000968ac  mov r29,r8
ram:000968ae  mov r28,r11
ram:000968b0  mov r11,r10
ram:000968b2  mov r10,r9
ram:000968b4  movea 0x70,r0,r7
ram:000968b8  jarl 0x0008ffc2,lp
ram:000968bc  br 0x0009693a
ram:000968be  LAB_ram_000968be: mov r29,r10
ram:000968c0  ld.w 0x0[r10],r17
ram:000968c4  cmp 0xd,r17
ram:000968c6  bne 0x0009693a
ram:000968c8  jarl 0x0009694a,lp
ram:000968cc  mov r10,r6
ram:000968ce  mov r29,r8
ram:000968d0  mov r28,r16
ram:000968d2  mov r16,r15
ram:000968d4  mov r15,r9
ram:000968d6  movea 0x26,r0,r7
ram:000968da  jarl 0x0008ffc2,lp
ram:000968de  br 0x0009693a
ram:000968e0  LAB_ram_000968e0: jarl 0x0009694a,lp
ram:000968e4  mov r10,r6
ram:000968e6  mov r29,r8
ram:000968e8  mov r28,r14
ram:000968ea  mov r14,r13
ram:000968ec  mov r13,r9
ram:000968ee  movea 0x5f,r0,r7
ram:000968f2  jarl 0x0008ffc2,lp
ram:000968f6  br 0x0009693a
ram:000968f8  LAB_ram_000968f8: jarl 0x0009694a,lp
ram:000968fc  mov r10,r6
ram:000968fe  mov r29,r8
ram:00096900  mov r28,r12
ram:00096902  mov r12,r11
ram:00096904  mov r11,r9
ram:00096906  movea 0xfc,r0,r7
ram:0009690a  jarl 0x0008ffc2,lp
ram:0009690e  br 0x0009693a
ram:00096910  LAB_ram_00096910: jarl 0x0009d9c2,lp
ram:00096914  mov r10,r6
ram:00096916  jarl 0x0009ddf2,lp
ram:0009691a  br 0x0009693a
ram:0009691c  LAB_ram_0009691c: jarl 0x0009d9c2,lp
ram:00096920  mov r10,r6
ram:00096922  jarl 0x0009df5e,lp
ram:00096926  br 0x0009693a
ram:00096928  LAB_ram_00096928: mov 0x6,r6
ram:0009692a  mov 0x1,r7
ram:0009692c  jarl 0x0002e1e8,lp
ram:00096930  mov 0xd67dc,r6
ram:00096936  jarl 0x0002e230,lp
ram:0009693a  LAB_ram_0009693a: ld.w 0x8[sp],lp
ram:0009693e  ld.w 0x0[sp],r29
ram:00096942  ld.w 0x4[sp],r28
ram:00096946  add 0xc,sp
ram:00096948  jmp [lp]
*/
