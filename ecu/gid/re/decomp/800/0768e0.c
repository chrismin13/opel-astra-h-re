// FUN_ram_000768e0 @ ram:000768e0  (200 bytes)

void FUN_ram_000768e0(int param_1,int param_2)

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
    iVar1 = FUN_ram_0003a638(0x88,&uStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("COutsideAirTemperature::HandleTimerNotification CS_PostMessage failed");
    }
    iVar1 = FUN_ram_0003a638(0x89,&uStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("COutsideAirTemperature::HandleTimerNotification CS_PostMessage failed");
    }
    *(undefined1 *)(param_1 + 0x81) = 1;
    FUN_ram_000710d4(param_1,2);
  }
  FUN_ram_0002ef40("OAT: HandleTimerNotification nPassiveCalc: %i alarmActive: %i\n",
                   *(undefined1 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x7d));
  return;
}


/* ---- disassembly ----
ram:000768e0  add -0xc,sp
ram:000768e2  st.w lp,0x8[sp]
ram:000768e6  st.w r29,0x4[sp]
ram:000768ea  mov r6,r29
ram:000768ec  ld.bu 0x82[r29],r17
ram:000768f0  ld.bu 0x3[r7],r16
ram:000768f4  cmp r16,r17
ram:000768f6  bne 0x00076986
ram:000768f8  ld.bu 0x4[r7],r15
ram:000768fc  addi -0x46,r15,r0
ram:00076900  bne 0x00076986
ram:00076902  mov 0x1,r14
ram:00076904  st.b r14,0x7d[r29]
ram:00076908  mov 0x1,r13
ram:0007690a  st.b r13,0x7e[r29]
ram:0007690e  st.b r0,0x82[r29]
ram:00076912  ld.bu 0x74[r29],r12
ram:00076916  add 0x1,r12
ram:00076918  st.b r12,0x74[r29]
ram:0007691c  mov 0x3,r11
ram:0007691e  st.b r11,0x2[sp]
ram:00076922  movea 0x2,sp,r17
ram:00076926  addi 0x1,r17,r10
ram:0007692a  mov 0x1,r16
ram:0007692c  st.b r16,0x0[r10]
ram:00076930  movea 0x88,r0,r6
ram:00076934  movea 0x2,sp,r7
ram:00076938  mov 0x2,r8
ram:0007693a  jarl 0x0003a638,lp
ram:0007693e  cmp r0,r10
ram:00076940  bne 0x00076954
ram:00076942  mov 0xf,r6
ram:00076944  mov 0x1,r7
ram:00076946  jarl 0x0002ed1a,lp
ram:0007694a  mov 0xd4258,r6
ram:00076950  jarl 0x0002ed62,lp
ram:00076954  LAB_ram_00076954: movea 0x89,r0,r6
ram:00076958  movea 0x2,sp,r7
ram:0007695c  mov 0x2,r8
ram:0007695e  jarl 0x0003a638,lp
ram:00076962  cmp r0,r10
ram:00076964  bne 0x00076978
ram:00076966  mov 0xf,r6
ram:00076968  mov 0x1,r7
ram:0007696a  jarl 0x0002ed1a,lp
ram:0007696e  mov 0xd4258,r6
ram:00076974  jarl 0x0002ed62,lp
ram:00076978  LAB_ram_00076978: mov 0x1,r15
ram:0007697a  st.b r15,0x81[r29]
ram:0007697e  mov r29,r6
ram:00076980  mov 0x2,r7
ram:00076982  jarl 0x000710d4,lp
ram:00076986  LAB_ram_00076986: ld.bu 0x74[r29],r14
ram:0007698a  mov r14,r7
ram:0007698c  ld.bu 0x7d[r29],r13
ram:00076990  mov r13,r8
ram:00076992  mov 0xd4218,r6
ram:00076998  jarl 0x0002ef40,lp
ram:0007699c  ld.w 0x8[sp],lp
ram:000769a0  ld.w 0x4[sp],r29
ram:000769a4  add 0xc,sp
ram:000769a6  jmp [lp]
*/
