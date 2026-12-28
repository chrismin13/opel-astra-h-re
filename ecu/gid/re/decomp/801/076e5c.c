// FUN_ram_00076e5c @ ram:00076e5c  (158 bytes)

void FUN_ram_00076e5c(int param_1,char param_2)

{
  int iVar1;
  undefined1 auStack_14 [3];
  undefined1 uStack_11;
  undefined1 uStack_10;
  
  FUN_ram_0002ea78(0xf,8);
  log_printf("OAT: SetIllumination: %i",param_2);
  *(bool *)(param_1 + 0x7f) = param_2 == '\0';
  if (param_2 != '\0') {
    FUN_ram_00071190(param_1,2);
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x81) = 1;
    if (*(char *)(param_1 + 0x82) != '\0') {
      uStack_11 = *(undefined1 *)(param_1 + 0x82);
      uStack_10 = 0x46;
      iVar1 = FUN_ram_0003a3a2(0xdb,auStack_14,5);
      if (iVar1 == 0) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("COutsideAirTemperature::MSG_CD_DELETE_TIMER CS_PostMessage failed");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00076e5c  addi -0x14,sp,sp
ram:00076e60  st.w lp,0x10[sp]
ram:00076e64  st.w r28,0xc[sp]
ram:00076e68  st.w r29,0x8[sp]
ram:00076e6c  mov r6,r29
ram:00076e6e  mov r7,r28
ram:00076e70  zxb r28
ram:00076e72  mov 0xf,r6
ram:00076e74  mov 0x8,r7
ram:00076e76  jarl 0x0002ea78,lp
ram:00076e7a  mov r28,r17
ram:00076e7c  mov r17,r7
ram:00076e7e  mov 0xd53dc,r6
ram:00076e84  jarl 0x0002eac0,lp
ram:00076e88  mov r28,r16
ram:00076e8a  cmp r0,r16
ram:00076e8c  setfe r10
ram:00076e90  st.b r10,0x7f[r29]
ram:00076e94  mov r28,r15
ram:00076e96  cmp r0,r15
ram:00076e98  be 0x00076ee8
ram:00076e9a  mov r29,r6
ram:00076e9c  mov 0x2,r7
ram:00076e9e  jarl 0x00071190,lp
ram:00076ea2  st.b r0,0x74[r29]
ram:00076ea6  mov 0x1,r14
ram:00076ea8  st.b r14,0x81[r29]
ram:00076eac  ld.bu 0x82[r29],r13
ram:00076eb0  cmp r0,r13
ram:00076eb2  be 0x00076ee8
ram:00076eb4  ld.bu 0x82[r29],r12
ram:00076eb8  st.b r12,0x3[sp]
ram:00076ebc  movea 0x46,r0,r11
ram:00076ec0  st.b r11,0x4[sp]
ram:00076ec4  movea 0x0,sp,r7
ram:00076ec8  movea 0xdb,r0,r6
ram:00076ecc  mov 0x5,r8
ram:00076ece  jarl 0x0003a3a2,lp
ram:00076ed2  cmp r0,r10
ram:00076ed4  bne 0x00076ee8
ram:00076ed6  mov 0xf,r6
ram:00076ed8  mov 0x1,r7
ram:00076eda  jarl 0x0002ea78,lp
ram:00076ede  mov 0xd53f8,r6
ram:00076ee4  jarl 0x0002eac0,lp
ram:00076ee8  LAB_ram_00076ee8: ld.w 0x10[sp],lp
ram:00076eec  ld.w 0x8[sp],r29
ram:00076ef0  ld.w 0xc[sp],r28
ram:00076ef4  addi 0x14,sp,sp
ram:00076ef8  jmp [lp]
*/
