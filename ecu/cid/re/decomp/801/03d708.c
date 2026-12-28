// KeyGroupCtrl_OnTransfer @ ram:0003d708  (78 bytes)

/* Key group 2 was given back */

void KeyGroupCtrl_OnTransfer(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_2 + 8) == '\x02') && (*(int *)(param_2 + 4) == 0x7e)) {
    uVar1 = Dah_GetLog();
    log_begin_module(uVar1,8);
    log_printf("HandleKeyGroupMessage:Incoming key group transfer, KeyGroup_2 GROUPSTATE_INACTIVE");
    *(undefined4 *)(param_1 + 4) = 0;
    ApplyEhuRotaryState(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d708  add -0x8,sp
ram:0003d70a  st.w lp,0x4[sp]
ram:0003d70e  st.w r29,0x0[sp]
ram:0003d712  mov r6,r29
ram:0003d714  ld.bu 0x8[r7],r17
ram:0003d718  cmp 0x2,r17
ram:0003d71a  bne 0x0003d74a
ram:0003d71c  ld.w 0x4[r7],r16
ram:0003d720  addi -0x7e,r16,r0
ram:0003d724  bne 0x0003d74a
ram:0003d726  jarl 0x0003bda8,lp
ram:0003d72a  mov r10,r6
ram:0003d72c  mov 0x8,r7
ram:0003d72e  jarl 0x0002e1d4,lp
ram:0003d732  mov 0xc5d48,r6
ram:0003d738  jarl 0x0002e230,lp
ram:0003d73c  addi 0x4,r29,r15
ram:0003d740  st.w r0,0x0[r15]
ram:0003d744  mov r29,r6
ram:0003d746  jarl 0x0003d756,lp
ram:0003d74a  LAB_ram_0003d74a: ld.w 0x4[sp],lp
ram:0003d74e  ld.w 0x0[sp],r29
ram:0003d752  add 0x8,sp
ram:0003d754  jmp [lp]
*/
