// FUN_ram_0003ddb2 @ ram:0003ddb2  (248 bytes)

void FUN_ram_0003ddb2(undefined4 *param_1,int *param_2)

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
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,8);
      log_printf("CalculateState:Release IDX_KEYGROUP_0 (ECC)");
      cs_post_message(0x25,&local_10,8);
    }
    FUN_ram_0003def8(param_1);
  }
  else if (((char)param_2[1] == '\x02') && (*param_2 == 0x7e)) {
    if (param_1[1] == 2) {
      if (*(char *)((int)param_2 + 5) == '\0') {
        uVar1 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar1,1);
        log_printf(
                  "HandleKeyGroupMessage:Got refusal for key group 2 transfer, going to inactive state"
                  );
        param_1[1] = 0;
      }
      else {
        uVar1 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar1,8);
        log_printf("HandleKeyGroupMessage:KeyGroup_2 GROUPSTATE_ACTIVE");
        param_1[1] = 1;
      }
      FUN_ram_0003def8(param_1);
    }
    else {
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,1);
      log_printf(
                "HandleKeyGroupMessage:Got refusal for obsolete (old) transfer (key group 2) or got unexpected extra grant. Staying in current state"
                );
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003ddb2  add -0x10,sp
ram:0003ddb4  st.w lp,0xc[sp]
ram:0003ddb8  st.w r29,0x8[sp]
ram:0003ddbc  mov r6,r29
ram:0003ddbe  ld.bu 0x4[r7],r10
ram:0003ddc2  cmp r0,r10
ram:0003ddc4  be 0x0003ddcc
ram:0003ddc6  cmp 0x2,r10
ram:0003ddc8  be 0x0003de20
ram:0003ddca  br 0x0003de9c
ram:0003ddcc  LAB_ram_0003ddcc: ld.bu 0x5[r7],r17
ram:0003ddd0  cmp r0,r17
ram:0003ddd2  bne 0x0003de18
ram:0003ddd4  ld.bu 0x8[r29],r16
ram:0003ddd8  add -0x1,r16
ram:0003ddda  st.b r16,0x8[r29]
ram:0003ddde  ld.bu 0x8[r29],r15
ram:0003dde2  cmp r0,r15
ram:0003dde4  bnh 0x0003de18
ram:0003dde6  st.w r0,0x0[r29]
ram:0003ddea  st.b r0,0x4[sp]
ram:0003ddee  mov 0xc,r14
ram:0003ddf0  st.w r14,0x0[sp]
ram:0003ddf4  jarl 0x0003c54a,lp
ram:0003ddf8  mov r10,r6
ram:0003ddfa  mov 0x8,r7
ram:0003ddfc  jarl 0x0002ea64,lp
ram:0003de00  mov 0xcb654,r6
ram:0003de06  jarl 0x0002eac0,lp
ram:0003de0a  movea 0x0,sp,r7
ram:0003de0e  movea 0x25,r0,r6
ram:0003de12  mov 0x8,r8
ram:0003de14  jarl 0x0003a250,lp
ram:0003de18  LAB_ram_0003de18: mov r29,r6
ram:0003de1a  jarl 0x0003def8,lp
ram:0003de1e  br 0x0003de9c
ram:0003de20  LAB_ram_0003de20: ld.w 0x0[r7],r13
ram:0003de24  addi -0x7e,r13,r0
ram:0003de28  bne 0x0003de9c
ram:0003de2a  addi 0x4,r29,r12
ram:0003de2e  ld.w 0x0[r12],r11
ram:0003de32  cmp 0x2,r11
ram:0003de34  bne 0x0003de86
ram:0003de36  ld.bu 0x5[r7],r10
ram:0003de3a  cmp r0,r10
ram:0003de3c  be 0x0003de60
ram:0003de3e  jarl 0x0003c54a,lp
ram:0003de42  mov r10,r6
ram:0003de44  mov 0x8,r7
ram:0003de46  jarl 0x0002ea64,lp
ram:0003de4a  mov 0xcb680,r6
ram:0003de50  jarl 0x0002eac0,lp
ram:0003de54  addi 0x4,r29,r17
ram:0003de58  mov 0x1,r16
ram:0003de5a  st.w r16,0x0[r17]
ram:0003de5e  br 0x0003de7e
ram:0003de60  LAB_ram_0003de60: jarl 0x0003c54a,lp
ram:0003de64  mov r10,r6
ram:0003de66  mov 0x1,r7
ram:0003de68  jarl 0x0002ea64,lp
ram:0003de6c  mov 0xcb6b4,r6
ram:0003de72  jarl 0x0002eac0,lp
ram:0003de76  addi 0x4,r29,r15
ram:0003de7a  st.w r0,0x0[r15]
ram:0003de7e  LAB_ram_0003de7e: mov r29,r6
ram:0003de80  jarl 0x0003def8,lp
ram:0003de84  br 0x0003de9c
ram:0003de86  LAB_ram_0003de86: jarl 0x0003c54a,lp
ram:0003de8a  mov r10,r6
ram:0003de8c  mov 0x1,r7
ram:0003de8e  jarl 0x0002ea64,lp
ram:0003de92  mov 0xcb708,r6
ram:0003de98  jarl 0x0002eac0,lp
ram:0003de9c  LAB_ram_0003de9c: ld.w 0xc[sp],lp
ram:0003dea0  ld.w 0x8[sp],r29
ram:0003dea4  addi 0x10,sp,sp
ram:0003dea8  jmp [lp]
*/
