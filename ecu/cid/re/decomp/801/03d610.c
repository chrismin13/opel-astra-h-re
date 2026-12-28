// KeyGroupCtrl_OnTransferAnswer @ ram:0003d610  (248 bytes)

/* Answer to a transfer */

void KeyGroupCtrl_OnTransferAnswer(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 uStack_c;
  
  if ((char)param_2[1] == '\0') {
    if ((*(char *)((int)param_2 + 5) == '\0') &&
       (*(char *)(param_1 + 2) = *(char *)(param_1 + 2) + -1, *(char *)(param_1 + 2) != '\0')) {
      *param_1 = 0;
      uStack_c = 0;
      local_10 = 0xc;
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,8);
      log_printf("CalculateState:Release IDX_KEYGROUP_0 (ECC)");
      cs_call_subscribers(0x25,&local_10,8);
    }
    ApplyEhuRotaryState(param_1);
  }
  else if (((char)param_2[1] == '\x02') && (*param_2 == 0x7e)) {
    if (param_1[1] == 2) {
      if (*(char *)((int)param_2 + 5) == '\0') {
        uVar1 = Dah_GetLog();
        log_begin_module(uVar1,1);
        log_printf(
                  "HandleKeyGroupMessage:Got refusal for key group 2 transfer, going to inactive state"
                  );
        param_1[1] = 0;
      }
      else {
        uVar1 = Dah_GetLog();
        log_begin_module(uVar1,8);
        log_printf("HandleKeyGroupMessage:KeyGroup_2 GROUPSTATE_ACTIVE");
        param_1[1] = 1;
      }
      ApplyEhuRotaryState(param_1);
    }
    else {
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,1);
      log_printf(
                "HandleKeyGroupMessage:Got refusal for obsolete (old) transfer (key group 2) or got unexpected extra grant. Staying in current state"
                );
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003d610  add -0x10,sp
ram:0003d612  st.w lp,0xc[sp]
ram:0003d616  st.w r29,0x8[sp]
ram:0003d61a  mov r6,r29
ram:0003d61c  ld.bu 0x4[r7],r10
ram:0003d620  cmp r0,r10
ram:0003d622  be 0x0003d62a
ram:0003d624  cmp 0x2,r10
ram:0003d626  be 0x0003d67e
ram:0003d628  br 0x0003d6fa
ram:0003d62a  LAB_ram_0003d62a: ld.bu 0x5[r7],r17
ram:0003d62e  cmp r0,r17
ram:0003d630  bne 0x0003d676
ram:0003d632  ld.bu 0x8[r29],r16
ram:0003d636  add -0x1,r16
ram:0003d638  st.b r16,0x8[r29]
ram:0003d63c  ld.bu 0x8[r29],r15
ram:0003d640  cmp r0,r15
ram:0003d642  bnh 0x0003d676
ram:0003d644  st.w r0,0x0[r29]
ram:0003d648  st.b r0,0x4[sp]
ram:0003d64c  mov 0xc,r14
ram:0003d64e  st.w r14,0x0[sp]
ram:0003d652  jarl 0x0003bda8,lp
ram:0003d656  mov r10,r6
ram:0003d658  mov 0x8,r7
ram:0003d65a  jarl 0x0002e1d4,lp
ram:0003d65e  mov 0xc5c10,r6
ram:0003d664  jarl 0x0002e230,lp
ram:0003d668  movea 0x0,sp,r7
ram:0003d66c  movea 0x25,r0,r6
ram:0003d670  mov 0x8,r8
ram:0003d672  jarl 0x00039aae,lp
ram:0003d676  LAB_ram_0003d676: mov r29,r6
ram:0003d678  jarl 0x0003d756,lp
ram:0003d67c  br 0x0003d6fa
ram:0003d67e  LAB_ram_0003d67e: ld.w 0x0[r7],r13
ram:0003d682  addi -0x7e,r13,r0
ram:0003d686  bne 0x0003d6fa
ram:0003d688  addi 0x4,r29,r12
ram:0003d68c  ld.w 0x0[r12],r11
ram:0003d690  cmp 0x2,r11
ram:0003d692  bne 0x0003d6e4
ram:0003d694  ld.bu 0x5[r7],r10
ram:0003d698  cmp r0,r10
ram:0003d69a  be 0x0003d6be
ram:0003d69c  jarl 0x0003bda8,lp
ram:0003d6a0  mov r10,r6
ram:0003d6a2  mov 0x8,r7
ram:0003d6a4  jarl 0x0002e1d4,lp
ram:0003d6a8  mov 0xc5c3c,r6
ram:0003d6ae  jarl 0x0002e230,lp
ram:0003d6b2  addi 0x4,r29,r17
ram:0003d6b6  mov 0x1,r16
ram:0003d6b8  st.w r16,0x0[r17]
ram:0003d6bc  br 0x0003d6dc
ram:0003d6be  LAB_ram_0003d6be: jarl 0x0003bda8,lp
ram:0003d6c2  mov r10,r6
ram:0003d6c4  mov 0x1,r7
ram:0003d6c6  jarl 0x0002e1d4,lp
ram:0003d6ca  mov 0xc5c70,r6
ram:0003d6d0  jarl 0x0002e230,lp
ram:0003d6d4  addi 0x4,r29,r15
ram:0003d6d8  st.w r0,0x0[r15]
ram:0003d6dc  LAB_ram_0003d6dc: mov r29,r6
ram:0003d6de  jarl 0x0003d756,lp
ram:0003d6e2  br 0x0003d6fa
ram:0003d6e4  LAB_ram_0003d6e4: jarl 0x0003bda8,lp
ram:0003d6e8  mov r10,r6
ram:0003d6ea  mov 0x1,r7
ram:0003d6ec  jarl 0x0002e1d4,lp
ram:0003d6f0  mov 0xc5cc4,r6
ram:0003d6f6  jarl 0x0002e230,lp
ram:0003d6fa  LAB_ram_0003d6fa: ld.w 0xc[sp],lp
ram:0003d6fe  ld.w 0x8[sp],r29
ram:0003d702  addi 0x10,sp,sp
ram:0003d706  jmp [lp]
*/
