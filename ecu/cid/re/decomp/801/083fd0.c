// CCcMon_BrakeLightSwitch_StartDelay @ ram:00083fd0  (26 bytes)

/* No brake light switch warning for 3000 ms after ignition on */

void CCcMon_BrakeLightSwitch_StartDelay(void)

{
  DAT_ram_010b575c = DAT_ram_010d48d4 + 3000;
  return;
}


/* ---- disassembly ----
ram:00083fd0  movea 0xbb8,r0,r11
ram:00083fd4  movhi 0x10d,r0,r10
ram:00083fd8  ld.w 0x48d4[r10],r10
ram:00083fdc  mov r11,r17
ram:00083fde  add r10,r17
ram:00083fe0  movhi 0x10b,r0,r1
ram:00083fe4  st.w r17,0x575c[r1]
ram:00083fe8  jmp [lp]
*/
