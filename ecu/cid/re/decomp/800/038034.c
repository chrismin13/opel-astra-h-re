// alarm_take_due @ ram:00038034  (278 bytes)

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
ram:00038034  addi -0x14,sp,sp
ram:00038038  st.w lp,0x10[sp]
ram:0003803c  st.w r26,0xc[sp]
ram:00038040  st.w r27,0x8[sp]
ram:00038044  st.w r28,0x4[sp]
ram:00038048  st.w r29,0x0[sp]
ram:0003804c  mov r6,r27
ram:0003804e  mov r7,r28
ram:00038050  mov 0x0,r26
ram:00038052  mov r27,r16
ram:00038054  shl 0x3,r16
ram:00038056  mov r16,r17
ram:00038058  mov 0x10d4300,r14
ram:0003805e  mov r17,r15
ram:00038060  add r14,r15
ram:00038062  mov r15,r6
ram:00038064  jarl 0x00037c46,lp
ram:00038068  mov r10,r11
ram:0003806a  mov r11,r29
ram:0003806c  cmp r0,r29
ram:0003806e  bne 0x00038078
ram:00038070  st.w r0,0x0[r28]
ram:00038074  mov 0x2,r11
ram:00038076  br 0x0003812e
ram:00038078  LAB_ram_00038078: mov r29,r6
ram:0003807a  jarl 0x00038398,lp
ram:0003807e  mov r10,r11
ram:00038080  cmp r0,r11
ram:00038082  be 0x000380d2
ram:00038084  mov r27,r12
ram:00038086  shl 0x3,r12
ram:00038088  mov r12,r13
ram:0003808a  mov 0x10d4300,r10
ram:00038090  mov r13,r11
ram:00038092  add r10,r11
ram:00038094  mov r11,r6
ram:00038096  jarl 0x00037b44,lp
ram:0003809a  st.w r10,0x0[r28]
ram:0003809e  ld.w 0x0[r28],r17
ram:000380a2  st.w r0,0xc[r17]
ram:000380a6  ld.w 0x0[r28],r16
ram:000380aa  st.w r0,0x8[r16]
ram:000380ae  ld.w 0x0[r28],r15
ram:000380b2  st.w r0,0x10[r15]
ram:000380b6  mov r27,r13
ram:000380b8  shl 0x3,r13
ram:000380ba  mov r13,r14
ram:000380bc  mov 0x10d4300,r11
ram:000380c2  mov r14,r12
ram:000380c4  add r11,r12
ram:000380c6  mov r12,r6
ram:000380c8  jarl 0x00037c46,lp
ram:000380cc  mov r10,r11
ram:000380ce  mov r11,r29
ram:000380d0  br 0x000380fe
ram:000380d2  LAB_ram_000380d2: st.w r0,0x0[r28]
ram:000380d6  mov 0x3,r11
ram:000380d8  br 0x0003812e
ram:000380da  LAB_ram_000380da: mov 0x2,r10
ram:000380dc  st.w r10,0x10[r29]
ram:000380e0  mov 0x4,r26
ram:000380e2  mov r27,r16
ram:000380e4  shl 0x3,r16
ram:000380e6  mov r16,r17
ram:000380e8  mov 0x10d4300,r14
ram:000380ee  mov r17,r15
ram:000380f0  add r14,r15
ram:000380f2  mov r15,r6
ram:000380f4  mov r29,r7
ram:000380f6  jarl 0x00037c74,lp
ram:000380fa  mov r10,r11
ram:000380fc  mov r11,r29
ram:000380fe  LAB_ram_000380fe: cmp r0,r29
ram:00038100  bne 0x00038104
ram:00038102  br 0x00038110
ram:00038104  LAB_ram_00038104: mov r29,r6
ram:00038106  jarl 0x00038398,lp
ram:0003810a  mov r10,r11
ram:0003810c  cmp r0,r11
ram:0003810e  bne 0x000380da
ram:00038110  LAB_ram_00038110: cmp r0,r29
ram:00038112  be 0x0003812c
ram:00038114  jarl 0x000383d0,lp
ram:00038118  ld.w 0x8[r29],r11
ram:0003811c  sub r11,r10
ram:0003811e  ld.w 0xc[r29],r11
ram:00038122  sub r10,r11
ram:00038124  mov r11,r6
ram:00038126  mov 0x0,r7
ram:00038128  jarl 0x00008ee0,lp
ram:0003812c  LAB_ram_0003812c: mov r26,r11
ram:0003812e  LAB_ram_0003812e: mov r11,r10
ram:00038130  ld.w 0x10[sp],lp
ram:00038134  ld.w 0x0[sp],r29
ram:00038138  ld.w 0x4[sp],r28
ram:0003813c  ld.w 0x8[sp],r27
ram:00038140  ld.w 0xc[sp],r26
ram:00038144  addi 0x14,sp,sp
ram:00038148  jmp [lp]
*/
