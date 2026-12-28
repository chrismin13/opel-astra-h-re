// diag_enter_bootloader @ ram:0003e688  (50 bytes)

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
ram:0003e688  add -0x4,sp
ram:0003e68a  st.w lp,0x0[sp]
ram:0003e68e  zxb r6
ram:0003e690  mov r6,r17
ram:0003e692  cmp r0,r17
ram:0003e694  be 0x0003e69c
ram:0003e696  movea 0x12,r0,r11
ram:0003e69a  br 0x0003e6b0
ram:0003e69c  LAB_ram_0003e69c: ori 0xa55a,r0,r16
ram:0003e6a0  movhi 0x400,r0,r1
ram:0003e6a4  st.h r16,-0x8000[r1]
ram:0003e6a8  jarl 0x0003e660,lp
ram:0003e6ac  movea 0x22,r0,r11
ram:0003e6b0  LAB_ram_0003e6b0: mov r11,r10
ram:0003e6b2  ld.w 0x0[sp],lp
ram:0003e6b6  add 0x4,sp
ram:0003e6b8  jmp [lp]
*/
