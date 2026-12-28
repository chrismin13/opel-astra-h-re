// diag2_clear_dtc_store @ ram:00040f7c  (138 bytes)

/* Same as 03F246 */

undefined4 diag2_clear_dtc_store(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_ram_010d3fac / 1000;
  if (param_1 == '\0') {
    iVar2 = eeprom_write_state(0,0x3a2);
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    else if ((iVar2 == 0) || (0x1e < uVar1 - DAT_ram_01080284)) {
      uVar3 = 0x22;
    }
    else {
      uVar3 = 0x78;
    }
  }
  else {
    CFuCC_ClearStoredErrors();
    eeprom_check_areas();
    CGI_ResetErrorCount();
    eeprom_shutdown();
    uVar3 = 0x78;
    DAT_ram_01080284 = uVar1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00040f7c  add -0x8,sp
ram:00040f7e  st.w lp,0x4[sp]
ram:00040f82  st.w r29,0x0[sp]
ram:00040f86  zxb r6
ram:00040f88  movhi 0x10d,r0,r17
ram:00040f8c  ld.w 0x3fac[r17],r17
ram:00040f90  mov r17,r29
ram:00040f92  movea 0x3e8,r0,r16
ram:00040f96  divu r16,r29,r0
ram:00040f9a  mov r6,r15
ram:00040f9c  cmp r0,r15
ram:00040f9e  be 0x00040fbe
ram:00040fa0  jarl 0x00088820,lp
ram:00040fa4  jarl 0x000693f4,lp
ram:00040fa8  jarl 0x0002cd5c,lp
ram:00040fac  jarl 0x00069210,lp
ram:00040fb0  movea 0x78,r0,r11
ram:00040fb4  movhi 0x108,r0,r1
ram:00040fb8  st.w r29,0x284[r1]
ram:00040fbc  br 0x00040ff2
ram:00040fbe  LAB_ram_00040fbe: mov 0x0,r6
ram:00040fc0  movea 0x3a2,r0,r7
ram:00040fc4  jarl 0x00069234,lp
ram:00040fc8  mov r10,r11
ram:00040fca  cmp 0x1,r11
ram:00040fcc  bne 0x00040fd2
ram:00040fce  mov 0x0,r11
ram:00040fd0  br 0x00040ff2
ram:00040fd2  LAB_ram_00040fd2: cmp r0,r11
ram:00040fd4  be 0x00040fe8
ram:00040fd6  mov r29,r14
ram:00040fd8  movhi 0x108,r0,r18
ram:00040fdc  ld.w 0x284[r18],r18
ram:00040fe0  sub r18,r14
ram:00040fe2  addi -0x1f,r14,r0
ram:00040fe6  bnc 0x00040fee
ram:00040fe8  LAB_ram_00040fe8: movea 0x22,r0,r11
ram:00040fec  br 0x00040ff2
ram:00040fee  LAB_ram_00040fee: movea 0x78,r0,r11
ram:00040ff2  LAB_ram_00040ff2: mov r11,r13
ram:00040ff4  mov r13,r11
ram:00040ff6  zxb r11
ram:00040ff8  mov r11,r10
ram:00040ffa  ld.w 0x4[sp],lp
ram:00040ffe  ld.w 0x0[sp],r29
ram:00041002  add 0x8,sp
ram:00041004  jmp [lp]
*/
