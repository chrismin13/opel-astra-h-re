// pm_prepare_restart @ ram:000a371c  (62 bytes)

/* Before a restart by diagnosis: keeps application mode and power mode, screen off */

void pm_prepare_restart(void)

{
  DAT_ram_03ffa05d = 1;
  DAT_ram_03ffa058 = pm_app_mode;
  DAT_ram_03ffa05c = pm_system_power_mode;
  DisplayCtrl_SwitchPanel(1);
  return;
}


/* ---- disassembly ----
ram:000a371c  add -0x4,sp
ram:000a371e  st.w lp,0x0[sp]
ram:000a3722  mov 0x1,r17
ram:000a3724  movhi 0x400,r0,r1
ram:000a3728  st.b r17,-0x5fa3[r1]
ram:000a372c  movhi 0x10c,r0,r16
ram:000a3730  ld.w 0x1ebc[r16],r16
ram:000a3734  movhi 0x400,r0,r1
ram:000a3738  st.w r16,-0x5fa8[r1]
ram:000a373c  movhi 0x10c,r0,r15
ram:000a3740  ld.bu 0x1ecf[r15],r15
ram:000a3744  movhi 0x400,r0,r1
ram:000a3748  st.b r15,-0x5fa4[r1]
ram:000a374c  mov 0x1,r6
ram:000a374e  jarl 0x00041f7a,lp
ram:000a3752  ld.w 0x0[sp],lp
ram:000a3756  add 0x4,sp
ram:000a3758  jmp [lp]
*/
