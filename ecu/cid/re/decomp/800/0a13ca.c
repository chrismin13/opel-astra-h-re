// Key_HandleEcuLost @ ram:000a13ca  (484 bytes)

/* Unit gone: its key groups return to the start state */

void Key_HandleEcuLost(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_10;
  
  uVar5 = 0;
  do {
    if (DAT_ram_010c1e74 != uVar5) {
      if (*(int *)(&DAT_ram_010c1d70 + uVar5 * 0x2c) == 6) {
        iVar2 = furucomm_user_of_node(*(undefined4 *)(&DAT_ram_010c1d74 + uVar5 * 0x2c),&local_10);
        if ((iVar2 != 0) && (local_10 == (param_1 & 0xf))) {
          uVar1 = *(undefined4 *)(&DAT_ram_010c1d74 + uVar5 * 0x2c);
          puVar4 = (undefined4 *)(&key_group_state + uVar5 * 0x2c);
          puVar3 = (undefined4 *)(&key_groups + uVar5 * 0x2c);
          do {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          } while ((undefined4 *)(&UNK_ram_000d6414 + uVar5 * 0x2c) != puVar3);
          Key_NotifyGroupUser(uVar1,*(undefined4 *)(&DAT_ram_010c1d74 + uVar5 * 0x2c),uVar5);
          log_begin_module(DAT_ram_010c1ad8,1);
          log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                     param_1 & 0xf,(&key_group_state)[uVar5 * 0x2c]);
        }
      }
      else if (((param_1 & 0xf) == *(uint *)(&DAT_ram_010c1d70 + uVar5 * 0x2c)) &&
              (*(int *)(&DAT_ram_010c1d74 + uVar5 * 0x2c) != 0)) {
        Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c1d74 + uVar5 * 0x2c),0,uVar5);
        puVar3 = (undefined4 *)(&key_group_state + uVar5 * 0x2c);
        puVar4 = (undefined4 *)(&key_groups + uVar5 * 0x2c);
        do {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while ((undefined4 *)(&UNK_ram_000d6414 + uVar5 * 0x2c) != puVar4);
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                   param_1 & 0xf,(&key_group_state)[uVar5 * 0x2c]);
      }
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 7);
  return;
}


/* ---- disassembly ----
ram:000a13ca  add -0x10,sp
ram:000a13cc  st.w lp,0xc[sp]
ram:000a13d0  st.w r28,0x8[sp]
ram:000a13d4  st.w r29,0x4[sp]
ram:000a13d8  mov r6,r28
ram:000a13da  zxb r28
ram:000a13dc  mov 0x0,r29
ram:000a13de  LAB_ram_000a13de: mov 0x10c1d6c,r16
ram:000a13e4  addi 0x108,r16,r17
ram:000a13e8  ld.bu 0x0[r17],r15
ram:000a13ec  mov r29,r14
ram:000a13ee  cmp r14,r15
ram:000a13f0  bne 0x000a13f6
ram:000a13f2  jr 0x000a158e
ram:000a13f6  LAB_ram_000a13f6: mulhi 0x2c,r29,r13
ram:000a13fa  mov 0x10c1d6c,r11
ram:000a1400  mov r13,r12
ram:000a1402  add r11,r12
ram:000a1404  ld.w 0x4[r12],r10
ram:000a1408  cmp 0x6,r10
ram:000a140a  bne 0x000a14d8
ram:000a140c  mulhi 0x2c,r29,r17
ram:000a1410  mov 0x10c1d6c,r15
ram:000a1416  mov r17,r16
ram:000a1418  add r15,r16
ram:000a141a  ld.w 0x8[r16],r6
ram:000a141e  movea 0x0,sp,r7
ram:000a1422  jarl 0x0006ce80,lp
ram:000a1426  cmp r0,r10
ram:000a1428  bne 0x000a142e
ram:000a142a  jr 0x000a158e
ram:000a142e  LAB_ram_000a142e: mov r28,r14
ram:000a1430  andi 0xf,r14,r13
ram:000a1434  ld.w 0x0[sp],r12
ram:000a1438  cmp r13,r12
ram:000a143a  be 0x000a1440
ram:000a143c  jr 0x000a158e
ram:000a1440  LAB_ram_000a1440: mulhi 0x2c,r29,r11
ram:000a1444  mov 0x10c1d6c,r17
ram:000a144a  mov r11,r10
ram:000a144c  add r17,r10
ram:000a144e  ld.w 0x8[r10],r9
ram:000a1452  mulhi 0x2c,r29,r16
ram:000a1456  mov 0x10c1d6c,r14
ram:000a145c  mov r16,r15
ram:000a145e  add r14,r15
ram:000a1460  mulhi 0x2c,r29,r13
ram:000a1464  mov 0xd63e8,r11
ram:000a146a  mov r13,r12
ram:000a146c  add r11,r12
ram:000a146e  mov r12,r10
ram:000a1470  mov r15,r17
ram:000a1472  addi 0x2c,r10,r16
ram:000a1476  LAB_ram_000a1476: ld.w 0x0[r10],r14
ram:000a147a  st.w r14,0x0[r17]
ram:000a147e  add 0x4,r10
ram:000a1480  add 0x4,r17
ram:000a1482  cmp r10,r16
ram:000a1484  bne 0x000a1476
ram:000a1486  mov r9,r6
ram:000a1488  mulhi 0x2c,r29,r13
ram:000a148c  mov 0x10c1d6c,r11
ram:000a1492  mov r13,r12
ram:000a1494  add r11,r12
ram:000a1496  ld.w 0x8[r12],r7
ram:000a149a  mov r29,r10
ram:000a149c  mov r10,r8
ram:000a149e  jarl 0x000a19a6,lp
ram:000a14a2  movhi 0x10c,r0,r6
ram:000a14a6  ld.w 0x1ad8[r6],r6
ram:000a14aa  mov 0x1,r7
ram:000a14ac  jarl 0x0002e1c2,lp
ram:000a14b0  mov r28,r17
ram:000a14b2  andi 0xf,r17,r16
ram:000a14b6  mov r16,r7
ram:000a14b8  mulhi 0x2c,r29,r15
ram:000a14bc  mov 0x10c1d6c,r13
ram:000a14c2  mov r15,r14
ram:000a14c4  add r13,r14
ram:000a14c6  ld.bu 0x0[r14],r12
ram:000a14ca  mov r12,r8
ram:000a14cc  mov 0xd745c,r6
ram:000a14d2  jarl 0x0002e21e,lp
ram:000a14d6  br 0x000a158e
ram:000a14d8  LAB_ram_000a14d8: mov r28,r11
ram:000a14da  andi 0xf,r11,r10
ram:000a14de  mulhi 0x2c,r29,r17
ram:000a14e2  mov 0x10c1d6c,r15
ram:000a14e8  mov r17,r16
ram:000a14ea  add r15,r16
ram:000a14ec  ld.w 0x4[r16],r14
ram:000a14f0  cmp r14,r10
ram:000a14f2  bne 0x000a158e
ram:000a14f4  mulhi 0x2c,r29,r13
ram:000a14f8  mov 0x10c1d6c,r11
ram:000a14fe  mov r13,r12
ram:000a1500  add r11,r12
ram:000a1502  ld.w 0x8[r12],r10
ram:000a1506  cmp r0,r10
ram:000a1508  be 0x000a158e
ram:000a150a  mulhi 0x2c,r29,r17
ram:000a150e  mov 0x10c1d6c,r15
ram:000a1514  mov r17,r16
ram:000a1516  add r15,r16
ram:000a1518  ld.w 0x8[r16],r6
ram:000a151c  mov r29,r14
ram:000a151e  mov r14,r8
ram:000a1520  mov 0x0,r7
ram:000a1522  jarl 0x000a19a6,lp
ram:000a1526  mulhi 0x2c,r29,r13
ram:000a152a  mov 0x10c1d6c,r11
ram:000a1530  mov r13,r12
ram:000a1532  add r11,r12
ram:000a1534  mulhi 0x2c,r29,r10
ram:000a1538  mov 0xd63e8,r16
ram:000a153e  mov r10,r17
ram:000a1540  add r16,r17
ram:000a1542  mov r17,r15
ram:000a1544  mov r12,r14
ram:000a1546  addi 0x2c,r15,r13
ram:000a154a  LAB_ram_000a154a: ld.w 0x0[r15],r11
ram:000a154e  st.w r11,0x0[r14]
ram:000a1552  add 0x4,r15
ram:000a1554  add 0x4,r14
ram:000a1556  cmp r15,r13
ram:000a1558  bne 0x000a154a
ram:000a155a  movhi 0x10c,r0,r6
ram:000a155e  ld.w 0x1ad8[r6],r6
ram:000a1562  mov 0x1,r7
ram:000a1564  jarl 0x0002e1c2,lp
ram:000a1568  mov r28,r10
ram:000a156a  andi 0xf,r10,r17
ram:000a156e  mov r17,r7
ram:000a1570  mulhi 0x2c,r29,r16
ram:000a1574  mov 0x10c1d6c,r14
ram:000a157a  mov r16,r15
ram:000a157c  add r14,r15
ram:000a157e  ld.bu 0x0[r15],r13
ram:000a1582  mov r13,r8
ram:000a1584  mov 0xd745c,r6
ram:000a158a  jarl 0x0002e21e,lp
ram:000a158e  LAB_ram_000a158e: add 0x1,r29
ram:000a1590  zxb r29
ram:000a1592  mov r29,r12
ram:000a1594  cmp 0x7,r12
ram:000a1596  bnc 0x000a159c
ram:000a1598  jr 0x000a13de
ram:000a159c  LAB_ram_000a159c: ld.w 0xc[sp],lp
ram:000a15a0  ld.w 0x4[sp],r29
ram:000a15a4  ld.w 0x8[sp],r28
ram:000a15a8  addi 0x10,sp,sp
ram:000a15ac  jmp [lp]
*/
