// diag2_did_9A @ ram:00041aa2  (48 bytes)

/* Same as 040804 */

undefined4 diag2_did_9A(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085b4;
    param_2[1] = DAT_ram_000085b5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041aa2  zxb r9
ram:00041aa4  mov r9,r17
ram:00041aa6  cmp r0,r17
ram:00041aa8  be 0x00041ab0
ram:00041aaa  movea 0x31,r0,r11
ram:00041aae  br 0x00041ace
ram:00041ab0  LAB_ram_00041ab0: movhi 0x1,r0,r16
ram:00041ab4  ld.bu -0x7a4c[r16],r16
ram:00041ab8  st.b r16,0x0[r7]
ram:00041abc  addi 0x1,r7,r15
ram:00041ac0  movhi 0x1,r0,r14
ram:00041ac4  ld.bu -0x7a4b[r14],r14
ram:00041ac8  st.b r14,0x0[r15]
ram:00041acc  mov 0x0,r11
ram:00041ace  LAB_ram_00041ace: mov r11,r10
ram:00041ad0  jmp [lp]
*/
