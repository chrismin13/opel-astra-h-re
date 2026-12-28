// CBcTimer_ReadSnapshotValues @ ram:0007e0ee  (242 bytes)

/* Clock RAM 0x29, 0x2D, 0x31, 0x35, 0x39; 0 after a cold start */

void CBcTimer_ReadSnapshotValues(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = rtc_ram_read(0x29,param_1,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read timer mode 1 failed");
  }
  iVar1 = rtc_ram_read(0x2d,param_1 + 1,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read timer mode 2 failed");
  }
  iVar1 = rtc_ram_read(0x31,param_1 + 2,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read timer mode 3 failed");
  }
  iVar1 = rtc_ram_read(0x35,param_1 + 8,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read timestamp failed");
  }
  iVar1 = rtc_ram_read(0x39,param_1 + 9,1);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  iVar1 = rtc_was_reset();
  if (iVar1 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007e0ee  add -0x8,sp
ram:0007e0f0  st.w lp,0x4[sp]
ram:0007e0f4  st.w r29,0x0[sp]
ram:0007e0f8  mov r6,r29
ram:0007e0fa  mov r29,r7
ram:0007e0fc  movea 0x29,r0,r6
ram:0007e100  mov 0x4,r8
ram:0007e102  jarl 0x000a721c,lp
ram:0007e106  cmp r0,r10
ram:0007e108  bne 0x0007e11c
ram:0007e10a  mov 0xf,r6
ram:0007e10c  mov 0x1,r7
ram:0007e10e  jarl 0x0002e1e8,lp
ram:0007e112  mov 0xd260c,r6
ram:0007e118  jarl 0x0002e230,lp
ram:0007e11c  LAB_ram_0007e11c: addi 0x4,r29,r17
ram:0007e120  mov r17,r7
ram:0007e122  movea 0x2d,r0,r6
ram:0007e126  mov 0x4,r8
ram:0007e128  jarl 0x000a721c,lp
ram:0007e12c  cmp r0,r10
ram:0007e12e  bne 0x0007e142
ram:0007e130  mov 0xf,r6
ram:0007e132  mov 0x1,r7
ram:0007e134  jarl 0x0002e1e8,lp
ram:0007e138  mov 0xd262c,r6
ram:0007e13e  jarl 0x0002e230,lp
ram:0007e142  LAB_ram_0007e142: addi 0x8,r29,r16
ram:0007e146  mov r16,r7
ram:0007e148  movea 0x31,r0,r6
ram:0007e14c  mov 0x4,r8
ram:0007e14e  jarl 0x000a721c,lp
ram:0007e152  cmp r0,r10
ram:0007e154  bne 0x0007e168
ram:0007e156  mov 0xf,r6
ram:0007e158  mov 0x1,r7
ram:0007e15a  jarl 0x0002e1e8,lp
ram:0007e15e  mov 0xd264c,r6
ram:0007e164  jarl 0x0002e230,lp
ram:0007e168  LAB_ram_0007e168: movea 0x20,r29,r7
ram:0007e16c  movea 0x35,r0,r6
ram:0007e170  mov 0x4,r8
ram:0007e172  jarl 0x000a721c,lp
ram:0007e176  cmp r0,r10
ram:0007e178  bne 0x0007e18c
ram:0007e17a  mov 0xf,r6
ram:0007e17c  mov 0x1,r7
ram:0007e17e  jarl 0x0002e1e8,lp
ram:0007e182  mov 0xd25f0,r6
ram:0007e188  jarl 0x0002e230,lp
ram:0007e18c  LAB_ram_0007e18c: movea 0x24,r29,r7
ram:0007e190  movea 0x39,r0,r6
ram:0007e194  mov 0x1,r8
ram:0007e196  jarl 0x000a721c,lp
ram:0007e19a  cmp r0,r10
ram:0007e19c  bne 0x0007e1b0
ram:0007e19e  mov 0xf,r6
ram:0007e1a0  mov 0x1,r7
ram:0007e1a2  jarl 0x0002e1e8,lp
ram:0007e1a6  mov 0xd266c,r6
ram:0007e1ac  jarl 0x0002e230,lp
ram:0007e1b0  LAB_ram_0007e1b0: jarl 0x000a640e,lp
ram:0007e1b4  cmp r0,r10
ram:0007e1b6  be 0x0007e1d4
ram:0007e1b8  st.w r0,0x0[r29]
ram:0007e1bc  addi 0x4,r29,r15
ram:0007e1c0  st.w r0,0x0[r15]
ram:0007e1c4  addi 0x8,r29,r14
ram:0007e1c8  st.w r0,0x0[r14]
ram:0007e1cc  st.w r0,0x20[r29]
ram:0007e1d0  st.w r0,0x24[r29]
ram:0007e1d4  LAB_ram_0007e1d4: ld.w 0x4[sp],lp
ram:0007e1d8  ld.w 0x0[sp],r29
ram:0007e1dc  add 0x8,sp
ram:0007e1de  jmp [lp]
*/
