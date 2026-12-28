// ApplyEhuRotaryState @ ram:0003d756  (156 bytes)

/* Tells the display server to ignore the radio's own knob while the GID owns it (message 0x34) */

void ApplyEhuRotaryState(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char cStack_9;
  
  cStack_9 = '\0';
  if ((*param_1 == 1) || (param_1[1] == 1)) {
    cStack_9 = '\x01';
  }
  else {
    if (*param_1 == 2) {
      return;
    }
    if (param_1[1] == 2) {
      return;
    }
  }
  if (cStack_9 != (char)param_1[4]) {
    uVar1 = Dah_GetLog();
    log_begin_module(uVar1,8);
    if (cStack_9 == '\0') {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    log_printf("ApplyEhuRotaryState() : Ignore EHU key events = %s",pcVar2);
    *(char *)(param_1 + 4) = cStack_9;
    cs_call_subscribers(0x34,&cStack_9,1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d756  add -0xc,sp
ram:0003d758  st.w lp,0x8[sp]
ram:0003d75c  st.w r29,0x4[sp]
ram:0003d760  mov r6,r29
ram:0003d762  st.b r0,0x3[sp]
ram:0003d766  ld.w 0x0[r29],r17
ram:0003d76a  cmp 0x1,r17
ram:0003d76c  be 0x0003d77a
ram:0003d76e  addi 0x4,r29,r16
ram:0003d772  ld.w 0x0[r16],r15
ram:0003d776  cmp 0x1,r15
ram:0003d778  bne 0x0003d782
ram:0003d77a  LAB_ram_0003d77a: mov 0x1,r14
ram:0003d77c  st.b r14,0x3[sp]
ram:0003d780  br 0x0003d796
ram:0003d782  LAB_ram_0003d782: ld.w 0x0[r29],r13
ram:0003d786  cmp 0x2,r13
ram:0003d788  be 0x0003d7e6
ram:0003d78a  addi 0x4,r29,r12
ram:0003d78e  ld.w 0x0[r12],r11
ram:0003d792  cmp 0x2,r11
ram:0003d794  be 0x0003d7e6
ram:0003d796  LAB_ram_0003d796: ld.bu 0x3[sp],r10
ram:0003d79a  ld.bu 0x10[r29],r17
ram:0003d79e  cmp r17,r10
ram:0003d7a0  be 0x0003d7e6
ram:0003d7a2  jarl 0x0003bda8,lp
ram:0003d7a6  mov r10,r6
ram:0003d7a8  mov 0x8,r7
ram:0003d7aa  jarl 0x0002e1d4,lp
ram:0003d7ae  ld.bu 0x3[sp],r16
ram:0003d7b2  cmp r0,r16
ram:0003d7b4  be 0x0003d7be
ram:0003d7b6  mov 0xc5da4,r10
ram:0003d7bc  br 0x0003d7c4
ram:0003d7be  LAB_ram_0003d7be: mov 0xc5d9c,r10
ram:0003d7c4  LAB_ram_0003d7c4: mov r10,r7
ram:0003d7c6  mov 0xc5dac,r6
ram:0003d7cc  jarl 0x0002e230,lp
ram:0003d7d0  ld.bu 0x3[sp],r15
ram:0003d7d4  st.b r15,0x10[r29]
ram:0003d7d8  movea 0x3,sp,r7
ram:0003d7dc  movea 0x34,r0,r6
ram:0003d7e0  mov 0x1,r8
ram:0003d7e2  jarl 0x00039aae,lp
ram:0003d7e6  LAB_ram_0003d7e6: ld.w 0x8[sp],lp
ram:0003d7ea  ld.w 0x4[sp],r29
ram:0003d7ee  add 0xc,sp
ram:0003d7f0  jmp [lp]
*/
