// alarm_take_due @ ram:00038046  (278 bytes)

/* (task) Next alarm that is due */

undefined4 alarm_take_due(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = list_first(&cs_alarms + param_1 * 8);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar3 = 2;
  }
  else {
    iVar1 = alarm_is_due(iVar1);
    if (iVar1 == 0) {
      *param_2 = 0;
      uVar3 = 3;
    }
    else {
      iVar1 = list_take_first(&cs_alarms + param_1 * 8);
      *param_2 = iVar1;
      *(undefined4 *)(*param_2 + 0xc) = 0;
      *(undefined4 *)(*param_2 + 8) = 0;
      *(undefined4 *)(*param_2 + 0x10) = 0;
      iVar1 = list_first(&cs_alarms + param_1 * 8);
      while ((iVar1 != 0 && (iVar2 = alarm_is_due(iVar1), iVar2 != 0))) {
        *(undefined4 *)(iVar1 + 0x10) = 2;
        uVar3 = 4;
        iVar1 = list_next(&cs_alarms + param_1 * 8,iVar1);
      }
      if (iVar1 != 0) {
        iVar2 = os_time_ms();
        os_set_timer(*(int *)(iVar1 + 0xc) - (iVar2 - *(int *)(iVar1 + 8)),0);
      }
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00038046  addi -0x14,sp,sp
ram:0003804a  st.w lp,0x10[sp]
ram:0003804e  st.w r26,0xc[sp]
ram:00038052  st.w r27,0x8[sp]
ram:00038056  st.w r28,0x4[sp]
ram:0003805a  st.w r29,0x0[sp]
ram:0003805e  mov r6,r27
ram:00038060  mov r7,r28
ram:00038062  mov 0x0,r26
ram:00038064  mov r27,r16
ram:00038066  shl 0x3,r16
ram:00038068  mov r16,r17
ram:0003806a  mov 0x10d4c28,r14
ram:00038070  mov r17,r15
ram:00038072  add r14,r15
ram:00038074  mov r15,r6
ram:00038076  jarl 0x00037c58,lp
ram:0003807a  mov r10,r11
ram:0003807c  mov r11,r29
ram:0003807e  cmp r0,r29
ram:00038080  bne 0x0003808a
ram:00038082  st.w r0,0x0[r28]
ram:00038086  mov 0x2,r11
ram:00038088  br 0x00038140
ram:0003808a  LAB_ram_0003808a: mov r29,r6
ram:0003808c  jarl 0x000383aa,lp
ram:00038090  mov r10,r11
ram:00038092  cmp r0,r11
ram:00038094  be 0x000380e4
ram:00038096  mov r27,r12
ram:00038098  shl 0x3,r12
ram:0003809a  mov r12,r13
ram:0003809c  mov 0x10d4c28,r10
ram:000380a2  mov r13,r11
ram:000380a4  add r10,r11
ram:000380a6  mov r11,r6
ram:000380a8  jarl 0x00037b56,lp
ram:000380ac  st.w r10,0x0[r28]
ram:000380b0  ld.w 0x0[r28],r17
ram:000380b4  st.w r0,0xc[r17]
ram:000380b8  ld.w 0x0[r28],r16
ram:000380bc  st.w r0,0x8[r16]
ram:000380c0  ld.w 0x0[r28],r15
ram:000380c4  st.w r0,0x10[r15]
ram:000380c8  mov r27,r13
ram:000380ca  shl 0x3,r13
ram:000380cc  mov r13,r14
ram:000380ce  mov 0x10d4c28,r11
ram:000380d4  mov r14,r12
ram:000380d6  add r11,r12
ram:000380d8  mov r12,r6
ram:000380da  jarl 0x00037c58,lp
ram:000380de  mov r10,r11
ram:000380e0  mov r11,r29
ram:000380e2  br 0x00038110
ram:000380e4  LAB_ram_000380e4: st.w r0,0x0[r28]
ram:000380e8  mov 0x3,r11
ram:000380ea  br 0x00038140
ram:000380ec  LAB_ram_000380ec: mov 0x2,r10
ram:000380ee  st.w r10,0x10[r29]
ram:000380f2  mov 0x4,r26
ram:000380f4  mov r27,r16
ram:000380f6  shl 0x3,r16
ram:000380f8  mov r16,r17
ram:000380fa  mov 0x10d4c28,r14
ram:00038100  mov r17,r15
ram:00038102  add r14,r15
ram:00038104  mov r15,r6
ram:00038106  mov r29,r7
ram:00038108  jarl 0x00037c86,lp
ram:0003810c  mov r10,r11
ram:0003810e  mov r11,r29
ram:00038110  LAB_ram_00038110: cmp r0,r29
ram:00038112  bne 0x00038116
ram:00038114  br 0x00038122
ram:00038116  LAB_ram_00038116: mov r29,r6
ram:00038118  jarl 0x000383aa,lp
ram:0003811c  mov r10,r11
ram:0003811e  cmp r0,r11
ram:00038120  bne 0x000380ec
ram:00038122  LAB_ram_00038122: cmp r0,r29
ram:00038124  be 0x0003813e
ram:00038126  jarl 0x000383e2,lp
ram:0003812a  ld.w 0x8[r29],r11
ram:0003812e  sub r11,r10
ram:00038130  ld.w 0xc[r29],r11
ram:00038134  sub r10,r11
ram:00038136  mov r11,r6
ram:00038138  mov 0x0,r7
ram:0003813a  jarl 0x00008ee0,lp
ram:0003813e  LAB_ram_0003813e: mov r26,r11
ram:00038140  LAB_ram_00038140: mov r11,r10
ram:00038142  ld.w 0x10[sp],lp
ram:00038146  ld.w 0x0[sp],r29
ram:0003814a  ld.w 0x4[sp],r28
ram:0003814e  ld.w 0x8[sp],r27
ram:00038152  ld.w 0xc[sp],r26
ram:00038156  addi 0x14,sp,sp
ram:0003815a  jmp [lp]
*/
