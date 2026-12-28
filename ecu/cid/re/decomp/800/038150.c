// alarm_any_due @ ram:00038150  (112 bytes)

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
ram:00038150  add -0xc,sp
ram:00038152  st.w lp,0x8[sp]
ram:00038156  st.w r28,0x4[sp]
ram:0003815a  st.w r29,0x0[sp]
ram:0003815e  mov r6,r28
ram:00038160  mov r28,r16
ram:00038162  shl 0x3,r16
ram:00038164  mov r16,r17
ram:00038166  mov 0x10d4300,r14
ram:0003816c  mov r17,r15
ram:0003816e  add r14,r15
ram:00038170  mov r15,r6
ram:00038172  jarl 0x00037c46,lp
ram:00038176  mov r10,r11
ram:00038178  mov r11,r29
ram:0003817a  br 0x000381a8
ram:0003817c  LAB_ram_0003817c: mov r29,r6
ram:0003817e  jarl 0x00038398,lp
ram:00038182  mov r10,r11
ram:00038184  cmp r0,r11
ram:00038186  be 0x0003818c
ram:00038188  mov 0x1,r11
ram:0003818a  br 0x000381ae
ram:0003818c  LAB_ram_0003818c: mov r28,r12
ram:0003818e  shl 0x3,r12
ram:00038190  mov r12,r13
ram:00038192  mov 0x10d4300,r10
ram:00038198  mov r13,r11
ram:0003819a  add r10,r11
ram:0003819c  mov r11,r6
ram:0003819e  mov r29,r7
ram:000381a0  jarl 0x00037c74,lp
ram:000381a4  mov r10,r11
ram:000381a6  mov r11,r29
ram:000381a8  LAB_ram_000381a8: cmp r0,r29
ram:000381aa  bne 0x0003817c
ram:000381ac  mov 0x0,r11
ram:000381ae  LAB_ram_000381ae: mov r11,r10
ram:000381b0  ld.w 0x8[sp],lp
ram:000381b4  ld.w 0x0[sp],r29
ram:000381b8  ld.w 0x4[sp],r28
ram:000381bc  add 0xc,sp
ram:000381be  jmp [lp]
*/
