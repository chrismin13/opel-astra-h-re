// KeyGroupCtrl_OnTransfer @ ram:0003d6ea  (78 bytes)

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
ram:0003d6ea  add -0x8,sp
ram:0003d6ec  st.w lp,0x4[sp]
ram:0003d6f0  st.w r29,0x0[sp]
ram:0003d6f4  mov r6,r29
ram:0003d6f6  ld.bu 0x8[r7],r17
ram:0003d6fa  cmp 0x2,r17
ram:0003d6fc  bne 0x0003d72c
ram:0003d6fe  ld.w 0x4[r7],r16
ram:0003d702  addi -0x7e,r16,r0
ram:0003d706  bne 0x0003d72c
ram:0003d708  jarl 0x0003bd8a,lp
ram:0003d70c  mov r10,r6
ram:0003d70e  mov 0x8,r7
ram:0003d710  jarl 0x0002e1c2,lp
ram:0003d714  mov 0xc4e7c,r6
ram:0003d71a  jarl 0x0002e21e,lp
ram:0003d71e  addi 0x4,r29,r15
ram:0003d722  st.w r0,0x0[r15]
ram:0003d726  mov r29,r6
ram:0003d728  jarl 0x0003d738,lp
ram:0003d72c  LAB_ram_0003d72c: ld.w 0x4[sp],lp
ram:0003d730  ld.w 0x0[sp],r29
ram:0003d734  add 0x8,sp
ram:0003d736  jmp [lp]
*/
