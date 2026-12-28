// pm_prepare_restart @ ram:000a45ce  (62 bytes)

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
ram:000a45ce  add -0x4,sp
ram:000a45d0  st.w lp,0x0[sp]
ram:000a45d4  mov 0x1,r17
ram:000a45d6  movhi 0x400,r0,r1
ram:000a45da  st.b r17,-0x5fa3[r1]
ram:000a45de  movhi 0x10c,r0,r16
ram:000a45e2  ld.w 0x27e4[r16],r16
ram:000a45e6  movhi 0x400,r0,r1
ram:000a45ea  st.w r16,-0x5fa8[r1]
ram:000a45ee  movhi 0x10c,r0,r15
ram:000a45f2  ld.bu 0x27f7[r15],r15
ram:000a45f6  movhi 0x400,r0,r1
ram:000a45fa  st.b r15,-0x5fa4[r1]
ram:000a45fe  mov 0x1,r6
ram:000a4600  jarl 0x00042054,lp
ram:000a4604  ld.w 0x0[sp],lp
ram:000a4608  add 0x4,sp
ram:000a460a  jmp [lp]
*/
