// diag_clear_dtc_store @ ram:0003e7f0  (138 bytes)

/* Clears and saves the DTC memory; 78 while writing, 22 after 30 s */

undefined4 diag_clear_dtc_store(char param_1)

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
    else if ((iVar2 == 0) || (0x1e < uVar1 - DAT_ram_01080260)) {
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
    DAT_ram_01080260 = uVar1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003e7f0  add -0x8,sp
ram:0003e7f2  st.w lp,0x4[sp]
ram:0003e7f6  st.w r29,0x0[sp]
ram:0003e7fa  zxb r6
ram:0003e7fc  movhi 0x10d,r0,r17
ram:0003e800  ld.w 0x3fac[r17],r17
ram:0003e804  mov r17,r29
ram:0003e806  movea 0x3e8,r0,r16
ram:0003e80a  divu r16,r29,r0
ram:0003e80e  mov r6,r15
ram:0003e810  cmp r0,r15
ram:0003e812  be 0x0003e832
ram:0003e814  jarl 0x00088820,lp
ram:0003e818  jarl 0x000693f4,lp
ram:0003e81c  jarl 0x0002cd5c,lp
ram:0003e820  jarl 0x00069210,lp
ram:0003e824  movea 0x78,r0,r11
ram:0003e828  movhi 0x108,r0,r1
ram:0003e82c  st.w r29,0x260[r1]
ram:0003e830  br 0x0003e866
ram:0003e832  LAB_ram_0003e832: mov 0x0,r6
ram:0003e834  movea 0x3a2,r0,r7
ram:0003e838  jarl 0x00069234,lp
ram:0003e83c  mov r10,r11
ram:0003e83e  cmp 0x1,r11
ram:0003e840  bne 0x0003e846
ram:0003e842  mov 0x0,r11
ram:0003e844  br 0x0003e866
ram:0003e846  LAB_ram_0003e846: cmp r0,r11
ram:0003e848  be 0x0003e85c
ram:0003e84a  mov r29,r14
ram:0003e84c  movhi 0x108,r0,r18
ram:0003e850  ld.w 0x260[r18],r18
ram:0003e854  sub r18,r14
ram:0003e856  addi -0x1f,r14,r0
ram:0003e85a  bnc 0x0003e862
ram:0003e85c  LAB_ram_0003e85c: movea 0x22,r0,r11
ram:0003e860  br 0x0003e866
ram:0003e862  LAB_ram_0003e862: movea 0x78,r0,r11
ram:0003e866  LAB_ram_0003e866: mov r11,r13
ram:0003e868  mov r13,r11
ram:0003e86a  zxb r11
ram:0003e86c  mov r11,r10
ram:0003e86e  ld.w 0x4[sp],lp
ram:0003e872  ld.w 0x0[sp],r29
ram:0003e876  add 0x8,sp
ram:0003e878  jmp [lp]
*/
