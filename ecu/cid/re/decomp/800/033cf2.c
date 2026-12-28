// clock_shift_engine_off @ ram:00033cf2  (82 bytes)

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
ram:00033cf2  add -0x10,sp
ram:00033cf4  st.w lp,0xc[sp]
ram:00033cf8  st.w r28,0x8[sp]
ram:00033cfc  st.w r29,0x4[sp]
ram:00033d00  mov r7,r28
ram:00033d02  jarl 0x000a542c,lp
ram:00033d06  mov r10,r29
ram:00033d08  sub r28,r29
ram:00033d0a  movea 0x0,sp,r7
ram:00033d0e  movea 0x5b,r0,r6
ram:00033d12  mov 0x4,r8
ram:00033d14  jarl 0x000a636a,lp
ram:00033d18  mov r29,r17
ram:00033d1a  ld.w 0x0[sp],r16
ram:00033d1e  add r17,r16
ram:00033d20  st.w r16,0x0[sp]
ram:00033d24  movea 0x0,sp,r7
ram:00033d28  movea 0x5b,r0,r6
ram:00033d2c  mov 0x4,r8
ram:00033d2e  jarl 0x000a6244,lp
ram:00033d32  ld.w 0xc[sp],lp
ram:00033d36  ld.w 0x4[sp],r29
ram:00033d3a  ld.w 0x8[sp],r28
ram:00033d3e  addi 0x10,sp,sp
ram:00033d42  jmp [lp]
*/
