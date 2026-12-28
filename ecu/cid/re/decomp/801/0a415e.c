// pin_p5_0_dir @ ram:000a415e  (36 bytes)

/* Port P5.0 direction */

void pin_p5_0_dir(char param_1)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a & 0xfe | param_1 != '\0';
  DAT_ram_fffff44a = DAT_ram_fffff44a & 0xfe;
  return;
}


/* ---- disassembly ----
ram:000a415e  zxb r6
ram:000a4160  mov r6,r17
ram:000a4162  cmp r0,r17
ram:000a4164  setfne r10
ram:000a4168  ld.b -0xbd6[r0],r16
ram:000a416c  movea 0xfe,r0,r18
ram:000a4170  and r18,r16
ram:000a4172  andi 0x1,r10,r15
ram:000a4176  or r15,r16
ram:000a4178  st.b r16,-0xbd6[r0]
ram:000a417c  clr1 0x0,-0xbb6[r0]
ram:000a4180  jmp [lp]
*/
