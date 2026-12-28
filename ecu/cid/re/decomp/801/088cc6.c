// CFuCC_OnDisplayState @ ram:00088cc6  (124 bytes)

/* Display given: draws and starts 10 s; taken away: waits again */

void CFuCC_OnDisplayState(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x5a8) == 2) {
      *(undefined4 *)(param_1 + 0x5a8) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x5a8) == 1) {
    *(undefined4 *)(param_1 + 0x5a8) = 2;
    *(int *)(param_1 + 0xa0c) = DAT_ram_010d48d4 + 10000;
    CFuCC_DrawPopup(param_1);
    if (*(int *)(param_1 + 0xa00) == 0) {
      log_critical("assert failed line %d ",0x21f);
    }
    else {
      *(int *)(*(int *)(param_1 + 0xa00) + 0x14) = DAT_ram_010d48d4;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00088cc6  add -0x8,sp
ram:00088cc8  st.w lp,0x4[sp]
ram:00088ccc  st.w r29,0x0[sp]
ram:00088cd0  mov r6,r29
ram:00088cd2  zxb r7
ram:00088cd4  mov r7,r17
ram:00088cd6  cmp r0,r17
ram:00088cd8  be 0x00088d28
ram:00088cda  ld.w 0x5a8[r29],r16
ram:00088cde  cmp 0x1,r16
ram:00088ce0  bne 0x00088d36
ram:00088ce2  mov 0x2,r15
ram:00088ce4  st.w r15,0x5a8[r29]
ram:00088ce8  movhi 0x10d,r0,r14
ram:00088cec  ld.w 0x48d4[r14],r14
ram:00088cf0  addi 0x2710,r14,r14
ram:00088cf4  st.w r14,0xa0c[r29]
ram:00088cf8  mov r29,r6
ram:00088cfa  jarl 0x00088d42,lp
ram:00088cfe  ld.w 0xa00[r29],r13
ram:00088d02  cmp r0,r13
ram:00088d04  bne 0x00088d16
ram:00088d06  mov 0xd51f4,r6
ram:00088d0c  movea 0x21f,r0,r7
ram:00088d10  jarl 0x0002e352,lp
ram:00088d14  br 0x00088d36
ram:00088d16  LAB_ram_00088d16: ld.w 0xa00[r29],r12
ram:00088d1a  movhi 0x10d,r0,r11
ram:00088d1e  ld.w 0x48d4[r11],r11
ram:00088d22  st.w r11,0x14[r12]
ram:00088d26  br 0x00088d36
ram:00088d28  LAB_ram_00088d28: ld.w 0x5a8[r29],r10
ram:00088d2c  cmp 0x2,r10
ram:00088d2e  bne 0x00088d36
ram:00088d30  mov 0x1,r17
ram:00088d32  st.w r17,0x5a8[r29]
ram:00088d36  LAB_ram_00088d36: ld.w 0x4[sp],lp
ram:00088d3a  ld.w 0x0[sp],r29
ram:00088d3e  add 0x8,sp
ram:00088d40  jmp [lp]
*/
