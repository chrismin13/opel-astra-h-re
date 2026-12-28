// gw_on_4e0 @ ram:00027084  (68 bytes)

/* 4E0 received or node 8 lost: message 0xBF n=16 */

void gw_on_4e0(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  rx_clear_b1_if_node_absent(&DAT_ram_010d4acc);
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0x10;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00027084  addi -0x14,sp,sp
ram:00027088  st.w lp,0x10[sp]
ram:0002708c  mov 0x10d4acc,r10
ram:00027092  mov r10,r6
ram:00027094  jarl 0x000246d4,lp
ram:00027098  movea 0x800,r0,r17
ram:0002709c  st.h r17,0x8[sp]
ram:000270a0  mov 0x8,r16
ram:000270a2  st.w r16,0x4[sp]
ram:000270a6  movea 0x10,r0,r15
ram:000270aa  st.w r15,0xc[sp]
ram:000270ae  movea 0x0,sp,r7
ram:000270b2  movea 0xbf,r0,r6
ram:000270b6  movea 0x10,r0,r8
ram:000270ba  jarl 0x00039aae,lp
ram:000270be  ld.w 0x10[sp],lp
ram:000270c2  addi 0x14,sp,sp
ram:000270c6  jmp [lp]
*/
