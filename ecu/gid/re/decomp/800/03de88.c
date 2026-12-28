// FUN_ram_0003de88 @ ram:0003de88  (448 bytes)

void FUN_ram_0003de88(int *param_1,int *param_2)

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
          uVar1 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar1,1);
          log_printf(
                    "HandleKeyGroupMessage:Got refusal for key group 0 transfer, going to inactive state"
                    );
          *param_1 = 0;
        }
        else {
          uVar1 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar1,8);
          log_printf("HandleKeyGroupMessage:KeyGroup_0 GROUPSTATE_ACTIVE");
          *param_1 = 1;
        }
      }
      else if (*(char *)((int)param_2 + 5) == '\0') {
        *(char *)(param_1 + 2) = (char)param_1[2] + -1;
        if ((char)param_1[2] == '\0') {
          uVar1 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar1,1);
          log_printf("Failed requesting IDX_KEYGROUP_0 (ECC) (no tries left). Resetting state");
          *param_1 = 0;
        }
        else {
          *param_1 = 2;
          uStack_10 = 0;
          local_14 = 0xc;
          uStack_f = 0;
          uVar1 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar1,1);
          log_printf("Requesting IDX_KEYGROUP_0 (ECC) again (%d retries left)",(char)param_1[2]);
          cs_post_message(0x24,&local_14,8);
        }
      }
      else {
        uVar1 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar1,1);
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
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,8);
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
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,2);
      log_printf(
                "HandleKeyGroupMessage:Key_Group_2: Receiving grant for obsolete (old) transfer or got unexpected extra grant."
                );
    }
  }
  FUN_ram_0003e18e(param_1);
  return;
}


/* ---- disassembly ----
ram:0003de88  addi -0x14,sp,sp
ram:0003de8c  st.w lp,0x10[sp]
ram:0003de90  st.w r28,0xc[sp]
ram:0003de94  st.w r29,0x8[sp]
ram:0003de98  mov r6,r29
ram:0003de9a  mov r7,r28
ram:0003de9c  ld.bu 0x4[r28],r10
ram:0003dea0  cmp r0,r10
ram:0003dea2  be 0x0003deb0
ram:0003dea4  cmp 0x2,r10
ram:0003dea6  bne 0x0003deac
ram:0003dea8  jr 0x0003dfcc
ram:0003deac  LAB_ram_0003deac: jr 0x0003e030
ram:0003deb0  LAB_ram_0003deb0: ld.w 0x0[r28],r17
ram:0003deb4  cmp 0xc,r17
ram:0003deb6  be 0x0003debc
ram:0003deb8  jr 0x0003e030
ram:0003debc  LAB_ram_0003debc: ld.w 0x0[r29],r16
ram:0003dec0  cmp 0x2,r16
ram:0003dec2  bne 0x0003df22
ram:0003dec4  ld.w 0xc[r29],r15
ram:0003dec8  ld.bu 0x334[r15],r14
ram:0003decc  cmp r0,r14
ram:0003dece  bne 0x0003df22
ram:0003ded0  ld.w 0xc[r29],r13
ram:0003ded4  ld.bu 0x331[r13],r12
ram:0003ded8  cmp 0xa,r12
ram:0003deda  bne 0x0003df22
ram:0003dedc  ld.bu 0x5[r28],r11
ram:0003dee0  cmp r0,r11
ram:0003dee2  be 0x0003df04
ram:0003dee4  jarl 0x0003c7e0,lp
ram:0003dee8  mov r10,r6
ram:0003deea  mov 0x8,r7
ram:0003deec  jarl 0x0002ed06,lp
ram:0003def0  mov 0xca600,r6
ram:0003def6  jarl 0x0002ed62,lp
ram:0003defa  mov 0x1,r10
ram:0003defc  st.w r10,0x0[r29]
ram:0003df00  jr 0x0003e030
ram:0003df04  LAB_ram_0003df04: jarl 0x0003c7e0,lp
ram:0003df08  mov r10,r6
ram:0003df0a  mov 0x1,r7
ram:0003df0c  jarl 0x0002ed06,lp
ram:0003df10  mov 0xca634,r6
ram:0003df16  jarl 0x0002ed62,lp
ram:0003df1a  st.w r0,0x0[r29]
ram:0003df1e  jr 0x0003e030
ram:0003df22  LAB_ram_0003df22: ld.bu 0x5[r28],r17
ram:0003df26  cmp r0,r17
ram:0003df28  be 0x0003df5e
ram:0003df2a  jarl 0x0003c7e0,lp
ram:0003df2e  mov r10,r6
ram:0003df30  mov 0x1,r7
ram:0003df32  jarl 0x0002ed06,lp
ram:0003df36  mov 0xca688,r6
ram:0003df3c  jarl 0x0002ed62,lp
ram:0003df40  st.b r0,0x4[sp]
ram:0003df44  mov 0xc,r16
ram:0003df46  st.w r16,0x0[sp]
ram:0003df4a  st.w r0,0x0[r29]
ram:0003df4e  movea 0x0,sp,r7
ram:0003df52  movea 0x25,r0,r6
ram:0003df56  mov 0x8,r8
ram:0003df58  jarl 0x0003a4e6,lp
ram:0003df5c  br 0x0003e030
ram:0003df5e  LAB_ram_0003df5e: ld.bu 0x8[r29],r15
ram:0003df62  add -0x1,r15
ram:0003df64  st.b r15,0x8[r29]
ram:0003df68  ld.bu 0x8[r29],r14
ram:0003df6c  cmp r0,r14
ram:0003df6e  bnh 0x0003dfb0
ram:0003df70  mov 0x2,r13
ram:0003df72  st.w r13,0x0[r29]
ram:0003df76  st.b r0,0x4[sp]
ram:0003df7a  mov 0xc,r12
ram:0003df7c  st.w r12,0x0[sp]
ram:0003df80  st.b r0,0x5[sp]
ram:0003df84  jarl 0x0003c7e0,lp
ram:0003df88  mov r10,r6
ram:0003df8a  mov 0x1,r7
ram:0003df8c  jarl 0x0002ed06,lp
ram:0003df90  ld.bu 0x8[r29],r11
ram:0003df94  mov r11,r7
ram:0003df96  mov 0xca5c8,r6
ram:0003df9c  jarl 0x0002ed62,lp
ram:0003dfa0  movea 0x0,sp,r7
ram:0003dfa4  movea 0x24,r0,r6
ram:0003dfa8  mov 0x8,r8
ram:0003dfaa  jarl 0x0003a4e6,lp
ram:0003dfae  br 0x0003e030
ram:0003dfb0  LAB_ram_0003dfb0: jarl 0x0003c7e0,lp
ram:0003dfb4  mov r10,r6
ram:0003dfb6  mov 0x1,r7
ram:0003dfb8  jarl 0x0002ed06,lp
ram:0003dfbc  mov 0xca700,r6
ram:0003dfc2  jarl 0x0002ed62,lp
ram:0003dfc6  st.w r0,0x0[r29]
ram:0003dfca  br 0x0003e030
ram:0003dfcc  LAB_ram_0003dfcc: ld.w 0x0[r28],r10
ram:0003dfd0  addi -0x7e,r10,r0
ram:0003dfd4  bne 0x0003e030
ram:0003dfd6  addi 0x4,r29,r17
ram:0003dfda  ld.w 0x0[r17],r16
ram:0003dfde  cmp 0x2,r16
ram:0003dfe0  bne 0x0003e01a
ram:0003dfe2  jarl 0x0003c7e0,lp
ram:0003dfe6  mov r10,r6
ram:0003dfe8  mov 0x8,r7
ram:0003dfea  jarl 0x0002ed06,lp
ram:0003dfee  ld.bu 0x5[r28],r15
ram:0003dff2  cmp r0,r15
ram:0003dff4  be 0x0003dffe
ram:0003dff6  mov 0xca5c0,r10
ram:0003dffc  br 0x0003e004
ram:0003dffe  LAB_ram_0003dffe: mov 0xca5b8,r10
ram:0003e004  LAB_ram_0003e004: mov r10,r7
ram:0003e006  mov 0xca748,r6
ram:0003e00c  jarl 0x0002ed62,lp
ram:0003e010  addi 0x4,r29,r14
ram:0003e014  st.w r0,0x0[r14]
ram:0003e018  br 0x0003e030
ram:0003e01a  LAB_ram_0003e01a: jarl 0x0003c7e0,lp
ram:0003e01e  mov r10,r6
ram:0003e020  mov 0x2,r7
ram:0003e022  jarl 0x0002ed06,lp
ram:0003e026  mov 0xca78c,r6
ram:0003e02c  jarl 0x0002ed62,lp
ram:0003e030  LAB_ram_0003e030: mov r29,r6
ram:0003e032  jarl 0x0003e18e,lp
ram:0003e036  ld.w 0x10[sp],lp
ram:0003e03a  ld.w 0x8[sp],r29
ram:0003e03e  ld.w 0xc[sp],r28
ram:0003e042  addi 0x14,sp,sp
ram:0003e046  jmp [lp]
*/
