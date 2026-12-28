// WM_OnKey @ ram:000b67ba  (62 bytes)

/* Key message to the focus window */

bool WM_OnKey(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  undefined1 *puStack_8;
  
  puStack_8 = (undefined1 *)&local_18;
  iVar1 = (int)DAT_ram_010d4b46;
  if (iVar1 != 0) {
    auStack_10[0] = 0xe;
    local_18 = param_1;
    uStack_14 = param_2;
    wm_send_message_direct(iVar1,auStack_10);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000b67ba  addi -0x18,sp,sp
ram:000b67be  st.w lp,0x14[sp]
ram:000b67c2  mov r6,r11
ram:000b67c4  movhi 0x10d,r0,r6
ram:000b67c8  ld.h 0x4b46[r6],r6
ram:000b67cc  mov 0x0,r10
ram:000b67ce  cmp r0,r6
ram:000b67d0  be 0x000b67ee
ram:000b67d2  st.w r11,0x0[sp]
ram:000b67d6  st.w r7,0x4[sp]
ram:000b67da  mov 0xe,r16
ram:000b67dc  st.w r16,0x8[sp]
ram:000b67e0  st.w sp,0x10[sp]
ram:000b67e4  movea 0x8,sp,r7
ram:000b67e8  jarl 0x000b6ac0,lp
ram:000b67ec  mov 0x1,r10
ram:000b67ee  LAB_ram_000b67ee: ld.w 0x14[sp],lp
ram:000b67f2  addi 0x18,sp,sp
ram:000b67f6  jmp [lp]
*/
