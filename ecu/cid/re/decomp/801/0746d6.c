// CParkHeaterCounter_DpidRequest @ ram:000746d6  (36 bytes)

/* DPID 0C part */

void CParkHeaterCounter_DpidRequest(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0xc) {
    CCounterParkHeater_DpidRequest(param_1,0xc,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000746d6  add -0x4,sp
ram:000746d8  st.w lp,0x0[sp]
ram:000746dc  mov r6,r11
ram:000746de  mov r7,r10
ram:000746e0  mov r8,r12
ram:000746e2  mov r10,r13
ram:000746e4  cmp 0xc,r13
ram:000746e6  bne 0x000746f2
ram:000746e8  mov r11,r6
ram:000746ea  mov r10,r7
ram:000746ec  mov r12,r8
ram:000746ee  jarl 0x0007b080,lp
ram:000746f2  LAB_ram_000746f2: ld.w 0x0[sp],lp
ram:000746f6  add 0x4,sp
ram:000746f8  jmp [lp]
*/
