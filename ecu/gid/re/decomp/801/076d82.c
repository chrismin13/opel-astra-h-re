// FUN_ram_00076d82 @ ram:00076d82  (200 bytes)

void FUN_ram_00076d82(int param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_a;
  undefined1 local_9;
  
  if ((*(char *)(param_1 + 0x82) == *(char *)(param_2 + 3)) && (*(char *)(param_2 + 4) == 'F')) {
    *(undefined1 *)(param_1 + 0x7d) = 1;
    *(undefined1 *)(param_1 + 0x7e) = 1;
    *(undefined1 *)(param_1 + 0x82) = 0;
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + '\x01';
    uStack_a = 3;
    local_9 = 1;
    iVar1 = FUN_ram_0003a3a2(0x88,&uStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("COutsideAirTemperature::HandleTimerNotification CS_PostMessage failed");
    }
    iVar1 = FUN_ram_0003a3a2(0x89,&uStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("COutsideAirTemperature::HandleTimerNotification CS_PostMessage failed");
    }
    *(undefined1 *)(param_1 + 0x81) = 1;
    FUN_ram_00071190(param_1,2);
  }
  FUN_ram_0002ec9e("OAT: HandleTimerNotification nPassiveCalc: %i alarmActive: %i\n",
                   *(undefined1 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x7d));
  return;
}


/* ---- disassembly ----
ram:00076d82  add -0xc,sp
ram:00076d84  st.w lp,0x8[sp]
ram:00076d88  st.w r29,0x4[sp]
ram:00076d8c  mov r6,r29
ram:00076d8e  ld.bu 0x82[r29],r17
ram:00076d92  ld.bu 0x3[r7],r16
ram:00076d96  cmp r16,r17
ram:00076d98  bne 0x00076e28
ram:00076d9a  ld.bu 0x4[r7],r15
ram:00076d9e  addi -0x46,r15,r0
ram:00076da2  bne 0x00076e28
ram:00076da4  mov 0x1,r14
ram:00076da6  st.b r14,0x7d[r29]
ram:00076daa  mov 0x1,r13
ram:00076dac  st.b r13,0x7e[r29]
ram:00076db0  st.b r0,0x82[r29]
ram:00076db4  ld.bu 0x74[r29],r12
ram:00076db8  add 0x1,r12
ram:00076dba  st.b r12,0x74[r29]
ram:00076dbe  mov 0x3,r11
ram:00076dc0  st.b r11,0x2[sp]
ram:00076dc4  movea 0x2,sp,r17
ram:00076dc8  addi 0x1,r17,r10
ram:00076dcc  mov 0x1,r16
ram:00076dce  st.b r16,0x0[r10]
ram:00076dd2  movea 0x88,r0,r6
ram:00076dd6  movea 0x2,sp,r7
ram:00076dda  mov 0x2,r8
ram:00076ddc  jarl 0x0003a3a2,lp
ram:00076de0  cmp r0,r10
ram:00076de2  bne 0x00076df6
ram:00076de4  mov 0xf,r6
ram:00076de6  mov 0x1,r7
ram:00076de8  jarl 0x0002ea78,lp
ram:00076dec  mov 0xd5394,r6
ram:00076df2  jarl 0x0002eac0,lp
ram:00076df6  LAB_ram_00076df6: movea 0x89,r0,r6
ram:00076dfa  movea 0x2,sp,r7
ram:00076dfe  mov 0x2,r8
ram:00076e00  jarl 0x0003a3a2,lp
ram:00076e04  cmp r0,r10
ram:00076e06  bne 0x00076e1a
ram:00076e08  mov 0xf,r6
ram:00076e0a  mov 0x1,r7
ram:00076e0c  jarl 0x0002ea78,lp
ram:00076e10  mov 0xd5394,r6
ram:00076e16  jarl 0x0002eac0,lp
ram:00076e1a  LAB_ram_00076e1a: mov 0x1,r15
ram:00076e1c  st.b r15,0x81[r29]
ram:00076e20  mov r29,r6
ram:00076e22  mov 0x2,r7
ram:00076e24  jarl 0x00071190,lp
ram:00076e28  LAB_ram_00076e28: ld.bu 0x74[r29],r14
ram:00076e2c  mov r14,r7
ram:00076e2e  ld.bu 0x7d[r29],r13
ram:00076e32  mov r13,r8
ram:00076e34  mov 0xd5354,r6
ram:00076e3a  jarl 0x0002ec9e,lp
ram:00076e3e  ld.w 0x8[sp],lp
ram:00076e42  ld.w 0x4[sp],r29
ram:00076e46  add 0xc,sp
ram:00076e48  jmp [lp]
*/
