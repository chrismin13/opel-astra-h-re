// eeprom_spi_done @ ram:0006a614  (78 bytes)

/* Transfer finished: message 0x9F/0xA0 or flag */

void eeprom_spi_done(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010aa3f2 == '\0') {
    if (param_1 == 1) {
      uVar1 = 0x9f;
    }
    else {
      uVar1 = 0xa0;
    }
    cs_post_message(uVar1,0,0);
  }
  else if (param_1 == 1) {
    DAT_ram_010aa3f1 = 1;
  }
  else {
    DAT_ram_010aa3f0 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006a614  add -0x4,sp
ram:0006a616  st.w lp,0x0[sp]
ram:0006a61a  movhi 0x10b,r0,r17
ram:0006a61e  ld.bu -0x5c0e[r17],r17
ram:0006a622  cmp r0,r17
ram:0006a624  be 0x0006a642
ram:0006a626  cmp 0x1,r6
ram:0006a628  bne 0x0006a636
ram:0006a62a  mov 0x1,r16
ram:0006a62c  movhi 0x10b,r0,r1
ram:0006a630  st.b r16,-0x5c0f[r1]
ram:0006a634  br 0x0006a65a
ram:0006a636  LAB_ram_0006a636: mov 0x1,r15
ram:0006a638  movhi 0x10b,r0,r1
ram:0006a63c  st.b r15,-0x5c10[r1]
ram:0006a640  br 0x0006a65a
ram:0006a642  LAB_ram_0006a642: cmp 0x1,r6
ram:0006a644  bne 0x0006a64c
ram:0006a646  movea 0x9f,r0,r10
ram:0006a64a  br 0x0006a650
ram:0006a64c  LAB_ram_0006a64c: movea 0xa0,r0,r10
ram:0006a650  LAB_ram_0006a650: mov r10,r6
ram:0006a652  mov 0x0,r7
ram:0006a654  mov 0x0,r8
ram:0006a656  jarl 0x00039be2,lp
ram:0006a65a  LAB_ram_0006a65a: ld.w 0x0[sp],lp
ram:0006a65e  add 0x4,sp
ram:0006a660  jmp [lp]
*/
