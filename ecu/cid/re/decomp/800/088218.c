// CFuCC_OnDisplayState @ ram:00088218  (124 bytes)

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
    *(int *)(param_1 + 0xa0c) = DAT_ram_010d3fac + 10000;
    CFuCC_DrawPopup(param_1);
    if (*(int *)(param_1 + 0xa00) == 0) {
      log_critical("assert failed line %d ",0x21f);
    }
    else {
      *(int *)(*(int *)(param_1 + 0xa00) + 0x14) = DAT_ram_010d3fac;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00088218  add -0x8,sp
ram:0008821a  st.w lp,0x4[sp]
ram:0008821e  st.w r29,0x0[sp]
ram:00088222  mov r6,r29
ram:00088224  zxb r7
ram:00088226  mov r7,r17
ram:00088228  cmp r0,r17
ram:0008822a  be 0x0008827a
ram:0008822c  ld.w 0x5a8[r29],r16
ram:00088230  cmp 0x1,r16
ram:00088232  bne 0x00088288
ram:00088234  mov 0x2,r15
ram:00088236  st.w r15,0x5a8[r29]
ram:0008823a  movhi 0x10d,r0,r14
ram:0008823e  ld.w 0x3fac[r14],r14
ram:00088242  addi 0x2710,r14,r14
ram:00088246  st.w r14,0xa0c[r29]
ram:0008824a  mov r29,r6
ram:0008824c  jarl 0x00088294,lp
ram:00088250  ld.w 0xa00[r29],r13
ram:00088254  cmp r0,r13
ram:00088256  bne 0x00088268
ram:00088258  mov 0xd4064,r6
ram:0008825e  movea 0x21f,r0,r7
ram:00088262  jarl 0x0002e340,lp
ram:00088266  br 0x00088288
ram:00088268  LAB_ram_00088268: ld.w 0xa00[r29],r12
ram:0008826c  movhi 0x10d,r0,r11
ram:00088270  ld.w 0x3fac[r11],r11
ram:00088274  st.w r11,0x14[r12]
ram:00088278  br 0x00088288
ram:0008827a  LAB_ram_0008827a: ld.w 0x5a8[r29],r10
ram:0008827e  cmp 0x2,r10
ram:00088280  bne 0x00088288
ram:00088282  mov 0x1,r17
ram:00088284  st.w r17,0x5a8[r29]
ram:00088288  LAB_ram_00088288: ld.w 0x4[sp],lp
ram:0008828c  ld.w 0x0[sp],r29
ram:00088290  add 0x8,sp
ram:00088292  jmp [lp]
*/
