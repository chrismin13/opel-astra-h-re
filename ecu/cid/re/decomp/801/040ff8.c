// diag2_clear_dtc_store @ ram:00040ff8  (138 bytes)

/* Same as 03F246 */

undefined4 diag2_clear_dtc_store(char param_1)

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
ram:00040ff8  add -0x8,sp
ram:00040ffa  st.w lp,0x4[sp]
ram:00040ffe  st.w r29,0x0[sp]
ram:00041002  zxb r6
ram:00041004  movhi 0x10d,r0,r17
ram:00041008  ld.w 0x48d4[r17],r17
ram:0004100c  mov r17,r29
ram:0004100e  movea 0x3e8,r0,r16
ram:00041012  divu r16,r29,r0
ram:00041016  mov r6,r15
ram:00041018  cmp r0,r15
ram:0004101a  be 0x0004103a
ram:0004101c  jarl 0x000892ce,lp
ram:00041020  jarl 0x0006955c,lp
ram:00041024  jarl 0x0002cd6e,lp
ram:00041028  jarl 0x00069318,lp
ram:0004102c  movea 0x78,r0,r11
ram:00041030  movhi 0x108,r0,r1
ram:00041034  st.w r29,0x284[r1]
ram:00041038  br 0x0004106e
ram:0004103a  LAB_ram_0004103a: mov 0x0,r6
ram:0004103c  movea 0x3a2,r0,r7
ram:00041040  jarl 0x0006939c,lp
ram:00041044  mov r10,r11
ram:00041046  cmp 0x1,r11
ram:00041048  bne 0x0004104e
ram:0004104a  mov 0x0,r11
ram:0004104c  br 0x0004106e
ram:0004104e  LAB_ram_0004104e: cmp r0,r11
ram:00041050  be 0x00041064
ram:00041052  mov r29,r14
ram:00041054  movhi 0x108,r0,r18
ram:00041058  ld.w 0x284[r18],r18
ram:0004105c  sub r18,r14
ram:0004105e  addi -0x1f,r14,r0
ram:00041062  bnc 0x0004106a
ram:00041064  LAB_ram_00041064: movea 0x22,r0,r11
ram:00041068  br 0x0004106e
ram:0004106a  LAB_ram_0004106a: movea 0x78,r0,r11
ram:0004106e  LAB_ram_0004106e: mov r11,r13
ram:00041070  mov r13,r11
ram:00041072  zxb r11
ram:00041074  mov r11,r10
ram:00041076  ld.w 0x4[sp],lp
ram:0004107a  ld.w 0x0[sp],r29
ram:0004107e  add 0x8,sp
ram:00041080  jmp [lp]
*/
