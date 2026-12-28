// COutsideAirTemperature_MSG_CD_DELETE_TIMER @ ram:0007568e  (158 bytes)

/* Deletes the wake-up timer */

void COutsideAirTemperature_MSG_CD_DELETE_TIMER(int param_1,char param_2)

{
  int iVar1;
  undefined1 auStack_14 [3];
  undefined1 uStack_11;
  undefined1 uStack_10;
  
  log_begin(0xf,8);
  log_printf("OAT: SetIllumination: %i",param_2);
  *(bool *)(param_1 + 0x7f) = param_2 == '\0';
  if (param_2 != '\0') {
    CBcFunction_SetState(param_1,2);
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x81) = 1;
    if (*(char *)(param_1 + 0x82) != '\0') {
      uStack_11 = *(undefined1 *)(param_1 + 0x82);
      uStack_10 = 0x46;
      iVar1 = cs_post_message(0xdb,auStack_14,5);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("COutsideAirTemperature::MSG_CD_DELETE_TIMER CS_PostMessage failed");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007568e  addi -0x14,sp,sp
ram:00075692  st.w lp,0x10[sp]
ram:00075696  st.w r28,0xc[sp]
ram:0007569a  st.w r29,0x8[sp]
ram:0007569e  mov r6,r29
ram:000756a0  mov r7,r28
ram:000756a2  zxb r28
ram:000756a4  mov 0xf,r6
ram:000756a6  mov 0x8,r7
ram:000756a8  jarl 0x0002e1e8,lp
ram:000756ac  mov r28,r17
ram:000756ae  mov r17,r7
ram:000756b0  mov 0xd0ca0,r6
ram:000756b6  jarl 0x0002e230,lp
ram:000756ba  mov r28,r16
ram:000756bc  cmp r0,r16
ram:000756be  setfe r10
ram:000756c2  st.b r10,0x7f[r29]
ram:000756c6  mov r28,r15
ram:000756c8  cmp r0,r15
ram:000756ca  be 0x0007571a
ram:000756cc  mov r29,r6
ram:000756ce  mov 0x2,r7
ram:000756d0  jarl 0x0006f9c2,lp
ram:000756d4  st.b r0,0x74[r29]
ram:000756d8  mov 0x1,r14
ram:000756da  st.b r14,0x81[r29]
ram:000756de  ld.bu 0x82[r29],r13
ram:000756e2  cmp r0,r13
ram:000756e4  be 0x0007571a
ram:000756e6  ld.bu 0x82[r29],r12
ram:000756ea  st.b r12,0x3[sp]
ram:000756ee  movea 0x46,r0,r11
ram:000756f2  st.b r11,0x4[sp]
ram:000756f6  movea 0x0,sp,r7
ram:000756fa  movea 0xdb,r0,r6
ram:000756fe  mov 0x5,r8
ram:00075700  jarl 0x00039c00,lp
ram:00075704  cmp r0,r10
ram:00075706  bne 0x0007571a
ram:00075708  mov 0xf,r6
ram:0007570a  mov 0x1,r7
ram:0007570c  jarl 0x0002e1e8,lp
ram:00075710  mov 0xd0cbc,r6
ram:00075716  jarl 0x0002e230,lp
ram:0007571a  LAB_ram_0007571a: ld.w 0x10[sp],lp
ram:0007571e  ld.w 0x8[sp],r29
ram:00075722  ld.w 0xc[sp],r28
ram:00075726  addi 0x14,sp,sp
ram:0007572a  jmp [lp]
*/
