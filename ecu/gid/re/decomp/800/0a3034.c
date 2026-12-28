// FUN_ram_000a3034 @ ram:000a3034  (346 bytes)

void FUN_ram_000a3034(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (short)param_1 * 0x2c;
  pcVar3 = &DAT_ram_01041774 + iVar2;
  if (*(int *)(&DAT_ram_01041788 + iVar2) == 0) {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("HandleKeyGroupAlarm: Key group 0x%x was idle after alarm",
               *(undefined4 *)(&DAT_ram_01041788 + iVar2),*pcVar3);
    return;
  }
  FUN_ram_0002ed06(DAT_ram_010414e0,1);
  log_printf("HandleKeyGroupAlarm: Alarm triggered for key group 0x%x. State: 0x%x.",param_1,
             *(undefined4 *)(&DAT_ram_01041788 + iVar2));
  uVar1 = *(uint *)(&DAT_ram_01041788 + iVar2);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      *(undefined4 *)(&DAT_ram_01041788 + iVar2) = 0;
      FUN_ram_000a37d6(*(undefined4 *)(&DAT_ram_0104178c + iVar2),*pcVar3,0,0);
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending request in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 < 3) {
      *(undefined4 *)(&DAT_ram_01041788 + iVar2) = 0;
      FUN_ram_000a385c(*(undefined4 *)(&DAT_ram_0104178c + iVar2),*pcVar3,0);
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending transfer in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 == 3) {
      *(undefined4 *)(&DAT_ram_01041788 + iVar2) = 0;
      if (*pcVar3 == '\0') {
        FUN_ram_000a385c(*(undefined4 *)(&DAT_ram_0104178c + iVar2),*pcVar3,0);
      }
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending release in key group 0x%x"
                 ,*pcVar3);
      return;
    }
  }
  FUN_ram_0002ed06(DAT_ram_010414e0,1);
  log_printf("HandleKeyGroupAlarm: Unknown state 0x%x for key group 0x%x after maximum number of retries"
             ,*(undefined4 *)(&DAT_ram_01041788 + iVar2),*pcVar3);
  return;
}


/* ---- disassembly ----
ram:000a3034  add -0xc,sp
ram:000a3036  st.w lp,0x8[sp]
ram:000a303a  st.w r28,0x4[sp]
ram:000a303e  st.w r29,0x0[sp]
ram:000a3042  mov r6,r28
ram:000a3044  mov r28,r17
ram:000a3046  sxh r17
ram:000a3048  mulhi 0x2c,r17,r16
ram:000a304c  mov 0x1041774,r15
ram:000a3052  mov r16,r29
ram:000a3054  add r15,r29
ram:000a3056  ld.w 0x14[r29],r14
ram:000a305a  cmp r0,r14
ram:000a305c  bne 0x000a3062
ram:000a305e  jr 0x000a315c
ram:000a3062  LAB_ram_000a3062: movhi 0x104,r0,r6
ram:000a3066  ld.w 0x14e0[r6],r6
ram:000a306a  mov 0x1,r7
ram:000a306c  jarl 0x0002ed06,lp
ram:000a3070  mov r28,r7
ram:000a3072  ld.w 0x14[r29],r8
ram:000a3076  mov 0xdb938,r6
ram:000a307c  jarl 0x0002ed62,lp
ram:000a3080  ld.w 0x14[r29],r10
ram:000a3084  cmp 0x1,r10
ram:000a3086  bc 0x000a3138
ram:000a3088  be 0x000a3092
ram:000a308a  cmp 0x3,r10
ram:000a308c  bc 0x000a3104
ram:000a308e  be 0x000a30c8
ram:000a3090  br 0x000a3138
ram:000a3092  LAB_ram_000a3092: st.w r0,0x14[r29]
ram:000a3096  ld.w 0x18[r29],r6
ram:000a309a  ld.bu 0x0[r29],r13
ram:000a309e  mov r13,r7
ram:000a30a0  mov 0x0,r8
ram:000a30a2  mov 0x0,r9
ram:000a30a4  jarl 0x000a37d6,lp
ram:000a30a8  movhi 0x104,r0,r6
ram:000a30ac  ld.w 0x14e0[r6],r6
ram:000a30b0  mov 0x1,r7
ram:000a30b2  jarl 0x0002ed06,lp
ram:000a30b6  ld.bu 0x0[r29],r12
ram:000a30ba  mov r12,r7
ram:000a30bc  mov 0xdb980,r6
ram:000a30c2  jarl 0x0002ed62,lp
ram:000a30c6  br 0x000a317e
ram:000a30c8  LAB_ram_000a30c8: st.w r0,0x14[r29]
ram:000a30cc  ld.bu 0x0[r29],r11
ram:000a30d0  cmp r0,r11
ram:000a30d2  bne 0x000a30e4
ram:000a30d4  ld.w 0x18[r29],r6
ram:000a30d8  ld.bu 0x0[r29],r10
ram:000a30dc  mov r10,r7
ram:000a30de  mov 0x0,r8
ram:000a30e0  jarl 0x000a385c,lp
ram:000a30e4  LAB_ram_000a30e4: movhi 0x104,r0,r6
ram:000a30e8  ld.w 0x14e0[r6],r6
ram:000a30ec  mov 0x1,r7
ram:000a30ee  jarl 0x0002ed06,lp
ram:000a30f2  ld.bu 0x0[r29],r17
ram:000a30f6  mov r17,r7
ram:000a30f8  mov 0xdb9d8,r6
ram:000a30fe  jarl 0x0002ed62,lp
ram:000a3102  br 0x000a317e
ram:000a3104  LAB_ram_000a3104: st.w r0,0x14[r29]
ram:000a3108  ld.w 0x18[r29],r6
ram:000a310c  ld.bu 0x0[r29],r16
ram:000a3110  mov r16,r7
ram:000a3112  mov 0x0,r8
ram:000a3114  jarl 0x000a385c,lp
ram:000a3118  movhi 0x104,r0,r6
ram:000a311c  ld.w 0x14e0[r6],r6
ram:000a3120  mov 0x1,r7
ram:000a3122  jarl 0x0002ed06,lp
ram:000a3126  ld.bu 0x0[r29],r15
ram:000a312a  mov r15,r7
ram:000a312c  mov 0xdba30,r6
ram:000a3132  jarl 0x0002ed62,lp
ram:000a3136  br 0x000a317e
ram:000a3138  LAB_ram_000a3138: movhi 0x104,r0,r6
ram:000a313c  ld.w 0x14e0[r6],r6
ram:000a3140  mov 0x1,r7
ram:000a3142  jarl 0x0002ed06,lp
ram:000a3146  ld.w 0x14[r29],r7
ram:000a314a  ld.bu 0x0[r29],r14
ram:000a314e  mov r14,r8
ram:000a3150  mov 0xdba88,r6
ram:000a3156  jarl 0x0002ed62,lp
ram:000a315a  br 0x000a317e
ram:000a315c  LAB_ram_000a315c: movhi 0x104,r0,r6
ram:000a3160  ld.w 0x14e0[r6],r6
ram:000a3164  mov 0x1,r7
ram:000a3166  jarl 0x0002ed06,lp
ram:000a316a  ld.w 0x14[r29],r7
ram:000a316e  ld.bu 0x0[r29],r13
ram:000a3172  mov r13,r8
ram:000a3174  mov 0xdb8fc,r6
ram:000a317a  jarl 0x0002ed62,lp
ram:000a317e  LAB_ram_000a317e: ld.w 0x8[sp],lp
ram:000a3182  ld.w 0x0[sp],r29
ram:000a3186  ld.w 0x4[sp],r28
ram:000a318a  add 0xc,sp
ram:000a318c  jmp [lp]
*/
