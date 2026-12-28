// OAT_GetInputSignalsAvailable @ ram:00076030  (82 bytes)

/* Outside temperature frame received at all */

undefined1 OAT_GetInputSignalsAvailable(int param_1)

{
  undefined1 uVar1;
  
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()+++\n");
  uVar1 = CInputOutsideTemp_IsAvailable(param_1 + 0x90);
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:00076030  add -0x8,sp
ram:00076032  st.w lp,0x4[sp]
ram:00076036  st.w r29,0x0[sp]
ram:0007603a  mov r6,r29
ram:0007603c  mov 0xf,r6
ram:0007603e  movea 0x20,r0,r7
ram:00076042  jarl 0x0002e1d6,lp
ram:00076046  mov 0xd0150,r6
ram:0007604c  jarl 0x0002e21e,lp
ram:00076050  movea 0x90,r29,r6
ram:00076054  jarl 0x0007a320,lp
ram:00076058  mov r10,r29
ram:0007605a  mov 0xf,r6
ram:0007605c  movea 0x20,r0,r7
ram:00076060  jarl 0x0002e1d6,lp
ram:00076064  mov 0xd0174,r6
ram:0007606a  jarl 0x0002e21e,lp
ram:0007606e  mov r29,r17
ram:00076070  mov r17,r11
ram:00076072  zxb r11
ram:00076074  mov r11,r10
ram:00076076  ld.w 0x4[sp],lp
ram:0007607a  ld.w 0x0[sp],r29
ram:0007607e  add 0x8,sp
ram:00076080  jmp [lp]
*/
