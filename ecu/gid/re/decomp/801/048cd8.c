// FUN_ram_00048cd8 @ ram:00048cd8  (154 bytes)

void FUN_ram_00048cd8(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = FUN_ram_000484fc();
  FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),8);
  log_printf("HeaterControl: Initializing, entering STARTUP_PHASE");
  iVar1 = FUN_ram_0004895c(param_1);
  if (iVar1 == 0) {
    FUN_ram_00048d96(param_1);
    iVar1 = FUN_ram_000484fc();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("HeaterControl: EEPROM read failed or values out of range. Setting DTC!");
  }
  FUN_ram_00048c8a(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (*(short *)(param_1 + 8) == *(short *)(param_1 + 6)) {
    iVar1 = FUN_ram_00048470();
    *(undefined1 *)(iVar1 + 0x50) = 1;
    FUN_ram_0002ec9e("ITO Heater disabled in EEPROM, setting thermal equilibrium in heater model");
  }
  return;
}


/* ---- disassembly ----
ram:00048cd8  add -0x8,sp
ram:00048cda  st.w lp,0x4[sp]
ram:00048cde  st.w r29,0x0[sp]
ram:00048ce2  mov r6,r29
ram:00048ce4  st.w r0,0x18[r29]
ram:00048ce8  jarl 0x000484fc,lp
ram:00048cec  ld.w 0x4[r10],r6
ram:00048cf0  mov 0x8,r7
ram:00048cf2  jarl 0x0002ea64,lp
ram:00048cf6  mov 0xcddc4,r6
ram:00048cfc  jarl 0x0002eac0,lp
ram:00048d00  mov r29,r6
ram:00048d02  jarl 0x0004895c,lp
ram:00048d06  cmp r0,r10
ram:00048d08  bne 0x00048d28
ram:00048d0a  mov r29,r6
ram:00048d0c  jarl 0x00048d96,lp
ram:00048d10  jarl 0x000484fc,lp
ram:00048d14  ld.w 0x4[r10],r6
ram:00048d18  mov 0x1,r7
ram:00048d1a  jarl 0x0002ea64,lp
ram:00048d1e  mov 0xcddf8,r6
ram:00048d24  jarl 0x0002eac0,lp
ram:00048d28  LAB_ram_00048d28: mov r29,r6
ram:00048d2a  jarl 0x00048c8a,lp
ram:00048d2e  st.w r0,0x1c[r29]
ram:00048d32  st.w r0,0x20[r29]
ram:00048d36  st.h r0,0x24[r29]
ram:00048d3a  st.h r0,0x26[r29]
ram:00048d3e  st.b r0,0x28[r29]
ram:00048d42  ld.h 0x8[r29],r17
ram:00048d46  ld.h 0x6[r29],r16
ram:00048d4a  mov r17,r15
ram:00048d4c  sub r16,r15
ram:00048d4e  cmp r0,r15
ram:00048d50  bne 0x00048d66
ram:00048d52  jarl 0x00048470,lp
ram:00048d56  mov 0x1,r14
ram:00048d58  st.b r14,0x50[r10]
ram:00048d5c  mov 0xcde40,r6
ram:00048d62  jarl 0x0002ec9e,lp
ram:00048d66  LAB_ram_00048d66: ld.w 0x4[sp],lp
ram:00048d6a  ld.w 0x0[sp],r29
ram:00048d6e  add 0x8,sp
ram:00048d70  jmp [lp]
*/
