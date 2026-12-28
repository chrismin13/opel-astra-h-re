// cfg_e0_set @ ram:00039452  (30 bytes)

/* 0x10040E0 = on/off */

void cfg_e0_set(char param_1)

{
  DAT_ram_010848bc = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:00039452  zxb r6
ram:00039454  mov r6,r17
ram:00039456  cmp r0,r17
ram:00039458  be 0x00039466
ram:0003945a  mov 0x1,r16
ram:0003945c  movhi 0x108,r0,r1
ram:00039460  st.b r16,0x48bc[r1]
ram:00039464  br 0x0003946e
ram:00039466  LAB_ram_00039466: movhi 0x108,r0,r1
ram:0003946a  st.b r0,0x48bc[r1]
ram:0003946e  LAB_ram_0003946e: jmp [lp]
*/
