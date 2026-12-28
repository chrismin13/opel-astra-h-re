// COutsideAirTemperature_HandleTimerNotification @ ram:0007502a  (200 bytes)

/* 15-minute wake-up while parked */

void COutsideAirTemperature_HandleTimerNotification(int param_1,int param_2)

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
    iVar1 = cs_post_message(0x88,&uStack_a,2);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("COutsideAirTemperature::HandleTimerNotification CS_PostMessage failed");
    }
    iVar1 = cs_post_message(0x89,&uStack_a,2);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("COutsideAirTemperature::HandleTimerNotification CS_PostMessage failed");
    }
    *(undefined1 *)(param_1 + 0x81) = 1;
    CBcFunction_SetState(param_1,2);
  }
  log_info("OAT: HandleTimerNotification nPassiveCalc: %i alarmActive: %i\n",
           *(undefined1 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x7d));
  return;
}


/* ---- disassembly ----
ram:0007502a  add -0xc,sp
ram:0007502c  st.w lp,0x8[sp]
ram:00075030  st.w r29,0x4[sp]
ram:00075034  mov r6,r29
ram:00075036  ld.bu 0x82[r29],r17
ram:0007503a  ld.bu 0x3[r7],r16
ram:0007503e  cmp r16,r17
ram:00075040  bne 0x000750d0
ram:00075042  ld.bu 0x4[r7],r15
ram:00075046  addi -0x46,r15,r0
ram:0007504a  bne 0x000750d0
ram:0007504c  mov 0x1,r14
ram:0007504e  st.b r14,0x7d[r29]
ram:00075052  mov 0x1,r13
ram:00075054  st.b r13,0x7e[r29]
ram:00075058  st.b r0,0x82[r29]
ram:0007505c  ld.bu 0x74[r29],r12
ram:00075060  add 0x1,r12
ram:00075062  st.b r12,0x74[r29]
ram:00075066  mov 0x3,r11
ram:00075068  st.b r11,0x2[sp]
ram:0007506c  movea 0x2,sp,r17
ram:00075070  addi 0x1,r17,r10
ram:00075074  mov 0x1,r16
ram:00075076  st.b r16,0x0[r10]
ram:0007507a  movea 0x88,r0,r6
ram:0007507e  movea 0x2,sp,r7
ram:00075082  mov 0x2,r8
ram:00075084  jarl 0x00039be2,lp
ram:00075088  cmp r0,r10
ram:0007508a  bne 0x0007509e
ram:0007508c  mov 0xf,r6
ram:0007508e  mov 0x1,r7
ram:00075090  jarl 0x0002e1d6,lp
ram:00075094  mov 0xcfc04,r6
ram:0007509a  jarl 0x0002e21e,lp
ram:0007509e  LAB_ram_0007509e: movea 0x89,r0,r6
ram:000750a2  movea 0x2,sp,r7
ram:000750a6  mov 0x2,r8
ram:000750a8  jarl 0x00039be2,lp
ram:000750ac  cmp r0,r10
ram:000750ae  bne 0x000750c2
ram:000750b0  mov 0xf,r6
ram:000750b2  mov 0x1,r7
ram:000750b4  jarl 0x0002e1d6,lp
ram:000750b8  mov 0xcfc04,r6
ram:000750be  jarl 0x0002e21e,lp
ram:000750c2  LAB_ram_000750c2: mov 0x1,r15
ram:000750c4  st.b r15,0x81[r29]
ram:000750c8  mov r29,r6
ram:000750ca  mov 0x2,r7
ram:000750cc  jarl 0x0006f81e,lp
ram:000750d0  LAB_ram_000750d0: ld.bu 0x74[r29],r14
ram:000750d4  mov r14,r7
ram:000750d6  ld.bu 0x7d[r29],r13
ram:000750da  mov r13,r8
ram:000750dc  mov 0xcfbc4,r6
ram:000750e2  jarl 0x0002e3fc,lp
ram:000750e6  ld.w 0x8[sp],lp
ram:000750ea  ld.w 0x4[sp],r29
ram:000750ee  add 0xc,sp
ram:000750f0  jmp [lp]
*/
