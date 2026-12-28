// cfg_e0_set @ ram:00039470  (30 bytes)

/* 0x10040E0 = on/off */

void cfg_e0_set(char param_1)

{
  DAT_ram_010848bc = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:00039470  zxb r6
ram:00039472  mov r6,r17
ram:00039474  cmp r0,r17
ram:00039476  be 0x00039484
ram:00039478  mov 0x1,r16
ram:0003947a  movhi 0x108,r0,r1
ram:0003947e  st.b r16,0x48bc[r1]
ram:00039482  br 0x0003948c
ram:00039484  LAB_ram_00039484: movhi 0x108,r0,r1
ram:00039488  st.b r0,0x48bc[r1]
ram:0003948c  LAB_ram_0003948c: jmp [lp]
*/
