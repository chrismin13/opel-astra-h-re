// Isf_SetAlarm @ ram:0009f688  (104 bytes)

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
    log_begin_module(DAT_ram_010c1ab4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in SetAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009f688  add -0x8,sp
ram:0009f68a  st.w lp,0x4[sp]
ram:0009f68e  st.w r29,0x0[sp]
ram:0009f692  mov r6,r29
ram:0009f694  zxb r29
ram:0009f696  mov r7,r10
ram:0009f698  mov r29,r11
ram:0009f69a  movea 0x41,r0,r18
ram:0009f69e  cmp r18,r11
ram:0009f6a0  be 0x0009f6ac
ram:0009f6a2  movea 0x48,r0,r18
ram:0009f6a6  cmp r18,r11
ram:0009f6a8  be 0x0009f6ba
ram:0009f6aa  br 0x0009f6c8
ram:0009f6ac  LAB_ram_0009f6ac: mov r10,r7
ram:0009f6ae  movea 0x10a,r0,r6
ram:0009f6b2  mov 0x3,r8
ram:0009f6b4  jarl 0x0003a01e,lp
ram:0009f6b8  br 0x0009f6e4
ram:0009f6ba  LAB_ram_0009f6ba: mov r10,r7
ram:0009f6bc  movea 0x10b,r0,r6
ram:0009f6c0  mov 0x3,r8
ram:0009f6c2  jarl 0x0003a01e,lp
ram:0009f6c6  br 0x0009f6e4
ram:0009f6c8  LAB_ram_0009f6c8: movhi 0x10c,r0,r6
ram:0009f6cc  ld.w 0x1ab4[r6],r6
ram:0009f6d0  mov 0x1,r7
ram:0009f6d2  jarl 0x0002e1c2,lp
ram:0009f6d6  mov r29,r17
ram:0009f6d8  mov r17,r7
ram:0009f6da  mov 0xd60ac,r6
ram:0009f6e0  jarl 0x0002e21e,lp
ram:0009f6e4  LAB_ram_0009f6e4: ld.w 0x4[sp],lp
ram:0009f6e8  ld.w 0x0[sp],r29
ram:0009f6ec  add 0x8,sp
ram:0009f6ee  jmp [lp]
*/
