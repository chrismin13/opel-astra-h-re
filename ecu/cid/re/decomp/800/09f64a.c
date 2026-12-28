// Isf_Init @ ram:0009f64a  (62 bytes)

/* Two alarms */

void Isf_Init(void)

{
  undefined4 uVar1;
  
  DAT_ram_010c1ab4 = log_get_module(0x12);
  uVar1 = os_current_task();
  alarm_register(0x10a,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x10b,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:0009f64a  add -0x4,sp
ram:0009f64c  st.w lp,0x0[sp]
ram:0009f650  movea 0x12,r0,r6
ram:0009f654  jarl 0x0002e12e,lp
ram:0009f658  movhi 0x10c,r0,r1
ram:0009f65c  st.w r10,0x1ab4[r1]
ram:0009f660  jarl 0x00008a92,lp
ram:0009f664  mov r10,r8
ram:0009f666  movea 0x10a,r0,r6
ram:0009f66a  mov 0x0,r7
ram:0009f66c  jarl 0x00039632,lp
ram:0009f670  jarl 0x00008a92,lp
ram:0009f674  mov r10,r8
ram:0009f676  movea 0x10b,r0,r6
ram:0009f67a  mov 0x0,r7
ram:0009f67c  jarl 0x00039632,lp
ram:0009f680  ld.w 0x0[sp],lp
ram:0009f684  add 0x4,sp
ram:0009f686  jmp [lp]
*/
