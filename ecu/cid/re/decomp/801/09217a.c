// CFuMain_SetBlankPage @ ram:0009217a  (130 bytes)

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
ram:0009217a  add -0xc,sp
ram:0009217c  st.w lp,0x8[sp]
ram:00092180  st.w r28,0x4[sp]
ram:00092184  st.w r29,0x0[sp]
ram:00092188  mov r6,r29
ram:0009218a  mov r7,r28
ram:0009218c  zxb r28
ram:0009218e  jarl 0x000392aa,lp
ram:00092192  cmp r0,r10
ram:00092194  be 0x000921ec
ram:00092196  mov r28,r17
ram:00092198  cmp r0,r17
ram:0009219a  be 0x000921c4
ram:0009219c  jarl 0x00039446,lp
ram:000921a0  cmp r0,r10
ram:000921a2  be 0x000921c4
ram:000921a4  movea 0x74,r29,r6
ram:000921a8  mov 0x1,r7
ram:000921aa  jarl 0x000936fc,lp
ram:000921ae  mov 0x1,r6
ram:000921b0  jarl 0x000393f8,lp
ram:000921b4  mov r29,r6
ram:000921b6  movea 0xbe,r0,r7
ram:000921ba  mov 0x0,r8
ram:000921bc  mov 0x0,r9
ram:000921be  jarl 0x0008ea04,lp
ram:000921c2  br 0x000921e2
ram:000921c4  LAB_ram_000921c4: movea 0x74,r29,r6
ram:000921c8  mov r28,r16
ram:000921ca  mov r16,r7
ram:000921cc  jarl 0x000936fc,lp
ram:000921d0  mov r28,r15
ram:000921d2  mov r15,r6
ram:000921d4  jarl 0x000393f8,lp
ram:000921d8  mov r29,r6
ram:000921da  movea 0xbe,r0,r7
ram:000921de  jarl 0x0008ebda,lp
ram:000921e2  LAB_ram_000921e2: mov r29,r6
ram:000921e4  movea 0x74,r29,r7
ram:000921e8  jarl 0x0009236a,lp
ram:000921ec  LAB_ram_000921ec: ld.w 0x8[sp],lp
ram:000921f0  ld.w 0x0[sp],r29
ram:000921f4  ld.w 0x4[sp],r28
ram:000921f8  add 0xc,sp
ram:000921fa  jmp [lp]
*/
