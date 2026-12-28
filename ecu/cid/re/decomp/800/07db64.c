// CBcTimer_ReadSnapshotValues @ ram:0007db64  (242 bytes)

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
ram:0007db64  add -0x8,sp
ram:0007db66  st.w lp,0x4[sp]
ram:0007db6a  st.w r29,0x0[sp]
ram:0007db6e  mov r6,r29
ram:0007db70  mov r29,r7
ram:0007db72  movea 0x29,r0,r6
ram:0007db76  mov 0x4,r8
ram:0007db78  jarl 0x000a636a,lp
ram:0007db7c  cmp r0,r10
ram:0007db7e  bne 0x0007db92
ram:0007db80  mov 0xf,r6
ram:0007db82  mov 0x1,r7
ram:0007db84  jarl 0x0002e1d6,lp
ram:0007db88  mov 0xd15b8,r6
ram:0007db8e  jarl 0x0002e21e,lp
ram:0007db92  LAB_ram_0007db92: addi 0x4,r29,r17
ram:0007db96  mov r17,r7
ram:0007db98  movea 0x2d,r0,r6
ram:0007db9c  mov 0x4,r8
ram:0007db9e  jarl 0x000a636a,lp
ram:0007dba2  cmp r0,r10
ram:0007dba4  bne 0x0007dbb8
ram:0007dba6  mov 0xf,r6
ram:0007dba8  mov 0x1,r7
ram:0007dbaa  jarl 0x0002e1d6,lp
ram:0007dbae  mov 0xd15d8,r6
ram:0007dbb4  jarl 0x0002e21e,lp
ram:0007dbb8  LAB_ram_0007dbb8: addi 0x8,r29,r16
ram:0007dbbc  mov r16,r7
ram:0007dbbe  movea 0x31,r0,r6
ram:0007dbc2  mov 0x4,r8
ram:0007dbc4  jarl 0x000a636a,lp
ram:0007dbc8  cmp r0,r10
ram:0007dbca  bne 0x0007dbde
ram:0007dbcc  mov 0xf,r6
ram:0007dbce  mov 0x1,r7
ram:0007dbd0  jarl 0x0002e1d6,lp
ram:0007dbd4  mov 0xd15f8,r6
ram:0007dbda  jarl 0x0002e21e,lp
ram:0007dbde  LAB_ram_0007dbde: movea 0x20,r29,r7
ram:0007dbe2  movea 0x35,r0,r6
ram:0007dbe6  mov 0x4,r8
ram:0007dbe8  jarl 0x000a636a,lp
ram:0007dbec  cmp r0,r10
ram:0007dbee  bne 0x0007dc02
ram:0007dbf0  mov 0xf,r6
ram:0007dbf2  mov 0x1,r7
ram:0007dbf4  jarl 0x0002e1d6,lp
ram:0007dbf8  mov 0xd159c,r6
ram:0007dbfe  jarl 0x0002e21e,lp
ram:0007dc02  LAB_ram_0007dc02: movea 0x24,r29,r7
ram:0007dc06  movea 0x39,r0,r6
ram:0007dc0a  mov 0x1,r8
ram:0007dc0c  jarl 0x000a636a,lp
ram:0007dc10  cmp r0,r10
ram:0007dc12  bne 0x0007dc26
ram:0007dc14  mov 0xf,r6
ram:0007dc16  mov 0x1,r7
ram:0007dc18  jarl 0x0002e1d6,lp
ram:0007dc1c  mov 0xd1618,r6
ram:0007dc22  jarl 0x0002e21e,lp
ram:0007dc26  LAB_ram_0007dc26: jarl 0x000a555c,lp
ram:0007dc2a  cmp r0,r10
ram:0007dc2c  be 0x0007dc4a
ram:0007dc2e  st.w r0,0x0[r29]
ram:0007dc32  addi 0x4,r29,r15
ram:0007dc36  st.w r0,0x0[r15]
ram:0007dc3a  addi 0x8,r29,r14
ram:0007dc3e  st.w r0,0x0[r14]
ram:0007dc42  st.w r0,0x20[r29]
ram:0007dc46  st.w r0,0x24[r29]
ram:0007dc4a  LAB_ram_0007dc4a: ld.w 0x4[sp],lp
ram:0007dc4e  ld.w 0x0[sp],r29
ram:0007dc52  add 0x8,sp
ram:0007dc54  jmp [lp]
*/
