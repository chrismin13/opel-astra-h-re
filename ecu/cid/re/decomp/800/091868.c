// CFuMain_SendTestMode @ ram:00091868  (84 bytes)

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
ram:00091868  add -0x8,sp
ram:0009186a  st.w lp,0x4[sp]
ram:0009186e  mov r6,r10
ram:00091870  st.b r7,0x3[sp]
ram:00091874  ld.w 0x5c[r10],r6
ram:00091878  jarl 0x0002e12e,lp
ram:0009187c  mov r10,r6
ram:0009187e  mov 0x8,r7
ram:00091880  jarl 0x0002e1c2,lp
ram:00091884  ld.bu 0x3[sp],r17
ram:00091888  cmp r0,r17
ram:0009188a  be 0x00091894
ram:0009188c  mov 0xd4c94,r10
ram:00091892  br 0x0009189a
ram:00091894  LAB_ram_00091894: mov 0xd4ca0,r10
ram:0009189a  LAB_ram_0009189a: mov r10,r7
ram:0009189c  mov 0xd4c6c,r6
ram:000918a2  jarl 0x0002e21e,lp
ram:000918a6  movea 0x3,sp,r7
ram:000918aa  movea 0x7b,r0,r6
ram:000918ae  mov 0x1,r8
ram:000918b0  jarl 0x00039a90,lp
ram:000918b4  ld.w 0x4[sp],lp
ram:000918b8  add 0x8,sp
ram:000918ba  jmp [lp]
*/
