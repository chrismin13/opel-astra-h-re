// KeyGroupCtrl_OnGrant @ ram:0003d432  (448 bytes)

/* Answer to a request: active, retry up to 3 times or release */

void KeyGroupCtrl_OnGrant(int *param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 local_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  
  if ((char)param_2[1] == '\0') {
    if (*param_2 == 0xc) {
      if (((*param_1 == 2) && (*(char *)(param_1[3] + 0x334) == '\0')) &&
         (*(char *)(param_1[3] + 0x331) == '\n')) {
        if (*(char *)((int)param_2 + 5) == '\0') {
          uVar1 = Dah_GetLog();
          log_begin_module(uVar1,1);
          log_printf(
                    "HandleKeyGroupMessage:Got refusal for key group 0 transfer, going to inactive state"
                    );
          *param_1 = 0;
        }
        else {
          uVar1 = Dah_GetLog();
          log_begin_module(uVar1,8);
          log_printf("HandleKeyGroupMessage:KeyGroup_0 GROUPSTATE_ACTIVE");
          *param_1 = 1;
        }
      }
      else if (*(char *)((int)param_2 + 5) == '\0') {
        *(char *)(param_1 + 2) = (char)param_1[2] + -1;
        if ((char)param_1[2] == '\0') {
          uVar1 = Dah_GetLog();
          log_begin_module(uVar1,1);
          log_printf("Failed requesting IDX_KEYGROUP_0 (ECC) (no tries left). Resetting state");
          *param_1 = 0;
        }
        else {
          *param_1 = 2;
          uStack_10 = 0;
          local_14 = 0xc;
          uStack_f = 0;
          uVar1 = Dah_GetLog();
          log_begin_module(uVar1,1);
          log_printf("Requesting IDX_KEYGROUP_0 (ECC) again (%d retries left)",(char)param_1[2]);
          cs_call_subscribers(0x24,&local_14,8);
        }
      }
      else {
        uVar1 = Dah_GetLog();
        log_begin_module(uVar1,1);
        log_printf(
                  "HandleKeyGroupMessage:Receiving grant for obsolete (old) transfer or got unexpected extra grant. Releasing key group"
                  );
        uStack_10 = 0;
        local_14 = 0xc;
        *param_1 = 0;
        cs_call_subscribers(0x25,&local_14,8);
      }
    }
  }
  else if (((char)param_2[1] == '\x02') && (*param_2 == 0x7e)) {
    if (param_1[1] == 2) {
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,8);
      if (*(char *)((int)param_2 + 5) == '\0') {
        pcVar2 = "false";
      }
      else {
        pcVar2 = "true";
      }
      log_printf("HandleKeyGroupMessage:KeyGroup_2 GROUPSTATE_INACTIVE (Grant = %s)",pcVar2);
      param_1[1] = 0;
    }
    else {
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,2);
      log_printf(
                "HandleKeyGroupMessage:Key_Group_2: Receiving grant for obsolete (old) transfer or got unexpected extra grant."
                );
    }
  }
  ApplyEhuRotaryState(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d432  addi -0x14,sp,sp
ram:0003d436  st.w lp,0x10[sp]
ram:0003d43a  st.w r28,0xc[sp]
ram:0003d43e  st.w r29,0x8[sp]
ram:0003d442  mov r6,r29
ram:0003d444  mov r7,r28
ram:0003d446  ld.bu 0x4[r28],r10
ram:0003d44a  cmp r0,r10
ram:0003d44c  be 0x0003d45a
ram:0003d44e  cmp 0x2,r10
ram:0003d450  bne 0x0003d456
ram:0003d452  jr 0x0003d576
ram:0003d456  LAB_ram_0003d456: jr 0x0003d5da
ram:0003d45a  LAB_ram_0003d45a: ld.w 0x0[r28],r17
ram:0003d45e  cmp 0xc,r17
ram:0003d460  be 0x0003d466
ram:0003d462  jr 0x0003d5da
ram:0003d466  LAB_ram_0003d466: ld.w 0x0[r29],r16
ram:0003d46a  cmp 0x2,r16
ram:0003d46c  bne 0x0003d4cc
ram:0003d46e  ld.w 0xc[r29],r15
ram:0003d472  ld.bu 0x334[r15],r14
ram:0003d476  cmp r0,r14
ram:0003d478  bne 0x0003d4cc
ram:0003d47a  ld.w 0xc[r29],r13
ram:0003d47e  ld.bu 0x331[r13],r12
ram:0003d482  cmp 0xa,r12
ram:0003d484  bne 0x0003d4cc
ram:0003d486  ld.bu 0x5[r28],r11
ram:0003d48a  cmp r0,r11
ram:0003d48c  be 0x0003d4ae
ram:0003d48e  jarl 0x0003bd8a,lp
ram:0003d492  mov r10,r6
ram:0003d494  mov 0x8,r7
ram:0003d496  jarl 0x0002e1c2,lp
ram:0003d49a  mov 0xc4b48,r6
ram:0003d4a0  jarl 0x0002e21e,lp
ram:0003d4a4  mov 0x1,r10
ram:0003d4a6  st.w r10,0x0[r29]
ram:0003d4aa  jr 0x0003d5da
ram:0003d4ae  LAB_ram_0003d4ae: jarl 0x0003bd8a,lp
ram:0003d4b2  mov r10,r6
ram:0003d4b4  mov 0x1,r7
ram:0003d4b6  jarl 0x0002e1c2,lp
ram:0003d4ba  mov 0xc4b7c,r6
ram:0003d4c0  jarl 0x0002e21e,lp
ram:0003d4c4  st.w r0,0x0[r29]
ram:0003d4c8  jr 0x0003d5da
ram:0003d4cc  LAB_ram_0003d4cc: ld.bu 0x5[r28],r17
ram:0003d4d0  cmp r0,r17
ram:0003d4d2  be 0x0003d508
ram:0003d4d4  jarl 0x0003bd8a,lp
ram:0003d4d8  mov r10,r6
ram:0003d4da  mov 0x1,r7
ram:0003d4dc  jarl 0x0002e1c2,lp
ram:0003d4e0  mov 0xc4bd0,r6
ram:0003d4e6  jarl 0x0002e21e,lp
ram:0003d4ea  st.b r0,0x4[sp]
ram:0003d4ee  mov 0xc,r16
ram:0003d4f0  st.w r16,0x0[sp]
ram:0003d4f4  st.w r0,0x0[r29]
ram:0003d4f8  movea 0x0,sp,r7
ram:0003d4fc  movea 0x25,r0,r6
ram:0003d500  mov 0x8,r8
ram:0003d502  jarl 0x00039a90,lp
ram:0003d506  br 0x0003d5da
ram:0003d508  LAB_ram_0003d508: ld.bu 0x8[r29],r15
ram:0003d50c  add -0x1,r15
ram:0003d50e  st.b r15,0x8[r29]
ram:0003d512  ld.bu 0x8[r29],r14
ram:0003d516  cmp r0,r14
ram:0003d518  bnh 0x0003d55a
ram:0003d51a  mov 0x2,r13
ram:0003d51c  st.w r13,0x0[r29]
ram:0003d520  st.b r0,0x4[sp]
ram:0003d524  mov 0xc,r12
ram:0003d526  st.w r12,0x0[sp]
ram:0003d52a  st.b r0,0x5[sp]
ram:0003d52e  jarl 0x0003bd8a,lp
ram:0003d532  mov r10,r6
ram:0003d534  mov 0x1,r7
ram:0003d536  jarl 0x0002e1c2,lp
ram:0003d53a  ld.bu 0x8[r29],r11
ram:0003d53e  mov r11,r7
ram:0003d540  mov 0xc4b10,r6
ram:0003d546  jarl 0x0002e21e,lp
ram:0003d54a  movea 0x0,sp,r7
ram:0003d54e  movea 0x24,r0,r6
ram:0003d552  mov 0x8,r8
ram:0003d554  jarl 0x00039a90,lp
ram:0003d558  br 0x0003d5da
ram:0003d55a  LAB_ram_0003d55a: jarl 0x0003bd8a,lp
ram:0003d55e  mov r10,r6
ram:0003d560  mov 0x1,r7
ram:0003d562  jarl 0x0002e1c2,lp
ram:0003d566  mov 0xc4c48,r6
ram:0003d56c  jarl 0x0002e21e,lp
ram:0003d570  st.w r0,0x0[r29]
ram:0003d574  br 0x0003d5da
ram:0003d576  LAB_ram_0003d576: ld.w 0x0[r28],r10
ram:0003d57a  addi -0x7e,r10,r0
ram:0003d57e  bne 0x0003d5da
ram:0003d580  addi 0x4,r29,r17
ram:0003d584  ld.w 0x0[r17],r16
ram:0003d588  cmp 0x2,r16
ram:0003d58a  bne 0x0003d5c4
ram:0003d58c  jarl 0x0003bd8a,lp
ram:0003d590  mov r10,r6
ram:0003d592  mov 0x8,r7
ram:0003d594  jarl 0x0002e1c2,lp
ram:0003d598  ld.bu 0x5[r28],r15
ram:0003d59c  cmp r0,r15
ram:0003d59e  be 0x0003d5a8
ram:0003d5a0  mov 0xc4b08,r10
ram:0003d5a6  br 0x0003d5ae
ram:0003d5a8  LAB_ram_0003d5a8: mov 0xc4b00,r10
ram:0003d5ae  LAB_ram_0003d5ae: mov r10,r7
ram:0003d5b0  mov 0xc4c90,r6
ram:0003d5b6  jarl 0x0002e21e,lp
ram:0003d5ba  addi 0x4,r29,r14
ram:0003d5be  st.w r0,0x0[r14]
ram:0003d5c2  br 0x0003d5da
ram:0003d5c4  LAB_ram_0003d5c4: jarl 0x0003bd8a,lp
ram:0003d5c8  mov r10,r6
ram:0003d5ca  mov 0x2,r7
ram:0003d5cc  jarl 0x0002e1c2,lp
ram:0003d5d0  mov 0xc4cd4,r6
ram:0003d5d6  jarl 0x0002e21e,lp
ram:0003d5da  LAB_ram_0003d5da: mov r29,r6
ram:0003d5dc  jarl 0x0003d738,lp
ram:0003d5e0  ld.w 0x10[sp],lp
ram:0003d5e4  ld.w 0x8[sp],r29
ram:0003d5e8  ld.w 0xc[sp],r28
ram:0003d5ec  addi 0x14,sp,sp
ram:0003d5f0  jmp [lp]
*/
