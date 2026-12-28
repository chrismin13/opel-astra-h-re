// eeprom_spi_done @ ram:0006a7a2  (78 bytes)

/* Transfer finished: message 0x9F/0xA0 or flag */

void eeprom_spi_done(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010aa51e == '\0') {
    if (param_1 == 1) {
      uVar1 = 0x9f;
    }
    else {
      uVar1 = 0xa0;
    }
    cs_post_message(uVar1,0,0);
  }
  else if (param_1 == 1) {
    DAT_ram_010aa51d = 1;
  }
  else {
    DAT_ram_010aa51c = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006a7a2  add -0x4,sp
ram:0006a7a4  st.w lp,0x0[sp]
ram:0006a7a8  movhi 0x10b,r0,r17
ram:0006a7ac  ld.bu -0x5ae2[r17],r17
ram:0006a7b0  cmp r0,r17
ram:0006a7b2  be 0x0006a7d0
ram:0006a7b4  cmp 0x1,r6
ram:0006a7b6  bne 0x0006a7c4
ram:0006a7b8  mov 0x1,r16
ram:0006a7ba  movhi 0x10b,r0,r1
ram:0006a7be  st.b r16,-0x5ae3[r1]
ram:0006a7c2  br 0x0006a7e8
ram:0006a7c4  LAB_ram_0006a7c4: mov 0x1,r15
ram:0006a7c6  movhi 0x10b,r0,r1
ram:0006a7ca  st.b r15,-0x5ae4[r1]
ram:0006a7ce  br 0x0006a7e8
ram:0006a7d0  LAB_ram_0006a7d0: cmp 0x1,r6
ram:0006a7d2  bne 0x0006a7da
ram:0006a7d4  movea 0x9f,r0,r10
ram:0006a7d8  br 0x0006a7de
ram:0006a7da  LAB_ram_0006a7da: movea 0xa0,r0,r10
ram:0006a7de  LAB_ram_0006a7de: mov r10,r6
ram:0006a7e0  mov 0x0,r7
ram:0006a7e2  mov 0x0,r8
ram:0006a7e4  jarl 0x00039c00,lp
ram:0006a7e8  LAB_ram_0006a7e8: ld.w 0x0[sp],lp
ram:0006a7ec  add 0x4,sp
ram:0006a7ee  jmp [lp]
*/
