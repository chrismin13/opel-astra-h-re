// WM_OnKey @ ram:000b766a  (62 bytes)

/* Key message to the focus window */

bool WM_OnKey(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  undefined1 *puStack_8;
  
  puStack_8 = (undefined1 *)&local_18;
  iVar1 = (int)DAT_ram_010d546e;
  if (iVar1 != 0) {
    auStack_10[0] = 0xe;
    local_18 = param_1;
    uStack_14 = param_2;
    wm_send_message_direct(iVar1,auStack_10);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000b766a  addi -0x18,sp,sp
ram:000b766e  st.w lp,0x14[sp]
ram:000b7672  mov r6,r11
ram:000b7674  movhi 0x10d,r0,r6
ram:000b7678  ld.h 0x546e[r6],r6
ram:000b767c  mov 0x0,r10
ram:000b767e  cmp r0,r6
ram:000b7680  be 0x000b769e
ram:000b7682  st.w r11,0x0[sp]
ram:000b7686  st.w r7,0x4[sp]
ram:000b768a  mov 0xe,r16
ram:000b768c  st.w r16,0x8[sp]
ram:000b7690  st.w sp,0x10[sp]
ram:000b7694  movea 0x8,sp,r7
ram:000b7698  jarl 0x000b7970,lp
ram:000b769c  mov 0x1,r10
ram:000b769e  LAB_ram_000b769e: ld.w 0x14[sp],lp
ram:000b76a2  addi 0x18,sp,sp
ram:000b76a6  jmp [lp]
*/
