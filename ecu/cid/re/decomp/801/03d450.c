// KeyGroupCtrl_OnGrant @ ram:0003d450  (448 bytes)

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
ram:0003d450  addi -0x14,sp,sp
ram:0003d454  st.w lp,0x10[sp]
ram:0003d458  st.w r28,0xc[sp]
ram:0003d45c  st.w r29,0x8[sp]
ram:0003d460  mov r6,r29
ram:0003d462  mov r7,r28
ram:0003d464  ld.bu 0x4[r28],r10
ram:0003d468  cmp r0,r10
ram:0003d46a  be 0x0003d478
ram:0003d46c  cmp 0x2,r10
ram:0003d46e  bne 0x0003d474
ram:0003d470  jr 0x0003d594
ram:0003d474  LAB_ram_0003d474: jr 0x0003d5f8
ram:0003d478  LAB_ram_0003d478: ld.w 0x0[r28],r17
ram:0003d47c  cmp 0xc,r17
ram:0003d47e  be 0x0003d484
ram:0003d480  jr 0x0003d5f8
ram:0003d484  LAB_ram_0003d484: ld.w 0x0[r29],r16
ram:0003d488  cmp 0x2,r16
ram:0003d48a  bne 0x0003d4ea
ram:0003d48c  ld.w 0xc[r29],r15
ram:0003d490  ld.bu 0x334[r15],r14
ram:0003d494  cmp r0,r14
ram:0003d496  bne 0x0003d4ea
ram:0003d498  ld.w 0xc[r29],r13
ram:0003d49c  ld.bu 0x331[r13],r12
ram:0003d4a0  cmp 0xa,r12
ram:0003d4a2  bne 0x0003d4ea
ram:0003d4a4  ld.bu 0x5[r28],r11
ram:0003d4a8  cmp r0,r11
ram:0003d4aa  be 0x0003d4cc
ram:0003d4ac  jarl 0x0003bda8,lp
ram:0003d4b0  mov r10,r6
ram:0003d4b2  mov 0x8,r7
ram:0003d4b4  jarl 0x0002e1d4,lp
ram:0003d4b8  mov 0xc5a14,r6
ram:0003d4be  jarl 0x0002e230,lp
ram:0003d4c2  mov 0x1,r10
ram:0003d4c4  st.w r10,0x0[r29]
ram:0003d4c8  jr 0x0003d5f8
ram:0003d4cc  LAB_ram_0003d4cc: jarl 0x0003bda8,lp
ram:0003d4d0  mov r10,r6
ram:0003d4d2  mov 0x1,r7
ram:0003d4d4  jarl 0x0002e1d4,lp
ram:0003d4d8  mov 0xc5a48,r6
ram:0003d4de  jarl 0x0002e230,lp
ram:0003d4e2  st.w r0,0x0[r29]
ram:0003d4e6  jr 0x0003d5f8
ram:0003d4ea  LAB_ram_0003d4ea: ld.bu 0x5[r28],r17
ram:0003d4ee  cmp r0,r17
ram:0003d4f0  be 0x0003d526
ram:0003d4f2  jarl 0x0003bda8,lp
ram:0003d4f6  mov r10,r6
ram:0003d4f8  mov 0x1,r7
ram:0003d4fa  jarl 0x0002e1d4,lp
ram:0003d4fe  mov 0xc5a9c,r6
ram:0003d504  jarl 0x0002e230,lp
ram:0003d508  st.b r0,0x4[sp]
ram:0003d50c  mov 0xc,r16
ram:0003d50e  st.w r16,0x0[sp]
ram:0003d512  st.w r0,0x0[r29]
ram:0003d516  movea 0x0,sp,r7
ram:0003d51a  movea 0x25,r0,r6
ram:0003d51e  mov 0x8,r8
ram:0003d520  jarl 0x00039aae,lp
ram:0003d524  br 0x0003d5f8
ram:0003d526  LAB_ram_0003d526: ld.bu 0x8[r29],r15
ram:0003d52a  add -0x1,r15
ram:0003d52c  st.b r15,0x8[r29]
ram:0003d530  ld.bu 0x8[r29],r14
ram:0003d534  cmp r0,r14
ram:0003d536  bnh 0x0003d578
ram:0003d538  mov 0x2,r13
ram:0003d53a  st.w r13,0x0[r29]
ram:0003d53e  st.b r0,0x4[sp]
ram:0003d542  mov 0xc,r12
ram:0003d544  st.w r12,0x0[sp]
ram:0003d548  st.b r0,0x5[sp]
ram:0003d54c  jarl 0x0003bda8,lp
ram:0003d550  mov r10,r6
ram:0003d552  mov 0x1,r7
ram:0003d554  jarl 0x0002e1d4,lp
ram:0003d558  ld.bu 0x8[r29],r11
ram:0003d55c  mov r11,r7
ram:0003d55e  mov 0xc59dc,r6
ram:0003d564  jarl 0x0002e230,lp
ram:0003d568  movea 0x0,sp,r7
ram:0003d56c  movea 0x24,r0,r6
ram:0003d570  mov 0x8,r8
ram:0003d572  jarl 0x00039aae,lp
ram:0003d576  br 0x0003d5f8
ram:0003d578  LAB_ram_0003d578: jarl 0x0003bda8,lp
ram:0003d57c  mov r10,r6
ram:0003d57e  mov 0x1,r7
ram:0003d580  jarl 0x0002e1d4,lp
ram:0003d584  mov 0xc5b14,r6
ram:0003d58a  jarl 0x0002e230,lp
ram:0003d58e  st.w r0,0x0[r29]
ram:0003d592  br 0x0003d5f8
ram:0003d594  LAB_ram_0003d594: ld.w 0x0[r28],r10
ram:0003d598  addi -0x7e,r10,r0
ram:0003d59c  bne 0x0003d5f8
ram:0003d59e  addi 0x4,r29,r17
ram:0003d5a2  ld.w 0x0[r17],r16
ram:0003d5a6  cmp 0x2,r16
ram:0003d5a8  bne 0x0003d5e2
ram:0003d5aa  jarl 0x0003bda8,lp
ram:0003d5ae  mov r10,r6
ram:0003d5b0  mov 0x8,r7
ram:0003d5b2  jarl 0x0002e1d4,lp
ram:0003d5b6  ld.bu 0x5[r28],r15
ram:0003d5ba  cmp r0,r15
ram:0003d5bc  be 0x0003d5c6
ram:0003d5be  mov 0xc59d4,r10
ram:0003d5c4  br 0x0003d5cc
ram:0003d5c6  LAB_ram_0003d5c6: mov 0xc59cc,r10
ram:0003d5cc  LAB_ram_0003d5cc: mov r10,r7
ram:0003d5ce  mov 0xc5b5c,r6
ram:0003d5d4  jarl 0x0002e230,lp
ram:0003d5d8  addi 0x4,r29,r14
ram:0003d5dc  st.w r0,0x0[r14]
ram:0003d5e0  br 0x0003d5f8
ram:0003d5e2  LAB_ram_0003d5e2: jarl 0x0003bda8,lp
ram:0003d5e6  mov r10,r6
ram:0003d5e8  mov 0x2,r7
ram:0003d5ea  jarl 0x0002e1d4,lp
ram:0003d5ee  mov 0xc5ba0,r6
ram:0003d5f4  jarl 0x0002e230,lp
ram:0003d5f8  LAB_ram_0003d5f8: mov r29,r6
ram:0003d5fa  jarl 0x0003d756,lp
ram:0003d5fe  ld.w 0x10[sp],lp
ram:0003d602  ld.w 0x8[sp],r29
ram:0003d606  ld.w 0xc[sp],r28
ram:0003d60a  addi 0x14,sp,sp
ram:0003d60e  jmp [lp]
*/
