// diag_enter_bootloader @ ram:0003e6a6  (50 bytes)

/* Service 34 without format byte: sets the marker A55A and lets the watchdog start the bootloader
    */

undefined4 diag_enter_bootloader(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    watchdog_reset_wait();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003e6a6  add -0x4,sp
ram:0003e6a8  st.w lp,0x0[sp]
ram:0003e6ac  zxb r6
ram:0003e6ae  mov r6,r17
ram:0003e6b0  cmp r0,r17
ram:0003e6b2  be 0x0003e6ba
ram:0003e6b4  movea 0x12,r0,r11
ram:0003e6b8  br 0x0003e6ce
ram:0003e6ba  LAB_ram_0003e6ba: ori 0xa55a,r0,r16
ram:0003e6be  movhi 0x400,r0,r1
ram:0003e6c2  st.h r16,-0x8000[r1]
ram:0003e6c6  jarl 0x0003e67e,lp
ram:0003e6ca  movea 0x22,r0,r11
ram:0003e6ce  LAB_ram_0003e6ce: mov r11,r10
ram:0003e6d0  ld.w 0x0[sp],lp
ram:0003e6d4  add 0x4,sp
ram:0003e6d6  jmp [lp]
*/
