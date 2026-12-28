// CRange_UpdateUnitText @ ram:000814d0  (76 bytes)

/* km, miles or empty when disabled */

void CRange_UpdateUnitText(int param_1)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    *(undefined **)(param_1 + 0x58) = &DAT_ram_000d1894;
  }
  else {
    uVar1 = UnitText_Get(&units_now,0);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000814d0  add -0x8,sp
ram:000814d2  st.w lp,0x4[sp]
ram:000814d6  st.w r29,0x0[sp]
ram:000814da  mov r6,r29
ram:000814dc  ld.bu 0x555[r29],r17
ram:000814e0  cmp r0,r17
ram:000814e2  bne 0x000814f4
ram:000814e4  ld.w 0x30[r29],r16
ram:000814e8  cmp 0x8,r16
ram:000814ea  be 0x000814f4
ram:000814ec  ld.w 0x30[r29],r15
ram:000814f0  cmp 0x7,r15
ram:000814f2  bne 0x00081506
ram:000814f4  LAB_ram_000814f4: mov 0x10c1ea8,r6
ram:000814fa  mov 0x0,r7
ram:000814fc  jarl 0x000a2b9e,lp
ram:00081500  st.w r10,0x58[r29]
ram:00081504  br 0x00081510
ram:00081506  LAB_ram_00081506: mov 0xd1894,r14
ram:0008150c  st.w r14,0x58[r29]
ram:00081510  LAB_ram_00081510: ld.w 0x4[sp],lp
ram:00081514  ld.w 0x0[sp],r29
ram:00081518  add 0x8,sp
ram:0008151a  jmp [lp]
*/
