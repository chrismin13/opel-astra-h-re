// diag_clear_dtc_store @ ram:0003e80e  (138 bytes)

/* Clears and saves the DTC memory; 78 while writing, 22 after 30 s */

undefined4 diag_clear_dtc_store(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_ram_010d48d4 / 1000;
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
ram:0003e80e  add -0x8,sp
ram:0003e810  st.w lp,0x4[sp]
ram:0003e814  st.w r29,0x0[sp]
ram:0003e818  zxb r6
ram:0003e81a  movhi 0x10d,r0,r17
ram:0003e81e  ld.w 0x48d4[r17],r17
ram:0003e822  mov r17,r29
ram:0003e824  movea 0x3e8,r0,r16
ram:0003e828  divu r16,r29,r0
ram:0003e82c  mov r6,r15
ram:0003e82e  cmp r0,r15
ram:0003e830  be 0x0003e850
ram:0003e832  jarl 0x000892ce,lp
ram:0003e836  jarl 0x0006955c,lp
ram:0003e83a  jarl 0x0002cd6e,lp
ram:0003e83e  jarl 0x00069318,lp
ram:0003e842  movea 0x78,r0,r11
ram:0003e846  movhi 0x108,r0,r1
ram:0003e84a  st.w r29,0x260[r1]
ram:0003e84e  br 0x0003e884
ram:0003e850  LAB_ram_0003e850: mov 0x0,r6
ram:0003e852  movea 0x3a2,r0,r7
ram:0003e856  jarl 0x0006939c,lp
ram:0003e85a  mov r10,r11
ram:0003e85c  cmp 0x1,r11
ram:0003e85e  bne 0x0003e864
ram:0003e860  mov 0x0,r11
ram:0003e862  br 0x0003e884
ram:0003e864  LAB_ram_0003e864: cmp r0,r11
ram:0003e866  be 0x0003e87a
ram:0003e868  mov r29,r14
ram:0003e86a  movhi 0x108,r0,r18
ram:0003e86e  ld.w 0x260[r18],r18
ram:0003e872  sub r18,r14
ram:0003e874  addi -0x1f,r14,r0
ram:0003e878  bnc 0x0003e880
ram:0003e87a  LAB_ram_0003e87a: movea 0x22,r0,r11
ram:0003e87e  br 0x0003e884
ram:0003e880  LAB_ram_0003e880: movea 0x78,r0,r11
ram:0003e884  LAB_ram_0003e884: mov r11,r13
ram:0003e886  mov r13,r11
ram:0003e888  zxb r11
ram:0003e88a  mov r11,r10
ram:0003e88c  ld.w 0x4[sp],lp
ram:0003e890  ld.w 0x0[sp],r29
ram:0003e894  add 0x8,sp
ram:0003e896  jmp [lp]
*/
