// alarm_any_due @ ram:00038162  (112 bytes)

/* (task) */

undefined4 alarm_any_due(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = list_first(&cs_alarms + param_1 * 8);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = alarm_is_due(iVar1);
    if (iVar2 != 0) break;
    iVar1 = list_next(&cs_alarms + param_1 * 8,iVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:00038162  add -0xc,sp
ram:00038164  st.w lp,0x8[sp]
ram:00038168  st.w r28,0x4[sp]
ram:0003816c  st.w r29,0x0[sp]
ram:00038170  mov r6,r28
ram:00038172  mov r28,r16
ram:00038174  shl 0x3,r16
ram:00038176  mov r16,r17
ram:00038178  mov 0x10d4c28,r14
ram:0003817e  mov r17,r15
ram:00038180  add r14,r15
ram:00038182  mov r15,r6
ram:00038184  jarl 0x00037c58,lp
ram:00038188  mov r10,r11
ram:0003818a  mov r11,r29
ram:0003818c  br 0x000381ba
ram:0003818e  LAB_ram_0003818e: mov r29,r6
ram:00038190  jarl 0x000383aa,lp
ram:00038194  mov r10,r11
ram:00038196  cmp r0,r11
ram:00038198  be 0x0003819e
ram:0003819a  mov 0x1,r11
ram:0003819c  br 0x000381c0
ram:0003819e  LAB_ram_0003819e: mov r28,r12
ram:000381a0  shl 0x3,r12
ram:000381a2  mov r12,r13
ram:000381a4  mov 0x10d4c28,r10
ram:000381aa  mov r13,r11
ram:000381ac  add r10,r11
ram:000381ae  mov r11,r6
ram:000381b0  mov r29,r7
ram:000381b2  jarl 0x00037c86,lp
ram:000381b6  mov r10,r11
ram:000381b8  mov r11,r29
ram:000381ba  LAB_ram_000381ba: cmp r0,r29
ram:000381bc  bne 0x0003818e
ram:000381be  mov 0x0,r11
ram:000381c0  LAB_ram_000381c0: mov r11,r10
ram:000381c2  ld.w 0x8[sp],lp
ram:000381c6  ld.w 0x0[sp],r29
ram:000381ca  ld.w 0x4[sp],r28
ram:000381ce  add 0xc,sp
ram:000381d0  jmp [lp]
*/
