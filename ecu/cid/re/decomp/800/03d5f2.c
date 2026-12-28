// KeyGroupCtrl_OnTransferAnswer @ ram:0003d5f2  (248 bytes)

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
ram:0003d5f2  add -0x10,sp
ram:0003d5f4  st.w lp,0xc[sp]
ram:0003d5f8  st.w r29,0x8[sp]
ram:0003d5fc  mov r6,r29
ram:0003d5fe  ld.bu 0x4[r7],r10
ram:0003d602  cmp r0,r10
ram:0003d604  be 0x0003d60c
ram:0003d606  cmp 0x2,r10
ram:0003d608  be 0x0003d660
ram:0003d60a  br 0x0003d6dc
ram:0003d60c  LAB_ram_0003d60c: ld.bu 0x5[r7],r17
ram:0003d610  cmp r0,r17
ram:0003d612  bne 0x0003d658
ram:0003d614  ld.bu 0x8[r29],r16
ram:0003d618  add -0x1,r16
ram:0003d61a  st.b r16,0x8[r29]
ram:0003d61e  ld.bu 0x8[r29],r15
ram:0003d622  cmp r0,r15
ram:0003d624  bnh 0x0003d658
ram:0003d626  st.w r0,0x0[r29]
ram:0003d62a  st.b r0,0x4[sp]
ram:0003d62e  mov 0xc,r14
ram:0003d630  st.w r14,0x0[sp]
ram:0003d634  jarl 0x0003bd8a,lp
ram:0003d638  mov r10,r6
ram:0003d63a  mov 0x8,r7
ram:0003d63c  jarl 0x0002e1c2,lp
ram:0003d640  mov 0xc4d44,r6
ram:0003d646  jarl 0x0002e21e,lp
ram:0003d64a  movea 0x0,sp,r7
ram:0003d64e  movea 0x25,r0,r6
ram:0003d652  mov 0x8,r8
ram:0003d654  jarl 0x00039a90,lp
ram:0003d658  LAB_ram_0003d658: mov r29,r6
ram:0003d65a  jarl 0x0003d738,lp
ram:0003d65e  br 0x0003d6dc
ram:0003d660  LAB_ram_0003d660: ld.w 0x0[r7],r13
ram:0003d664  addi -0x7e,r13,r0
ram:0003d668  bne 0x0003d6dc
ram:0003d66a  addi 0x4,r29,r12
ram:0003d66e  ld.w 0x0[r12],r11
ram:0003d672  cmp 0x2,r11
ram:0003d674  bne 0x0003d6c6
ram:0003d676  ld.bu 0x5[r7],r10
ram:0003d67a  cmp r0,r10
ram:0003d67c  be 0x0003d6a0
ram:0003d67e  jarl 0x0003bd8a,lp
ram:0003d682  mov r10,r6
ram:0003d684  mov 0x8,r7
ram:0003d686  jarl 0x0002e1c2,lp
ram:0003d68a  mov 0xc4d70,r6
ram:0003d690  jarl 0x0002e21e,lp
ram:0003d694  addi 0x4,r29,r17
ram:0003d698  mov 0x1,r16
ram:0003d69a  st.w r16,0x0[r17]
ram:0003d69e  br 0x0003d6be
ram:0003d6a0  LAB_ram_0003d6a0: jarl 0x0003bd8a,lp
ram:0003d6a4  mov r10,r6
ram:0003d6a6  mov 0x1,r7
ram:0003d6a8  jarl 0x0002e1c2,lp
ram:0003d6ac  mov 0xc4da4,r6
ram:0003d6b2  jarl 0x0002e21e,lp
ram:0003d6b6  addi 0x4,r29,r15
ram:0003d6ba  st.w r0,0x0[r15]
ram:0003d6be  LAB_ram_0003d6be: mov r29,r6
ram:0003d6c0  jarl 0x0003d738,lp
ram:0003d6c4  br 0x0003d6dc
ram:0003d6c6  LAB_ram_0003d6c6: jarl 0x0003bd8a,lp
ram:0003d6ca  mov r10,r6
ram:0003d6cc  mov 0x1,r7
ram:0003d6ce  jarl 0x0002e1c2,lp
ram:0003d6d2  mov 0xc4df8,r6
ram:0003d6d8  jarl 0x0002e21e,lp
ram:0003d6dc  LAB_ram_0003d6dc: ld.w 0xc[sp],lp
ram:0003d6e0  ld.w 0x8[sp],r29
ram:0003d6e4  addi 0x10,sp,sp
ram:0003d6e8  jmp [lp]
*/
