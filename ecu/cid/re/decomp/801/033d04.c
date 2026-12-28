// clock_shift_engine_off @ ram:00033d04  (82 bytes)

/* Moves the engine-off start (clock RAM 0x5B) along when the clock is set */

void clock_shift_engine_off(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_10;
  
  iVar1 = clock_seconds_since_2000();
  rtc_ram_read(0x5b,&local_10,4);
  local_10 = local_10 + (iVar1 - param_2);
  rtc_ram_write(0x5b,&local_10,4);
  return;
}


/* ---- disassembly ----
ram:00033d04  add -0x10,sp
ram:00033d06  st.w lp,0xc[sp]
ram:00033d0a  st.w r28,0x8[sp]
ram:00033d0e  st.w r29,0x4[sp]
ram:00033d12  mov r7,r28
ram:00033d14  jarl 0x000a62de,lp
ram:00033d18  mov r10,r29
ram:00033d1a  sub r28,r29
ram:00033d1c  movea 0x0,sp,r7
ram:00033d20  movea 0x5b,r0,r6
ram:00033d24  mov 0x4,r8
ram:00033d26  jarl 0x000a721c,lp
ram:00033d2a  mov r29,r17
ram:00033d2c  ld.w 0x0[sp],r16
ram:00033d30  add r17,r16
ram:00033d32  st.w r16,0x0[sp]
ram:00033d36  movea 0x0,sp,r7
ram:00033d3a  movea 0x5b,r0,r6
ram:00033d3e  mov 0x4,r8
ram:00033d40  jarl 0x000a70f6,lp
ram:00033d44  ld.w 0xc[sp],lp
ram:00033d48  ld.w 0x4[sp],r29
ram:00033d4c  ld.w 0x8[sp],r28
ram:00033d50  addi 0x10,sp,sp
ram:00033d54  jmp [lp]
*/
