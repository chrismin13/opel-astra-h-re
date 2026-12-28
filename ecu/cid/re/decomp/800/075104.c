// COutsideAirTemperature_MSG_CD_DELETE_TIMER @ ram:00075104  (158 bytes)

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
ram:00075104  addi -0x14,sp,sp
ram:00075108  st.w lp,0x10[sp]
ram:0007510c  st.w r28,0xc[sp]
ram:00075110  st.w r29,0x8[sp]
ram:00075114  mov r6,r29
ram:00075116  mov r7,r28
ram:00075118  zxb r28
ram:0007511a  mov 0xf,r6
ram:0007511c  mov 0x8,r7
ram:0007511e  jarl 0x0002e1d6,lp
ram:00075122  mov r28,r17
ram:00075124  mov r17,r7
ram:00075126  mov 0xcfc4c,r6
ram:0007512c  jarl 0x0002e21e,lp
ram:00075130  mov r28,r16
ram:00075132  cmp r0,r16
ram:00075134  setfe r10
ram:00075138  st.b r10,0x7f[r29]
ram:0007513c  mov r28,r15
ram:0007513e  cmp r0,r15
ram:00075140  be 0x00075190
ram:00075142  mov r29,r6
ram:00075144  mov 0x2,r7
ram:00075146  jarl 0x0006f81e,lp
ram:0007514a  st.b r0,0x74[r29]
ram:0007514e  mov 0x1,r14
ram:00075150  st.b r14,0x81[r29]
ram:00075154  ld.bu 0x82[r29],r13
ram:00075158  cmp r0,r13
ram:0007515a  be 0x00075190
ram:0007515c  ld.bu 0x82[r29],r12
ram:00075160  st.b r12,0x3[sp]
ram:00075164  movea 0x46,r0,r11
ram:00075168  st.b r11,0x4[sp]
ram:0007516c  movea 0x0,sp,r7
ram:00075170  movea 0xdb,r0,r6
ram:00075174  mov 0x5,r8
ram:00075176  jarl 0x00039be2,lp
ram:0007517a  cmp r0,r10
ram:0007517c  bne 0x00075190
ram:0007517e  mov 0xf,r6
ram:00075180  mov 0x1,r7
ram:00075182  jarl 0x0002e1d6,lp
ram:00075186  mov 0xcfc68,r6
ram:0007518c  jarl 0x0002e21e,lp
ram:00075190  LAB_ram_00075190: ld.w 0x10[sp],lp
ram:00075194  ld.w 0x8[sp],r29
ram:00075198  ld.w 0xc[sp],r28
ram:0007519c  addi 0x14,sp,sp
ram:000751a0  jmp [lp]
*/
