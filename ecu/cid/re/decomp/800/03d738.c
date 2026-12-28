// ApplyEhuRotaryState @ ram:0003d738  (156 bytes)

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
ram:0003d738  add -0xc,sp
ram:0003d73a  st.w lp,0x8[sp]
ram:0003d73e  st.w r29,0x4[sp]
ram:0003d742  mov r6,r29
ram:0003d744  st.b r0,0x3[sp]
ram:0003d748  ld.w 0x0[r29],r17
ram:0003d74c  cmp 0x1,r17
ram:0003d74e  be 0x0003d75c
ram:0003d750  addi 0x4,r29,r16
ram:0003d754  ld.w 0x0[r16],r15
ram:0003d758  cmp 0x1,r15
ram:0003d75a  bne 0x0003d764
ram:0003d75c  LAB_ram_0003d75c: mov 0x1,r14
ram:0003d75e  st.b r14,0x3[sp]
ram:0003d762  br 0x0003d778
ram:0003d764  LAB_ram_0003d764: ld.w 0x0[r29],r13
ram:0003d768  cmp 0x2,r13
ram:0003d76a  be 0x0003d7c8
ram:0003d76c  addi 0x4,r29,r12
ram:0003d770  ld.w 0x0[r12],r11
ram:0003d774  cmp 0x2,r11
ram:0003d776  be 0x0003d7c8
ram:0003d778  LAB_ram_0003d778: ld.bu 0x3[sp],r10
ram:0003d77c  ld.bu 0x10[r29],r17
ram:0003d780  cmp r17,r10
ram:0003d782  be 0x0003d7c8
ram:0003d784  jarl 0x0003bd8a,lp
ram:0003d788  mov r10,r6
ram:0003d78a  mov 0x8,r7
ram:0003d78c  jarl 0x0002e1c2,lp
ram:0003d790  ld.bu 0x3[sp],r16
ram:0003d794  cmp r0,r16
ram:0003d796  be 0x0003d7a0
ram:0003d798  mov 0xc4ed8,r10
ram:0003d79e  br 0x0003d7a6
ram:0003d7a0  LAB_ram_0003d7a0: mov 0xc4ed0,r10
ram:0003d7a6  LAB_ram_0003d7a6: mov r10,r7
ram:0003d7a8  mov 0xc4ee0,r6
ram:0003d7ae  jarl 0x0002e21e,lp
ram:0003d7b2  ld.bu 0x3[sp],r15
ram:0003d7b6  st.b r15,0x10[r29]
ram:0003d7ba  movea 0x3,sp,r7
ram:0003d7be  movea 0x34,r0,r6
ram:0003d7c2  mov 0x1,r8
ram:0003d7c4  jarl 0x00039a90,lp
ram:0003d7c8  LAB_ram_0003d7c8: ld.w 0x8[sp],lp
ram:0003d7cc  ld.w 0x4[sp],r29
ram:0003d7d0  add 0xc,sp
ram:0003d7d2  jmp [lp]
*/
