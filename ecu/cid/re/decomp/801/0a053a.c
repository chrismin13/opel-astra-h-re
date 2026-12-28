// Isf_SetAlarm @ ram:000a053a  (104 bytes)

/* Waiting time per partner */

void Isf_SetAlarm(char param_1,undefined4 param_2)

{
  if (param_1 == 'A') {
    alarm_set(0x10a,param_2,3);
  }
  else if (param_1 == 'H') {
    alarm_set(0x10b,param_2,3);
  }
  else {
    log_begin_module(DAT_ram_010c23dc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in SetAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a053a  add -0x8,sp
ram:000a053c  st.w lp,0x4[sp]
ram:000a0540  st.w r29,0x0[sp]
ram:000a0544  mov r6,r29
ram:000a0546  zxb r29
ram:000a0548  mov r7,r10
ram:000a054a  mov r29,r11
ram:000a054c  movea 0x41,r0,r18
ram:000a0550  cmp r18,r11
ram:000a0552  be 0x000a055e
ram:000a0554  movea 0x48,r0,r18
ram:000a0558  cmp r18,r11
ram:000a055a  be 0x000a056c
ram:000a055c  br 0x000a057a
ram:000a055e  LAB_ram_000a055e: mov r10,r7
ram:000a0560  movea 0x10a,r0,r6
ram:000a0564  mov 0x3,r8
ram:000a0566  jarl 0x0003a03c,lp
ram:000a056a  br 0x000a0596
ram:000a056c  LAB_ram_000a056c: mov r10,r7
ram:000a056e  movea 0x10b,r0,r6
ram:000a0572  mov 0x3,r8
ram:000a0574  jarl 0x0003a03c,lp
ram:000a0578  br 0x000a0596
ram:000a057a  LAB_ram_000a057a: movhi 0x10c,r0,r6
ram:000a057e  ld.w 0x23dc[r6],r6
ram:000a0582  mov 0x1,r7
ram:000a0584  jarl 0x0002e1d4,lp
ram:000a0588  mov r29,r17
ram:000a058a  mov r17,r7
ram:000a058c  mov 0xd723c,r6
ram:000a0592  jarl 0x0002e230,lp
ram:000a0596  LAB_ram_000a0596: ld.w 0x4[sp],lp
ram:000a059a  ld.w 0x0[sp],r29
ram:000a059e  add 0x8,sp
ram:000a05a0  jmp [lp]
*/
