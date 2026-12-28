// alarm_run_callbacks @ ram:00037cee  (98 bytes)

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
ram:00037cee  add -0xc,sp
ram:00037cf0  st.w lp,0x8[sp]
ram:00037cf4  st.w r29,0x4[sp]
ram:00037cf8  jarl 0x00008a92,lp
ram:00037cfc  mov r10,r6
ram:00037cfe  movea 0x0,sp,r7
ram:00037d02  jarl 0x00038034,lp
ram:00037d06  mov r10,r29
ram:00037d08  br 0x00037d3c
ram:00037d0a  LAB_ram_00037d0a: ld.w 0x0[sp],r17
ram:00037d0e  ld.w 0x14[r17],r10
ram:00037d12  cmp r0,r10
ram:00037d14  be 0x00037d26
ram:00037d16  ld.w 0x4[r10],r6
ram:00037d1a  ld.w 0x0[r10],r16
ram:00037d1e  mov 0x37d26,lp
ram:00037d24  jmp [r16]
ram:00037d26  LAB_ram_00037d26: cmp 0x4,r29
ram:00037d28  be 0x00037d2c
ram:00037d2a  br 0x00037d44
ram:00037d2c  LAB_ram_00037d2c: jarl 0x00008a92,lp
ram:00037d30  mov r10,r6
ram:00037d32  movea 0x0,sp,r7
ram:00037d36  jarl 0x00038034,lp
ram:00037d3a  mov r10,r29
ram:00037d3c  LAB_ram_00037d3c: cmp 0x4,r29
ram:00037d3e  be 0x00037d0a
ram:00037d40  cmp r0,r29
ram:00037d42  be 0x00037d0a
ram:00037d44  LAB_ram_00037d44: ld.w 0x8[sp],lp
ram:00037d48  ld.w 0x4[sp],r29
ram:00037d4c  add 0xc,sp
ram:00037d4e  jmp [lp]
*/
