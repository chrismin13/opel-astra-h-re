// Isf_OnRadioSendError @ ram:000a0442  (116 bytes)

/* Transfer to the radio failed */

void Isf_OnRadioSendError(int param_1)

{
  uint uVar1;
  undefined1 uStack_5;
  
  if (param_1 != 0) {
    uVar1 = Isf_GetState(0x41);
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uStack_5 = 2;
        cs_post_message(0xe7,&uStack_5,1);
        Isf_SetState(0x41,0);
        Isf_CancelAlarm(0x41);
      }
      else if (uVar1 < 5) {
        uStack_5 = 2;
        cs_post_message(0xdf,&uStack_5,1);
        Isf_SetState(0x41,0);
        Isf_CancelAlarm(0x41);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a0442  add -0x8,sp
ram:000a0444  st.w lp,0x4[sp]
ram:000a0448  cmp r0,r6
ram:000a044a  be 0x000a04ae
ram:000a044c  movea 0x41,r0,r6
ram:000a0450  jarl 0x000a09be,lp
ram:000a0454  cmp 0x1,r10
ram:000a0456  bc 0x000a04ae
ram:000a0458  be 0x000a0460
ram:000a045a  cmp 0x4,r10
ram:000a045c  bnh 0x000a0488
ram:000a045e  br 0x000a04ae
ram:000a0460  LAB_ram_000a0460: mov 0x2,r17
ram:000a0462  st.b r17,0x3[sp]
ram:000a0466  movea 0xe7,r0,r6
ram:000a046a  movea 0x3,sp,r7
ram:000a046e  mov 0x1,r8
ram:000a0470  jarl 0x00039c00,lp
ram:000a0474  movea 0x41,r0,r6
ram:000a0478  mov 0x0,r7
ram:000a047a  jarl 0x000a0986,lp
ram:000a047e  movea 0x41,r0,r6
ram:000a0482  jarl 0x000a05a2,lp
ram:000a0486  br 0x000a04ae
ram:000a0488  LAB_ram_000a0488: mov 0x2,r16
ram:000a048a  st.b r16,0x3[sp]
ram:000a048e  movea 0xdf,r0,r6
ram:000a0492  movea 0x3,sp,r7
ram:000a0496  mov 0x1,r8
ram:000a0498  jarl 0x00039c00,lp
ram:000a049c  movea 0x41,r0,r6
ram:000a04a0  mov 0x0,r7
ram:000a04a2  jarl 0x000a0986,lp
ram:000a04a6  movea 0x41,r0,r6
ram:000a04aa  jarl 0x000a05a2,lp
ram:000a04ae  LAB_ram_000a04ae: ld.w 0x4[sp],lp
ram:000a04b2  add 0x8,sp
ram:000a04b4  jmp [lp]
*/
