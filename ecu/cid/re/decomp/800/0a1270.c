// Key_HandleGroupAlarm @ ram:000a1270  (346 bytes)

/* No answer within 250 ms */

void Key_HandleGroupAlarm(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (short)param_1 * 0x2c;
  pcVar3 = &key_group_state + iVar2;
  if (*(int *)(&DAT_ram_010c1d80 + iVar2) == 0) {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("HandleKeyGroupAlarm: Key group 0x%x was idle after alarm",
               *(undefined4 *)(&DAT_ram_010c1d80 + iVar2),*pcVar3);
    return;
  }
  log_begin_module(DAT_ram_010c1ad8,1);
  log_printf("HandleKeyGroupAlarm: Alarm triggered for key group 0x%x. State: 0x%x.",param_1,
             *(undefined4 *)(&DAT_ram_010c1d80 + iVar2));
  uVar1 = *(uint *)(&DAT_ram_010c1d80 + iVar2);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      *(undefined4 *)(&DAT_ram_010c1d80 + iVar2) = 0;
      Key_SendRequestResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar2),*pcVar3,0,0);
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending request in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 < 3) {
      *(undefined4 *)(&DAT_ram_010c1d80 + iVar2) = 0;
      Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar2),*pcVar3,0);
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending transfer in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 == 3) {
      *(undefined4 *)(&DAT_ram_010c1d80 + iVar2) = 0;
      if (*pcVar3 == '\0') {
        Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar2),*pcVar3,0);
      }
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending release in key group 0x%x"
                 ,*pcVar3);
      return;
    }
  }
  log_begin_module(DAT_ram_010c1ad8,1);
  log_printf("HandleKeyGroupAlarm: Unknown state 0x%x for key group 0x%x after maximum number of retries"
             ,*(undefined4 *)(&DAT_ram_010c1d80 + iVar2),*pcVar3);
  return;
}


/* ---- disassembly ----
ram:000a1270  add -0xc,sp
ram:000a1272  st.w lp,0x8[sp]
ram:000a1276  st.w r28,0x4[sp]
ram:000a127a  st.w r29,0x0[sp]
ram:000a127e  mov r6,r28
ram:000a1280  mov r28,r17
ram:000a1282  sxh r17
ram:000a1284  mulhi 0x2c,r17,r16
ram:000a1288  mov 0x10c1d6c,r15
ram:000a128e  mov r16,r29
ram:000a1290  add r15,r29
ram:000a1292  ld.w 0x14[r29],r14
ram:000a1296  cmp r0,r14
ram:000a1298  bne 0x000a129e
ram:000a129a  jr 0x000a1398
ram:000a129e  LAB_ram_000a129e: movhi 0x10c,r0,r6
ram:000a12a2  ld.w 0x1ad8[r6],r6
ram:000a12a6  mov 0x1,r7
ram:000a12a8  jarl 0x0002e1c2,lp
ram:000a12ac  mov r28,r7
ram:000a12ae  ld.w 0x14[r29],r8
ram:000a12b2  mov 0xd72b0,r6
ram:000a12b8  jarl 0x0002e21e,lp
ram:000a12bc  ld.w 0x14[r29],r10
ram:000a12c0  cmp 0x1,r10
ram:000a12c2  bc 0x000a1374
ram:000a12c4  be 0x000a12ce
ram:000a12c6  cmp 0x3,r10
ram:000a12c8  bc 0x000a1340
ram:000a12ca  be 0x000a1304
ram:000a12cc  br 0x000a1374
ram:000a12ce  LAB_ram_000a12ce: st.w r0,0x14[r29]
ram:000a12d2  ld.w 0x18[r29],r6
ram:000a12d6  ld.bu 0x0[r29],r13
ram:000a12da  mov r13,r7
ram:000a12dc  mov 0x0,r8
ram:000a12de  mov 0x0,r9
ram:000a12e0  jarl 0x000a1a12,lp
ram:000a12e4  movhi 0x10c,r0,r6
ram:000a12e8  ld.w 0x1ad8[r6],r6
ram:000a12ec  mov 0x1,r7
ram:000a12ee  jarl 0x0002e1c2,lp
ram:000a12f2  ld.bu 0x0[r29],r12
ram:000a12f6  mov r12,r7
ram:000a12f8  mov 0xd72f8,r6
ram:000a12fe  jarl 0x0002e21e,lp
ram:000a1302  br 0x000a13ba
ram:000a1304  LAB_ram_000a1304: st.w r0,0x14[r29]
ram:000a1308  ld.bu 0x0[r29],r11
ram:000a130c  cmp r0,r11
ram:000a130e  bne 0x000a1320
ram:000a1310  ld.w 0x18[r29],r6
ram:000a1314  ld.bu 0x0[r29],r10
ram:000a1318  mov r10,r7
ram:000a131a  mov 0x0,r8
ram:000a131c  jarl 0x000a1a98,lp
ram:000a1320  LAB_ram_000a1320: movhi 0x10c,r0,r6
ram:000a1324  ld.w 0x1ad8[r6],r6
ram:000a1328  mov 0x1,r7
ram:000a132a  jarl 0x0002e1c2,lp
ram:000a132e  ld.bu 0x0[r29],r17
ram:000a1332  mov r17,r7
ram:000a1334  mov 0xd7350,r6
ram:000a133a  jarl 0x0002e21e,lp
ram:000a133e  br 0x000a13ba
ram:000a1340  LAB_ram_000a1340: st.w r0,0x14[r29]
ram:000a1344  ld.w 0x18[r29],r6
ram:000a1348  ld.bu 0x0[r29],r16
ram:000a134c  mov r16,r7
ram:000a134e  mov 0x0,r8
ram:000a1350  jarl 0x000a1a98,lp
ram:000a1354  movhi 0x10c,r0,r6
ram:000a1358  ld.w 0x1ad8[r6],r6
ram:000a135c  mov 0x1,r7
ram:000a135e  jarl 0x0002e1c2,lp
ram:000a1362  ld.bu 0x0[r29],r15
ram:000a1366  mov r15,r7
ram:000a1368  mov 0xd73a8,r6
ram:000a136e  jarl 0x0002e21e,lp
ram:000a1372  br 0x000a13ba
ram:000a1374  LAB_ram_000a1374: movhi 0x10c,r0,r6
ram:000a1378  ld.w 0x1ad8[r6],r6
ram:000a137c  mov 0x1,r7
ram:000a137e  jarl 0x0002e1c2,lp
ram:000a1382  ld.w 0x14[r29],r7
ram:000a1386  ld.bu 0x0[r29],r14
ram:000a138a  mov r14,r8
ram:000a138c  mov 0xd7400,r6
ram:000a1392  jarl 0x0002e21e,lp
ram:000a1396  br 0x000a13ba
ram:000a1398  LAB_ram_000a1398: movhi 0x10c,r0,r6
ram:000a139c  ld.w 0x1ad8[r6],r6
ram:000a13a0  mov 0x1,r7
ram:000a13a2  jarl 0x0002e1c2,lp
ram:000a13a6  ld.w 0x14[r29],r7
ram:000a13aa  ld.bu 0x0[r29],r13
ram:000a13ae  mov r13,r8
ram:000a13b0  mov 0xd7274,r6
ram:000a13b6  jarl 0x0002e21e,lp
ram:000a13ba  LAB_ram_000a13ba: ld.w 0x8[sp],lp
ram:000a13be  ld.w 0x0[sp],r29
ram:000a13c2  ld.w 0x4[sp],r28
ram:000a13c6  add 0xc,sp
ram:000a13c8  jmp [lp]
*/
