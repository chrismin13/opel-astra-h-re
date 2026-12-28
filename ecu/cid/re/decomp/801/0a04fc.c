// Isf_Init @ ram:000a04fc  (62 bytes)

/* Two alarms */

void Isf_Init(void)

{
  undefined4 uVar1;
  
  DAT_ram_010c23dc = log_get_module(0x12);
  uVar1 = os_current_task();
  alarm_register(0x10a,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x10b,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000a04fc  add -0x4,sp
ram:000a04fe  st.w lp,0x0[sp]
ram:000a0502  movea 0x12,r0,r6
ram:000a0506  jarl 0x0002e140,lp
ram:000a050a  movhi 0x10c,r0,r1
ram:000a050e  st.w r10,0x23dc[r1]
ram:000a0512  jarl 0x00008a92,lp
ram:000a0516  mov r10,r8
ram:000a0518  movea 0x10a,r0,r6
ram:000a051c  mov 0x0,r7
ram:000a051e  jarl 0x00039650,lp
ram:000a0522  jarl 0x00008a92,lp
ram:000a0526  mov r10,r8
ram:000a0528  movea 0x10b,r0,r6
ram:000a052c  mov 0x0,r7
ram:000a052e  jarl 0x00039650,lp
ram:000a0532  ld.w 0x0[sp],lp
ram:000a0536  add 0x4,sp
ram:000a0538  jmp [lp]
*/
