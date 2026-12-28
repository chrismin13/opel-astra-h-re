// pwm_off @ ram:000a3222  (56 bytes)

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
ram:000a3222  mov r6,r10
ram:000a3224  cmp 0x1,r10
ram:000a3226  be 0x000a322e
ram:000a3228  cmp 0x2,r10
ram:000a322a  be 0x000a3244
ram:000a322c  br 0x000a3258
ram:000a322e  LAB_ram_000a322e: movhi 0x108,r0,r1
ram:000a3232  st.b r0,0x293d[r1]
ram:000a3236  clr1 0x1,-0xbdc[r0]
ram:000a323a  clr1 0x1,-0xbbc[r0]
ram:000a323e  clr1 0x1,-0xbfc[r0]
ram:000a3242  br 0x000a3258
ram:000a3244  LAB_ram_000a3244: movhi 0x108,r0,r1
ram:000a3248  st.b r0,0x293e[r1]
ram:000a324c  clr1 0x1,-0xbda[r0]
ram:000a3250  clr1 0x1,-0xbba[r0]
ram:000a3254  clr1 0x1,-0xbfa[r0]
ram:000a3258  LAB_ram_000a3258: jmp [lp]
*/
