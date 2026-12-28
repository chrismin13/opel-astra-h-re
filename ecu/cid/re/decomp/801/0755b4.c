// COutsideAirTemperature_HandleTimerNotification @ ram:000755b4  (200 bytes)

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
ram:000755b4  add -0xc,sp
ram:000755b6  st.w lp,0x8[sp]
ram:000755ba  st.w r29,0x4[sp]
ram:000755be  mov r6,r29
ram:000755c0  ld.bu 0x82[r29],r17
ram:000755c4  ld.bu 0x3[r7],r16
ram:000755c8  cmp r16,r17
ram:000755ca  bne 0x0007565a
ram:000755cc  ld.bu 0x4[r7],r15
ram:000755d0  addi -0x46,r15,r0
ram:000755d4  bne 0x0007565a
ram:000755d6  mov 0x1,r14
ram:000755d8  st.b r14,0x7d[r29]
ram:000755dc  mov 0x1,r13
ram:000755de  st.b r13,0x7e[r29]
ram:000755e2  st.b r0,0x82[r29]
ram:000755e6  ld.bu 0x74[r29],r12
ram:000755ea  add 0x1,r12
ram:000755ec  st.b r12,0x74[r29]
ram:000755f0  mov 0x3,r11
ram:000755f2  st.b r11,0x2[sp]
ram:000755f6  movea 0x2,sp,r17
ram:000755fa  addi 0x1,r17,r10
ram:000755fe  mov 0x1,r16
ram:00075600  st.b r16,0x0[r10]
ram:00075604  movea 0x88,r0,r6
ram:00075608  movea 0x2,sp,r7
ram:0007560c  mov 0x2,r8
ram:0007560e  jarl 0x00039c00,lp
ram:00075612  cmp r0,r10
ram:00075614  bne 0x00075628
ram:00075616  mov 0xf,r6
ram:00075618  mov 0x1,r7
ram:0007561a  jarl 0x0002e1e8,lp
ram:0007561e  mov 0xd0c58,r6
ram:00075624  jarl 0x0002e230,lp
ram:00075628  LAB_ram_00075628: movea 0x89,r0,r6
ram:0007562c  movea 0x2,sp,r7
ram:00075630  mov 0x2,r8
ram:00075632  jarl 0x00039c00,lp
ram:00075636  cmp r0,r10
ram:00075638  bne 0x0007564c
ram:0007563a  mov 0xf,r6
ram:0007563c  mov 0x1,r7
ram:0007563e  jarl 0x0002e1e8,lp
ram:00075642  mov 0xd0c58,r6
ram:00075648  jarl 0x0002e230,lp
ram:0007564c  LAB_ram_0007564c: mov 0x1,r15
ram:0007564e  st.b r15,0x81[r29]
ram:00075652  mov r29,r6
ram:00075654  mov 0x2,r7
ram:00075656  jarl 0x0006f9c2,lp
ram:0007565a  LAB_ram_0007565a: ld.bu 0x74[r29],r14
ram:0007565e  mov r14,r7
ram:00075660  ld.bu 0x7d[r29],r13
ram:00075664  mov r13,r8
ram:00075666  mov 0xd0c18,r6
ram:0007566c  jarl 0x0002e40e,lp
ram:00075670  ld.w 0x8[sp],lp
ram:00075674  ld.w 0x4[sp],r29
ram:00075678  add 0xc,sp
ram:0007567a  jmp [lp]
*/
