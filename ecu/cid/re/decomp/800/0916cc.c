// CFuMain_SetBlankPage @ ram:000916cc  (130 bytes)

/* Radio menu: blank page with clock on or off (messages 0xF9, 0xFA); inferred: read in the code,
   not tried in the emulator */

void CFuMain_SetBlankPage(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    if ((param_2 == '\0') || (iVar1 = cfg_bc_speed_get(), iVar1 == 0)) {
      CMainScreen_SetBlankPage(param_1 + 0x74,param_2);
      set_696_b4_5(param_2);
      CFuBase_ReleaseDisplay(param_1,0xbe);
    }
    else {
      CMainScreen_SetBlankPage(param_1 + 0x74,1);
      set_696_b4_5(1);
      fu_request_display(param_1,0xbe,0,0);
    }
    CFuMain_DrawScreen(param_1,param_1 + 0x74);
  }
  return;
}


/* ---- disassembly ----
ram:000916cc  add -0xc,sp
ram:000916ce  st.w lp,0x8[sp]
ram:000916d2  st.w r28,0x4[sp]
ram:000916d6  st.w r29,0x0[sp]
ram:000916da  mov r6,r29
ram:000916dc  mov r7,r28
ram:000916de  zxb r28
ram:000916e0  jarl 0x00039298,lp
ram:000916e4  cmp r0,r10
ram:000916e6  be 0x0009173e
ram:000916e8  mov r28,r17
ram:000916ea  cmp r0,r17
ram:000916ec  be 0x00091716
ram:000916ee  jarl 0x00039428,lp
ram:000916f2  cmp r0,r10
ram:000916f4  be 0x00091716
ram:000916f6  movea 0x74,r29,r6
ram:000916fa  mov 0x1,r7
ram:000916fc  jarl 0x00092c4e,lp
ram:00091700  mov 0x1,r6
ram:00091702  jarl 0x000393da,lp
ram:00091706  mov r29,r6
ram:00091708  movea 0xbe,r0,r7
ram:0009170c  mov 0x0,r8
ram:0009170e  mov 0x0,r9
ram:00091710  jarl 0x0008df56,lp
ram:00091714  br 0x00091734
ram:00091716  LAB_ram_00091716: movea 0x74,r29,r6
ram:0009171a  mov r28,r16
ram:0009171c  mov r16,r7
ram:0009171e  jarl 0x00092c4e,lp
ram:00091722  mov r28,r15
ram:00091724  mov r15,r6
ram:00091726  jarl 0x000393da,lp
ram:0009172a  mov r29,r6
ram:0009172c  movea 0xbe,r0,r7
ram:00091730  jarl 0x0008e12c,lp
ram:00091734  LAB_ram_00091734: mov r29,r6
ram:00091736  movea 0x74,r29,r7
ram:0009173a  jarl 0x000918bc,lp
ram:0009173e  LAB_ram_0009173e: ld.w 0x8[sp],lp
ram:00091742  ld.w 0x0[sp],r29
ram:00091746  ld.w 0x4[sp],r28
ram:0009174a  add 0xc,sp
ram:0009174c  jmp [lp]
*/
