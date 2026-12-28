// CFuSettings_SendTestMode @ ram:000994ee  (32 bytes)

/* Posts HMI_SYSTEM_SETTINGS_TEST_MODE with 1 or 0 */

void CFuSettings_SendTestMode(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_5;
  
  uStack_5 = param_2;
  cs_call_subscribers(0x7b,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:000994ee  add -0x8,sp
ram:000994f0  st.w lp,0x4[sp]
ram:000994f4  st.b r7,0x3[sp]
ram:000994f8  movea 0x3,sp,r7
ram:000994fc  movea 0x7b,r0,r6
ram:00099500  mov 0x1,r8
ram:00099502  jarl 0x00039aae,lp
ram:00099506  ld.w 0x4[sp],lp
ram:0009950a  add 0x8,sp
ram:0009950c  jmp [lp]
*/
