// CRange_UpdateUnitText @ ram:00081a5a  (76 bytes)

/* km, miles or empty when disabled */

void CRange_UpdateUnitText(int param_1)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    *(undefined **)(param_1 + 0x58) = &DAT_ram_000d28e8;
  }
  else {
    uVar1 = UnitText_Get(&units_now,0);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00081a5a  add -0x8,sp
ram:00081a5c  st.w lp,0x4[sp]
ram:00081a60  st.w r29,0x0[sp]
ram:00081a64  mov r6,r29
ram:00081a66  ld.bu 0x555[r29],r17
ram:00081a6a  cmp r0,r17
ram:00081a6c  bne 0x00081a7e
ram:00081a6e  ld.w 0x30[r29],r16
ram:00081a72  cmp 0x8,r16
ram:00081a74  be 0x00081a7e
ram:00081a76  ld.w 0x30[r29],r15
ram:00081a7a  cmp 0x7,r15
ram:00081a7c  bne 0x00081a90
ram:00081a7e  LAB_ram_00081a7e: mov 0x10c27d0,r6
ram:00081a84  mov 0x0,r7
ram:00081a86  jarl 0x000a3a50,lp
ram:00081a8a  st.w r10,0x58[r29]
ram:00081a8e  br 0x00081a9a
ram:00081a90  LAB_ram_00081a90: mov 0xd28e8,r14
ram:00081a96  st.w r14,0x58[r29]
ram:00081a9a  LAB_ram_00081a9a: ld.w 0x4[sp],lp
ram:00081a9e  ld.w 0x0[sp],r29
ram:00081aa2  add 0x8,sp
ram:00081aa4  jmp [lp]
*/
