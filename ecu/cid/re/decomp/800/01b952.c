// diag_20 @ ram:0001b952  (60 bytes)

/* Service 20: back to normal; answer 60 */

undefined4 diag_20(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 1) {
    comm_state_event(8);
    DAT_ram_0108396a = 0;
    diag_session_end();
    uVar1 = 0x100;
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001b952  add -0x4,sp
ram:0001b954  st.w lp,0x0[sp]
ram:0001b958  movhi 0x108,r0,r17
ram:0001b95c  ld.w 0x3938[r17],r17
ram:0001b960  ld.hu 0x8[r17],r16
ram:0001b964  cmp 0x1,r16
ram:0001b966  be 0x0001b96e
ram:0001b968  movea 0x212,r0,r11
ram:0001b96c  br 0x0001b984
ram:0001b96e  LAB_ram_0001b96e: mov 0x8,r6
ram:0001b970  jarl 0x00023dc6,lp
ram:0001b974  movhi 0x108,r0,r1
ram:0001b978  st.b r0,0x396a[r1]
ram:0001b97c  jarl 0x0001dd0c,lp
ram:0001b980  movea 0x100,r0,r11
ram:0001b984  LAB_ram_0001b984: mov r11,r10
ram:0001b986  ld.w 0x0[sp],lp
ram:0001b98a  add 0x4,sp
ram:0001b98c  jmp [lp]
*/
