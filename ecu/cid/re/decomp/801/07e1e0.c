// CBcTimer_WriteSnapshotValues @ ram:0007e1e0  (222 bytes)

/* Stores the times, time stamp and running flag */

void CBcTimer_WriteSnapshotValues(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = clock_seconds_since_2000();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = rtc_ram_write(0x29,param_1,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timer mode 1 failed");
  }
  iVar2 = rtc_ram_write(0x2d,param_1 + 4,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timer mode 2 failed");
  }
  iVar2 = rtc_ram_write(0x31,param_1 + 8,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timer mode 3 failed");
  }
  iVar2 = rtc_ram_write(0x35,param_1 + 0x20,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timestamp failed");
  }
  iVar2 = rtc_ram_write(0x39,param_1 + 0x24,1);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007e1e0  add -0x8,sp
ram:0007e1e2  st.w lp,0x4[sp]
ram:0007e1e6  st.w r29,0x0[sp]
ram:0007e1ea  mov r6,r29
ram:0007e1ec  ld.w 0x10[r29],r17
ram:0007e1f0  st.w r17,0x24[r29]
ram:0007e1f4  jarl 0x000a62de,lp
ram:0007e1f8  st.w r10,0x20[r29]
ram:0007e1fc  mov r29,r7
ram:0007e1fe  movea 0x29,r0,r6
ram:0007e202  mov 0x4,r8
ram:0007e204  jarl 0x000a70f6,lp
ram:0007e208  cmp r0,r10
ram:0007e20a  bne 0x0007e21e
ram:0007e20c  mov 0xf,r6
ram:0007e20e  mov 0x1,r7
ram:0007e210  jarl 0x0002e1e8,lp
ram:0007e214  mov 0xd2690,r6
ram:0007e21a  jarl 0x0002e230,lp
ram:0007e21e  LAB_ram_0007e21e: addi 0x4,r29,r16
ram:0007e222  mov r16,r7
ram:0007e224  movea 0x2d,r0,r6
ram:0007e228  mov 0x4,r8
ram:0007e22a  jarl 0x000a70f6,lp
ram:0007e22e  cmp r0,r10
ram:0007e230  bne 0x0007e244
ram:0007e232  mov 0xf,r6
ram:0007e234  mov 0x1,r7
ram:0007e236  jarl 0x0002e1e8,lp
ram:0007e23a  mov 0xd26b0,r6
ram:0007e240  jarl 0x0002e230,lp
ram:0007e244  LAB_ram_0007e244: addi 0x8,r29,r15
ram:0007e248  mov r15,r7
ram:0007e24a  movea 0x31,r0,r6
ram:0007e24e  mov 0x4,r8
ram:0007e250  jarl 0x000a70f6,lp
ram:0007e254  cmp r0,r10
ram:0007e256  bne 0x0007e26a
ram:0007e258  mov 0xf,r6
ram:0007e25a  mov 0x1,r7
ram:0007e25c  jarl 0x0002e1e8,lp
ram:0007e260  mov 0xd26d0,r6
ram:0007e266  jarl 0x0002e230,lp
ram:0007e26a  LAB_ram_0007e26a: movea 0x20,r29,r7
ram:0007e26e  movea 0x35,r0,r6
ram:0007e272  mov 0x4,r8
ram:0007e274  jarl 0x000a70f6,lp
ram:0007e278  cmp r0,r10
ram:0007e27a  bne 0x0007e28e
ram:0007e27c  mov 0xf,r6
ram:0007e27e  mov 0x1,r7
ram:0007e280  jarl 0x0002e1e8,lp
ram:0007e284  mov 0xd26f0,r6
ram:0007e28a  jarl 0x0002e230,lp
ram:0007e28e  LAB_ram_0007e28e: movea 0x24,r29,r7
ram:0007e292  movea 0x39,r0,r6
ram:0007e296  mov 0x1,r8
ram:0007e298  jarl 0x000a70f6,lp
ram:0007e29c  cmp r0,r10
ram:0007e29e  bne 0x0007e2b2
ram:0007e2a0  mov 0xf,r6
ram:0007e2a2  mov 0x1,r7
ram:0007e2a4  jarl 0x0002e1e8,lp
ram:0007e2a8  mov 0xd270c,r6
ram:0007e2ae  jarl 0x0002e230,lp
ram:0007e2b2  LAB_ram_0007e2b2: ld.w 0x4[sp],lp
ram:0007e2b6  ld.w 0x0[sp],r29
ram:0007e2ba  add 0x8,sp
ram:0007e2bc  jmp [lp]
*/
