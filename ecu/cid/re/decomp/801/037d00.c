// alarm_run_callbacks @ ram:00037d00  (98 bytes)

/* Calls the functions of all alarms that are due */

void alarm_run_callbacks(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  
  uVar1 = os_current_task();
  iVar2 = alarm_take_due(uVar1,&local_c);
  while( true ) {
    if ((iVar2 != 4) && (iVar2 != 0)) {
      return;
    }
    puVar3 = *(undefined4 **)(local_c + 0x14);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)*puVar3)(puVar3[1]);
    }
    if (iVar2 != 4) break;
    uVar1 = os_current_task();
    iVar2 = alarm_take_due(uVar1,&local_c);
  }
  return;
}


/* ---- disassembly ----
ram:00037d00  add -0xc,sp
ram:00037d02  st.w lp,0x8[sp]
ram:00037d06  st.w r29,0x4[sp]
ram:00037d0a  jarl 0x00008a92,lp
ram:00037d0e  mov r10,r6
ram:00037d10  movea 0x0,sp,r7
ram:00037d14  jarl 0x00038046,lp
ram:00037d18  mov r10,r29
ram:00037d1a  br 0x00037d4e
ram:00037d1c  LAB_ram_00037d1c: ld.w 0x0[sp],r17
ram:00037d20  ld.w 0x14[r17],r10
ram:00037d24  cmp r0,r10
ram:00037d26  be 0x00037d38
ram:00037d28  ld.w 0x4[r10],r6
ram:00037d2c  ld.w 0x0[r10],r16
ram:00037d30  mov 0x37d38,lp
ram:00037d36  jmp [r16]
ram:00037d38  LAB_ram_00037d38: cmp 0x4,r29
ram:00037d3a  be 0x00037d3e
ram:00037d3c  br 0x00037d56
ram:00037d3e  LAB_ram_00037d3e: jarl 0x00008a92,lp
ram:00037d42  mov r10,r6
ram:00037d44  movea 0x0,sp,r7
ram:00037d48  jarl 0x00038046,lp
ram:00037d4c  mov r10,r29
ram:00037d4e  LAB_ram_00037d4e: cmp 0x4,r29
ram:00037d50  be 0x00037d1c
ram:00037d52  cmp r0,r29
ram:00037d54  be 0x00037d1c
ram:00037d56  LAB_ram_00037d56: ld.w 0x8[sp],lp
ram:00037d5a  ld.w 0x4[sp],r29
ram:00037d5e  add 0xc,sp
ram:00037d60  jmp [lp]
*/
