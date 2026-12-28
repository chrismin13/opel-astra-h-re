// DisplayCtrl_dtor @ ram:00042dcc  (84 bytes)

/* Destroys the parts */

void DisplayCtrl_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    BoardTempSensor_dtor(param_1 + 0x2a4,0);
    CidBrightness_dtor(param_1 + 0x1bc,2);
    CFlag_dtor(param_1,2);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00042dcc  add -0xc,sp
ram:00042dce  st.w lp,0x8[sp]
ram:00042dd2  st.w r28,0x4[sp]
ram:00042dd6  st.w r29,0x0[sp]
ram:00042dda  mov r6,r29
ram:00042ddc  mov r7,r28
ram:00042dde  cmp r0,r29
ram:00042de0  be 0x00042e10
ram:00042de2  st.w r0,0x4[r29]
ram:00042de6  movea 0x2a4,r29,r6
ram:00042dea  mov 0x0,r7
ram:00042dec  jarl 0x000467d4,lp
ram:00042df0  movea 0x1bc,r29,r6
ram:00042df4  mov 0x2,r7
ram:00042df6  jarl 0x0004650e,lp
ram:00042dfa  mov r29,r6
ram:00042dfc  mov 0x2,r7
ram:00042dfe  jarl 0x00045f30,lp
ram:00042e02  andi 0x1,r28,r17
ram:00042e06  cmp r0,r17
ram:00042e08  be 0x00042e10
ram:00042e0a  mov r29,r6
ram:00042e0c  jarl 0x000afd6e,lp
ram:00042e10  LAB_ram_00042e10: ld.w 0x8[sp],lp
ram:00042e14  ld.w 0x0[sp],r29
ram:00042e18  ld.w 0x4[sp],r28
ram:00042e1c  add 0xc,sp
ram:00042e1e  jmp [lp]
*/
