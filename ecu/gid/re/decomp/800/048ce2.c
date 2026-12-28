// FUN_ram_00048ce2 @ ram:00048ce2  (154 bytes)

void FUN_ram_00048ce2(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = FUN_ram_00048506();
  FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),8);
  log_printf("HeaterControl: Initializing, entering STARTUP_PHASE");
  iVar1 = FUN_ram_00048966(param_1);
  if (iVar1 == 0) {
    FUN_ram_00048da0(param_1);
    iVar1 = FUN_ram_00048506();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("HeaterControl: EEPROM read failed or values out of range. Setting DTC!");
  }
  FUN_ram_00048c94(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (*(short *)(param_1 + 8) == *(short *)(param_1 + 6)) {
    iVar1 = FUN_ram_0004847a();
    *(undefined1 *)(iVar1 + 0x50) = 1;
    FUN_ram_0002ef40("ITO Heater disabled in EEPROM, setting thermal equilibrium in heater model");
  }
  return;
}


/* ---- disassembly ----
ram:00048ce2  add -0x8,sp
ram:00048ce4  st.w lp,0x4[sp]
ram:00048ce8  st.w r29,0x0[sp]
ram:00048cec  mov r6,r29
ram:00048cee  st.w r0,0x18[r29]
ram:00048cf2  jarl 0x00048506,lp
ram:00048cf6  ld.w 0x4[r10],r6
ram:00048cfa  mov 0x8,r7
ram:00048cfc  jarl 0x0002ed06,lp
ram:00048d00  mov 0xcce0c,r6
ram:00048d06  jarl 0x0002ed62,lp
ram:00048d0a  mov r29,r6
ram:00048d0c  jarl 0x00048966,lp
ram:00048d10  cmp r0,r10
ram:00048d12  bne 0x00048d32
ram:00048d14  mov r29,r6
ram:00048d16  jarl 0x00048da0,lp
ram:00048d1a  jarl 0x00048506,lp
ram:00048d1e  ld.w 0x4[r10],r6
ram:00048d22  mov 0x1,r7
ram:00048d24  jarl 0x0002ed06,lp
ram:00048d28  mov 0xcce40,r6
ram:00048d2e  jarl 0x0002ed62,lp
ram:00048d32  LAB_ram_00048d32: mov r29,r6
ram:00048d34  jarl 0x00048c94,lp
ram:00048d38  st.w r0,0x1c[r29]
ram:00048d3c  st.w r0,0x20[r29]
ram:00048d40  st.h r0,0x24[r29]
ram:00048d44  st.h r0,0x26[r29]
ram:00048d48  st.b r0,0x28[r29]
ram:00048d4c  ld.h 0x8[r29],r17
ram:00048d50  ld.h 0x6[r29],r16
ram:00048d54  mov r17,r15
ram:00048d56  sub r16,r15
ram:00048d58  cmp r0,r15
ram:00048d5a  bne 0x00048d70
ram:00048d5c  jarl 0x0004847a,lp
ram:00048d60  mov 0x1,r14
ram:00048d62  st.b r14,0x50[r10]
ram:00048d66  mov 0xcce88,r6
ram:00048d6c  jarl 0x0002ef40,lp
ram:00048d70  LAB_ram_00048d70: ld.w 0x4[sp],lp
ram:00048d74  ld.w 0x0[sp],r29
ram:00048d78  add 0x8,sp
ram:00048d7a  jmp [lp]
*/
