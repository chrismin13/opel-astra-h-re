// FUN_ram_0003dbf2 @ ram:0003dbf2  (448 bytes)

void FUN_ram_0003dbf2(int *param_1,int *param_2)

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
          uVar1 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar1,1);
          log_printf(
                    "HandleKeyGroupMessage:Got refusal for key group 0 transfer, going to inactive state"
                    );
          *param_1 = 0;
        }
        else {
          uVar1 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar1,8);
          log_printf("HandleKeyGroupMessage:KeyGroup_0 GROUPSTATE_ACTIVE");
          *param_1 = 1;
        }
      }
      else if (*(char *)((int)param_2 + 5) == '\0') {
        *(char *)(param_1 + 2) = (char)param_1[2] + -1;
        if ((char)param_1[2] == '\0') {
          uVar1 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar1,1);
          log_printf("Failed requesting IDX_KEYGROUP_0 (ECC) (no tries left). Resetting state");
          *param_1 = 0;
        }
        else {
          *param_1 = 2;
          uStack_10 = 0;
          local_14 = 0xc;
          uStack_f = 0;
          uVar1 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar1,1);
          log_printf("Requesting IDX_KEYGROUP_0 (ECC) again (%d retries left)",(char)param_1[2]);
          cs_post_message(0x24,&local_14,8);
        }
      }
      else {
        uVar1 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar1,1);
        log_printf(
                  "HandleKeyGroupMessage:Receiving grant for obsolete (old) transfer or got unexpected extra grant. Releasing key group"
                  );
        uStack_10 = 0;
        local_14 = 0xc;
        *param_1 = 0;
        cs_post_message(0x25,&local_14,8);
      }
    }
  }
  else if (((char)param_2[1] == '\x02') && (*param_2 == 0x7e)) {
    if (param_1[1] == 2) {
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,8);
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
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,2);
      log_printf(
                "HandleKeyGroupMessage:Key_Group_2: Receiving grant for obsolete (old) transfer or got unexpected extra grant."
                );
    }
  }
  FUN_ram_0003def8(param_1);
  return;
}


/* ---- disassembly ----
ram:0003dbf2  addi -0x14,sp,sp
ram:0003dbf6  st.w lp,0x10[sp]
ram:0003dbfa  st.w r28,0xc[sp]
ram:0003dbfe  st.w r29,0x8[sp]
ram:0003dc02  mov r6,r29
ram:0003dc04  mov r7,r28
ram:0003dc06  ld.bu 0x4[r28],r10
ram:0003dc0a  cmp r0,r10
ram:0003dc0c  be 0x0003dc1a
ram:0003dc0e  cmp 0x2,r10
ram:0003dc10  bne 0x0003dc16
ram:0003dc12  jr 0x0003dd36
ram:0003dc16  LAB_ram_0003dc16: jr 0x0003dd9a
ram:0003dc1a  LAB_ram_0003dc1a: ld.w 0x0[r28],r17
ram:0003dc1e  cmp 0xc,r17
ram:0003dc20  be 0x0003dc26
ram:0003dc22  jr 0x0003dd9a
ram:0003dc26  LAB_ram_0003dc26: ld.w 0x0[r29],r16
ram:0003dc2a  cmp 0x2,r16
ram:0003dc2c  bne 0x0003dc8c
ram:0003dc2e  ld.w 0xc[r29],r15
ram:0003dc32  ld.bu 0x334[r15],r14
ram:0003dc36  cmp r0,r14
ram:0003dc38  bne 0x0003dc8c
ram:0003dc3a  ld.w 0xc[r29],r13
ram:0003dc3e  ld.bu 0x331[r13],r12
ram:0003dc42  cmp 0xa,r12
ram:0003dc44  bne 0x0003dc8c
ram:0003dc46  ld.bu 0x5[r28],r11
ram:0003dc4a  cmp r0,r11
ram:0003dc4c  be 0x0003dc6e
ram:0003dc4e  jarl 0x0003c54a,lp
ram:0003dc52  mov r10,r6
ram:0003dc54  mov 0x8,r7
ram:0003dc56  jarl 0x0002ea64,lp
ram:0003dc5a  mov 0xcb458,r6
ram:0003dc60  jarl 0x0002eac0,lp
ram:0003dc64  mov 0x1,r10
ram:0003dc66  st.w r10,0x0[r29]
ram:0003dc6a  jr 0x0003dd9a
ram:0003dc6e  LAB_ram_0003dc6e: jarl 0x0003c54a,lp
ram:0003dc72  mov r10,r6
ram:0003dc74  mov 0x1,r7
ram:0003dc76  jarl 0x0002ea64,lp
ram:0003dc7a  mov 0xcb48c,r6
ram:0003dc80  jarl 0x0002eac0,lp
ram:0003dc84  st.w r0,0x0[r29]
ram:0003dc88  jr 0x0003dd9a
ram:0003dc8c  LAB_ram_0003dc8c: ld.bu 0x5[r28],r17
ram:0003dc90  cmp r0,r17
ram:0003dc92  be 0x0003dcc8
ram:0003dc94  jarl 0x0003c54a,lp
ram:0003dc98  mov r10,r6
ram:0003dc9a  mov 0x1,r7
ram:0003dc9c  jarl 0x0002ea64,lp
ram:0003dca0  mov 0xcb4e0,r6
ram:0003dca6  jarl 0x0002eac0,lp
ram:0003dcaa  st.b r0,0x4[sp]
ram:0003dcae  mov 0xc,r16
ram:0003dcb0  st.w r16,0x0[sp]
ram:0003dcb4  st.w r0,0x0[r29]
ram:0003dcb8  movea 0x0,sp,r7
ram:0003dcbc  movea 0x25,r0,r6
ram:0003dcc0  mov 0x8,r8
ram:0003dcc2  jarl 0x0003a250,lp
ram:0003dcc6  br 0x0003dd9a
ram:0003dcc8  LAB_ram_0003dcc8: ld.bu 0x8[r29],r15
ram:0003dccc  add -0x1,r15
ram:0003dcce  st.b r15,0x8[r29]
ram:0003dcd2  ld.bu 0x8[r29],r14
ram:0003dcd6  cmp r0,r14
ram:0003dcd8  bnh 0x0003dd1a
ram:0003dcda  mov 0x2,r13
ram:0003dcdc  st.w r13,0x0[r29]
ram:0003dce0  st.b r0,0x4[sp]
ram:0003dce4  mov 0xc,r12
ram:0003dce6  st.w r12,0x0[sp]
ram:0003dcea  st.b r0,0x5[sp]
ram:0003dcee  jarl 0x0003c54a,lp
ram:0003dcf2  mov r10,r6
ram:0003dcf4  mov 0x1,r7
ram:0003dcf6  jarl 0x0002ea64,lp
ram:0003dcfa  ld.bu 0x8[r29],r11
ram:0003dcfe  mov r11,r7
ram:0003dd00  mov 0xcb420,r6
ram:0003dd06  jarl 0x0002eac0,lp
ram:0003dd0a  movea 0x0,sp,r7
ram:0003dd0e  movea 0x24,r0,r6
ram:0003dd12  mov 0x8,r8
ram:0003dd14  jarl 0x0003a250,lp
ram:0003dd18  br 0x0003dd9a
ram:0003dd1a  LAB_ram_0003dd1a: jarl 0x0003c54a,lp
ram:0003dd1e  mov r10,r6
ram:0003dd20  mov 0x1,r7
ram:0003dd22  jarl 0x0002ea64,lp
ram:0003dd26  mov 0xcb558,r6
ram:0003dd2c  jarl 0x0002eac0,lp
ram:0003dd30  st.w r0,0x0[r29]
ram:0003dd34  br 0x0003dd9a
ram:0003dd36  LAB_ram_0003dd36: ld.w 0x0[r28],r10
ram:0003dd3a  addi -0x7e,r10,r0
ram:0003dd3e  bne 0x0003dd9a
ram:0003dd40  addi 0x4,r29,r17
ram:0003dd44  ld.w 0x0[r17],r16
ram:0003dd48  cmp 0x2,r16
ram:0003dd4a  bne 0x0003dd84
ram:0003dd4c  jarl 0x0003c54a,lp
ram:0003dd50  mov r10,r6
ram:0003dd52  mov 0x8,r7
ram:0003dd54  jarl 0x0002ea64,lp
ram:0003dd58  ld.bu 0x5[r28],r15
ram:0003dd5c  cmp r0,r15
ram:0003dd5e  be 0x0003dd68
ram:0003dd60  mov 0xcb418,r10
ram:0003dd66  br 0x0003dd6e
ram:0003dd68  LAB_ram_0003dd68: mov 0xcb410,r10
ram:0003dd6e  LAB_ram_0003dd6e: mov r10,r7
ram:0003dd70  mov 0xcb5a0,r6
ram:0003dd76  jarl 0x0002eac0,lp
ram:0003dd7a  addi 0x4,r29,r14
ram:0003dd7e  st.w r0,0x0[r14]
ram:0003dd82  br 0x0003dd9a
ram:0003dd84  LAB_ram_0003dd84: jarl 0x0003c54a,lp
ram:0003dd88  mov r10,r6
ram:0003dd8a  mov 0x2,r7
ram:0003dd8c  jarl 0x0002ea64,lp
ram:0003dd90  mov 0xcb5e4,r6
ram:0003dd96  jarl 0x0002eac0,lp
ram:0003dd9a  LAB_ram_0003dd9a: mov r29,r6
ram:0003dd9c  jarl 0x0003def8,lp
ram:0003dda0  ld.w 0x10[sp],lp
ram:0003dda4  ld.w 0x8[sp],r29
ram:0003dda8  ld.w 0xc[sp],r28
ram:0003ddac  addi 0x14,sp,sp
ram:0003ddb0  jmp [lp]
*/
