// CCcMon_BrakeLightSwitch_StartDelay @ ram:00083522  (26 bytes)

/* No brake light switch warning for 3000 ms after ignition on */

void CCcMon_BrakeLightSwitch_StartDelay(void)

{
  DAT_ram_010b4e34 = DAT_ram_010d3fac + 3000;
  return;
}


/* ---- disassembly ----
ram:00083522  movea 0xbb8,r0,r11
ram:00083526  movhi 0x10d,r0,r10
ram:0008352a  ld.w 0x3fac[r10],r10
ram:0008352e  mov r11,r17
ram:00083530  add r10,r17
ram:00083532  movhi 0x10b,r0,r1
ram:00083536  st.w r17,0x4e34[r1]
ram:0008353a  jmp [lp]
*/
