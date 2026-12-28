// pwm_off @ ram:000a40d4  (56 bytes)

/* Output as a port pin, low; not called */

void pwm_off(int param_1)

{
  if (param_1 == 1) {
    DAT_ram_0108293d = 0;
    DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
    DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfd;
    DAT_ram_fffff404 = DAT_ram_fffff404 & 0xfd;
  }
  else if (param_1 == 2) {
    DAT_ram_0108293e = 0;
    DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfd;
    DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfd;
    DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfd;
  }
  return;
}


/* ---- disassembly ----
ram:000a40d4  mov r6,r10
ram:000a40d6  cmp 0x1,r10
ram:000a40d8  be 0x000a40e0
ram:000a40da  cmp 0x2,r10
ram:000a40dc  be 0x000a40f6
ram:000a40de  br 0x000a410a
ram:000a40e0  LAB_ram_000a40e0: movhi 0x108,r0,r1
ram:000a40e4  st.b r0,0x293d[r1]
ram:000a40e8  clr1 0x1,-0xbdc[r0]
ram:000a40ec  clr1 0x1,-0xbbc[r0]
ram:000a40f0  clr1 0x1,-0xbfc[r0]
ram:000a40f4  br 0x000a410a
ram:000a40f6  LAB_ram_000a40f6: movhi 0x108,r0,r1
ram:000a40fa  st.b r0,0x293e[r1]
ram:000a40fe  clr1 0x1,-0xbda[r0]
ram:000a4102  clr1 0x1,-0xbba[r0]
ram:000a4106  clr1 0x1,-0xbfa[r0]
ram:000a410a  LAB_ram_000a410a: jmp [lp]
*/
