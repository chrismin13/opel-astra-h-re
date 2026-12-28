// Key_ProcessGroupLock @ ram:000a13d6  (250 bytes)

/* Locks it */

void Key_ProcessGroupLock(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uVar2 = 0;
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_010c2698 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_010c269c + iVar1) == *param_1) {
        (&DAT_ram_010c26a4)[iVar1] = *(undefined1 *)((int)param_1 + 5);
        uVar2 = *(undefined1 *)((int)param_1 + 5);
      }
      else {
        uVar2 = 0;
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("ProcessKeyGroupLock: Internal FU 0x%x that is NOT key user tried to lock key group 0x%x, not allowed"
                   ,*param_1,(&key_group_state)[iVar1]);
      }
    }
    else {
      uVar2 = 0;
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("ProcessKeyGroupLock: Internal FU 0x%x tried to lock external key group 0x%x, not allowed"
                 ,*param_1,(&key_group_state)[iVar1]);
    }
  }
  else {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("ProcessKeyGroupLock: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1)
    ;
  }
  local_18 = *param_1;
  uStack_14 = (undefined1)param_1[1];
  uStack_13 = uVar2;
  cs_call_subscribers(0x2a,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a13d6  addi -0x18,sp,sp
ram:000a13da  st.w lp,0x14[sp]
ram:000a13de  st.w r27,0x10[sp]
ram:000a13e2  st.w r28,0xc[sp]
ram:000a13e6  st.w r29,0x8[sp]
ram:000a13ea  mov r6,r29
ram:000a13ec  mov 0x0,r27
ram:000a13ee  ld.bu 0x4[r29],r17
ram:000a13f2  cmp 0x7,r17
ram:000a13f4  bnc 0x000a1476
ram:000a13f6  ld.bu 0x4[r29],r15
ram:000a13fa  mulhi 0x2c,r15,r16
ram:000a13fe  mov 0x10c2694,r14
ram:000a1404  mov r16,r28
ram:000a1406  add r14,r28
ram:000a1408  ld.w 0x4[r28],r13
ram:000a140c  cmp 0x6,r13
ram:000a140e  bne 0x000a1450
ram:000a1410  ld.w 0x0[r29],r12
ram:000a1414  ld.w 0x8[r28],r11
ram:000a1418  cmp r12,r11
ram:000a141a  bne 0x000a142a
ram:000a141c  ld.bu 0x5[r29],r10
ram:000a1420  st.b r10,0x10[r28]
ram:000a1424  ld.bu 0x5[r29],r27
ram:000a1428  br 0x000a1498
ram:000a142a  LAB_ram_000a142a: mov 0x0,r27
ram:000a142c  movhi 0x10c,r0,r6
ram:000a1430  ld.w 0x2400[r6],r6
ram:000a1434  mov 0x1,r7
ram:000a1436  jarl 0x0002e1d4,lp
ram:000a143a  ld.w 0x0[r29],r7
ram:000a143e  ld.bu 0x0[r28],r17
ram:000a1442  mov r17,r8
ram:000a1444  mov 0xd79ec,r6
ram:000a144a  jarl 0x0002e230,lp
ram:000a144e  br 0x000a1498
ram:000a1450  LAB_ram_000a1450: mov 0x0,r27
ram:000a1452  movhi 0x10c,r0,r6
ram:000a1456  ld.w 0x2400[r6],r6
ram:000a145a  mov 0x1,r7
ram:000a145c  jarl 0x0002e1d4,lp
ram:000a1460  ld.w 0x0[r29],r7
ram:000a1464  ld.bu 0x0[r28],r16
ram:000a1468  mov r16,r8
ram:000a146a  mov 0xd7a54,r6
ram:000a1470  jarl 0x0002e230,lp
ram:000a1474  br 0x000a1498
ram:000a1476  LAB_ram_000a1476: movhi 0x10c,r0,r6
ram:000a147a  ld.w 0x2400[r6],r6
ram:000a147e  mov 0x1,r7
ram:000a1480  jarl 0x0002e1d4,lp
ram:000a1484  ld.bu 0x4[r29],r15
ram:000a1488  mov r15,r7
ram:000a148a  ld.w 0x0[r29],r8
ram:000a148e  mov 0xd79b0,r6
ram:000a1494  jarl 0x0002e230,lp
ram:000a1498  LAB_ram_000a1498: ld.w 0x0[r29],r14
ram:000a149c  st.w r14,0x0[sp]
ram:000a14a0  ld.bu 0x4[r29],r13
ram:000a14a4  st.b r13,0x4[sp]
ram:000a14a8  st.b r27,0x5[sp]
ram:000a14ac  movea 0x0,sp,r7
ram:000a14b0  movea 0x2a,r0,r6
ram:000a14b4  mov 0x8,r8
ram:000a14b6  jarl 0x00039aae,lp
ram:000a14ba  ld.w 0x14[sp],lp
ram:000a14be  ld.w 0x8[sp],r29
ram:000a14c2  ld.w 0xc[sp],r28
ram:000a14c6  ld.w 0x10[sp],r27
ram:000a14ca  addi 0x18,sp,sp
ram:000a14ce  jmp [lp]
*/
