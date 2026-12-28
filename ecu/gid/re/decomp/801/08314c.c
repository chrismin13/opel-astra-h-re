// FUN_ram_0008314c @ ram:0008314c  (132 bytes)

void FUN_ram_0008314c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = 0;
  eeprom_read(0x35,&local_c,1);
  iVar1 = FUN_ram_000a9104(0x52,&local_c,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_TYPICAL_CONSUMPTION failed");
  }
  *(undefined4 *)(param_1 + 0x520) = local_c;
  uVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x520));
  *(undefined4 *)(param_1 + 0x514) = uVar2;
  uVar2 = FUN_ram_000c0304(*(undefined4 *)(param_1 + 0x514),0x447a0000);
  *(undefined4 *)(param_1 + 0x514) = uVar2;
  *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x514);
  return;
}


/* ---- disassembly ----
ram:0008314c  add -0xc,sp
ram:0008314e  st.w lp,0x8[sp]
ram:00083152  st.w r29,0x4[sp]
ram:00083156  mov r6,r29
ram:00083158  st.w r0,0x0[sp]
ram:0008315c  movea 0x0,sp,r7
ram:00083160  movea 0x35,r0,r6
ram:00083164  mov 0x1,r8
ram:00083166  jarl 0x0006aab0,lp
ram:0008316a  movea 0x0,sp,r7
ram:0008316e  movea 0x52,r0,r6
ram:00083172  mov 0x1,r8
ram:00083174  jarl 0x000a9104,lp
ram:00083178  cmp r0,r10
ram:0008317a  bne 0x0008318e
ram:0008317c  mov 0xf,r6
ram:0008317e  mov 0x1,r7
ram:00083180  jarl 0x0002ea78,lp
ram:00083184  mov 0xd7bcc,r6
ram:0008318a  jarl 0x0002eac0,lp
ram:0008318e  LAB_ram_0008318e: ld.w 0x0[sp],r16
ram:00083192  st.w r16,0x520[r29]
ram:00083196  ld.w 0x520[r29],r11
ram:0008319a  mov r11,r6
ram:0008319c  jarl 0x000bf890,lp
ram:000831a0  mov r10,r11
ram:000831a2  st.w r11,0x514[r29]
ram:000831a6  ld.w 0x514[r29],r11
ram:000831aa  movhi 0x447a,r0,r12
ram:000831ae  mov r12,r7
ram:000831b0  mov r11,r6
ram:000831b2  jarl 0x000c0304,lp
ram:000831b6  mov r10,r11
ram:000831b8  st.w r11,0x514[r29]
ram:000831bc  ld.w 0x514[r29],r15
ram:000831c0  st.w r15,0x518[r29]
ram:000831c4  ld.w 0x8[sp],lp
ram:000831c8  ld.w 0x4[sp],r29
ram:000831cc  add 0xc,sp
ram:000831ce  jmp [lp]
*/
