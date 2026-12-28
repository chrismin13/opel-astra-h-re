// CFuSettings_SendTestMode @ ram:0009863c  (32 bytes)

/* Posts HMI_SYSTEM_SETTINGS_TEST_MODE with 1 or 0 */

void CFuSettings_SendTestMode(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_5;
  
  uStack_5 = param_2;
  cs_call_subscribers(0x7b,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0009863c  add -0x8,sp
ram:0009863e  st.w lp,0x4[sp]
ram:00098642  st.b r7,0x3[sp]
ram:00098646  movea 0x3,sp,r7
ram:0009864a  movea 0x7b,r0,r6
ram:0009864e  mov 0x1,r8
ram:00098650  jarl 0x00039a90,lp
ram:00098654  ld.w 0x4[sp],lp
ram:00098658  add 0x8,sp
ram:0009865a  jmp [lp]
*/
