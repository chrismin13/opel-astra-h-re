// did_14_dimming_curves @ ram:0003f010  (92 bytes)

/* EEPROM 2A2-2E6 (45h bytes): cold lamp curves */

undefined4
did_14_dimming_curves(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x2a2,param_2,0x45);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x2a2,param_2,0x45);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f010  add -0x8,sp
ram:0003f012  st.w lp,0x4[sp]
ram:0003f016  st.w r29,0x0[sp]
ram:0003f01a  mov r7,r10
ram:0003f01c  zxb r9
ram:0003f01e  mov 0x0,r29
ram:0003f020  mov r9,r17
ram:0003f022  cmp r0,r17
ram:0003f024  be 0x0003f040
ram:0003f026  mov r10,r7
ram:0003f028  movea 0x2a2,r0,r6
ram:0003f02c  movea 0x45,r0,r8
ram:0003f030  jarl 0x0006925e,lp
ram:0003f034  mov r10,r11
ram:0003f036  cmp r0,r11
ram:0003f038  bne 0x0003f058
ram:0003f03a  movea 0x22,r0,r29
ram:0003f03e  br 0x0003f058
ram:0003f040  LAB_ram_0003f040: mov r10,r7
ram:0003f042  movea 0x2a2,r0,r6
ram:0003f046  movea 0x45,r0,r8
ram:0003f04a  jarl 0x000694b0,lp
ram:0003f04e  mov r10,r11
ram:0003f050  cmp r0,r11
ram:0003f052  bne 0x0003f058
ram:0003f054  movea 0x22,r0,r29
ram:0003f058  LAB_ram_0003f058: mov r29,r16
ram:0003f05a  mov r16,r11
ram:0003f05c  zxb r11
ram:0003f05e  mov r11,r10
ram:0003f060  ld.w 0x4[sp],lp
ram:0003f064  ld.w 0x0[sp],r29
ram:0003f068  add 0x8,sp
ram:0003f06a  jmp [lp]
*/
