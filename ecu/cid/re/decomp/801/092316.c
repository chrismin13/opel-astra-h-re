// CFuMain_SendTestMode @ ram:00092316  (84 bytes)

/* Posts HMI_SYSTEM_SETTINGS_TEST_MODE, not called */

void CFuMain_SendTestMode(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char cStack_5;
  
  cStack_5 = param_2;
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  if (cStack_5 == '\0') {
    pcVar2 = "DEACTIVATE";
  }
  else {
    pcVar2 = "ACTIVATE";
  }
  log_printf("SendHmiSystemSettings - test mode: %s\n",pcVar2);
  cs_call_subscribers(0x7b,&cStack_5,1);
  return;
}


/* ---- disassembly ----
ram:00092316  add -0x8,sp
ram:00092318  st.w lp,0x4[sp]
ram:0009231c  mov r6,r10
ram:0009231e  st.b r7,0x3[sp]
ram:00092322  ld.w 0x5c[r10],r6
ram:00092326  jarl 0x0002e140,lp
ram:0009232a  mov r10,r6
ram:0009232c  mov 0x8,r7
ram:0009232e  jarl 0x0002e1d4,lp
ram:00092332  ld.bu 0x3[sp],r17
ram:00092336  cmp r0,r17
ram:00092338  be 0x00092342
ram:0009233a  mov 0xd5e24,r10
ram:00092340  br 0x00092348
ram:00092342  LAB_ram_00092342: mov 0xd5e30,r10
ram:00092348  LAB_ram_00092348: mov r10,r7
ram:0009234a  mov 0xd5dfc,r6
ram:00092350  jarl 0x0002e230,lp
ram:00092354  movea 0x3,sp,r7
ram:00092358  movea 0x7b,r0,r6
ram:0009235c  mov 0x1,r8
ram:0009235e  jarl 0x00039aae,lp
ram:00092362  ld.w 0x4[sp],lp
ram:00092366  add 0x8,sp
ram:00092368  jmp [lp]
*/
