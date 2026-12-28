// FUN_ram_0003e048 @ ram:0003e048  (248 bytes)

void FUN_ram_0003e048(undefined4 *param_1,int *param_2)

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
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,8);
      log_printf("CalculateState:Release IDX_KEYGROUP_0 (ECC)");
      cs_post_message(0x25,&local_10,8);
    }
    FUN_ram_0003e18e(param_1);
  }
  else if (((char)param_2[1] == '\x02') && (*param_2 == 0x7e)) {
    if (param_1[1] == 2) {
      if (*(char *)((int)param_2 + 5) == '\0') {
        uVar1 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar1,1);
        log_printf(
                  "HandleKeyGroupMessage:Got refusal for key group 2 transfer, going to inactive state"
                  );
        param_1[1] = 0;
      }
      else {
        uVar1 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar1,8);
        log_printf("HandleKeyGroupMessage:KeyGroup_2 GROUPSTATE_ACTIVE");
        param_1[1] = 1;
      }
      FUN_ram_0003e18e(param_1);
    }
    else {
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,1);
      log_printf(
                "HandleKeyGroupMessage:Got refusal for obsolete (old) transfer (key group 2) or got unexpected extra grant. Staying in current state"
                );
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003e048  add -0x10,sp
ram:0003e04a  st.w lp,0xc[sp]
ram:0003e04e  st.w r29,0x8[sp]
ram:0003e052  mov r6,r29
ram:0003e054  ld.bu 0x4[r7],r10
ram:0003e058  cmp r0,r10
ram:0003e05a  be 0x0003e062
ram:0003e05c  cmp 0x2,r10
ram:0003e05e  be 0x0003e0b6
ram:0003e060  br 0x0003e132
ram:0003e062  LAB_ram_0003e062: ld.bu 0x5[r7],r17
ram:0003e066  cmp r0,r17
ram:0003e068  bne 0x0003e0ae
ram:0003e06a  ld.bu 0x8[r29],r16
ram:0003e06e  add -0x1,r16
ram:0003e070  st.b r16,0x8[r29]
ram:0003e074  ld.bu 0x8[r29],r15
ram:0003e078  cmp r0,r15
ram:0003e07a  bnh 0x0003e0ae
ram:0003e07c  st.w r0,0x0[r29]
ram:0003e080  st.b r0,0x4[sp]
ram:0003e084  mov 0xc,r14
ram:0003e086  st.w r14,0x0[sp]
ram:0003e08a  jarl 0x0003c7e0,lp
ram:0003e08e  mov r10,r6
ram:0003e090  mov 0x8,r7
ram:0003e092  jarl 0x0002ed06,lp
ram:0003e096  mov 0xca7fc,r6
ram:0003e09c  jarl 0x0002ed62,lp
ram:0003e0a0  movea 0x0,sp,r7
ram:0003e0a4  movea 0x25,r0,r6
ram:0003e0a8  mov 0x8,r8
ram:0003e0aa  jarl 0x0003a4e6,lp
ram:0003e0ae  LAB_ram_0003e0ae: mov r29,r6
ram:0003e0b0  jarl 0x0003e18e,lp
ram:0003e0b4  br 0x0003e132
ram:0003e0b6  LAB_ram_0003e0b6: ld.w 0x0[r7],r13
ram:0003e0ba  addi -0x7e,r13,r0
ram:0003e0be  bne 0x0003e132
ram:0003e0c0  addi 0x4,r29,r12
ram:0003e0c4  ld.w 0x0[r12],r11
ram:0003e0c8  cmp 0x2,r11
ram:0003e0ca  bne 0x0003e11c
ram:0003e0cc  ld.bu 0x5[r7],r10
ram:0003e0d0  cmp r0,r10
ram:0003e0d2  be 0x0003e0f6
ram:0003e0d4  jarl 0x0003c7e0,lp
ram:0003e0d8  mov r10,r6
ram:0003e0da  mov 0x8,r7
ram:0003e0dc  jarl 0x0002ed06,lp
ram:0003e0e0  mov 0xca828,r6
ram:0003e0e6  jarl 0x0002ed62,lp
ram:0003e0ea  addi 0x4,r29,r17
ram:0003e0ee  mov 0x1,r16
ram:0003e0f0  st.w r16,0x0[r17]
ram:0003e0f4  br 0x0003e114
ram:0003e0f6  LAB_ram_0003e0f6: jarl 0x0003c7e0,lp
ram:0003e0fa  mov r10,r6
ram:0003e0fc  mov 0x1,r7
ram:0003e0fe  jarl 0x0002ed06,lp
ram:0003e102  mov 0xca85c,r6
ram:0003e108  jarl 0x0002ed62,lp
ram:0003e10c  addi 0x4,r29,r15
ram:0003e110  st.w r0,0x0[r15]
ram:0003e114  LAB_ram_0003e114: mov r29,r6
ram:0003e116  jarl 0x0003e18e,lp
ram:0003e11a  br 0x0003e132
ram:0003e11c  LAB_ram_0003e11c: jarl 0x0003c7e0,lp
ram:0003e120  mov r10,r6
ram:0003e122  mov 0x1,r7
ram:0003e124  jarl 0x0002ed06,lp
ram:0003e128  mov 0xca8b0,r6
ram:0003e12e  jarl 0x0002ed62,lp
ram:0003e132  LAB_ram_0003e132: ld.w 0xc[sp],lp
ram:0003e136  ld.w 0x8[sp],r29
ram:0003e13a  addi 0x10,sp,sp
ram:0003e13e  jmp [lp]
*/
