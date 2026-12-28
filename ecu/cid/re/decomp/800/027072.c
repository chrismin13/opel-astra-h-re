// gw_on_4e0 @ ram:00027072  (68 bytes)

/* 4E0 received or node 8 lost: message 0xBF n=16 */

void gw_on_4e0(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  rx_clear_b1_if_node_absent(&DAT_ram_010d41a4);
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0x10;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00027072  addi -0x14,sp,sp
ram:00027076  st.w lp,0x10[sp]
ram:0002707a  mov 0x10d41a4,r10
ram:00027080  mov r10,r6
ram:00027082  jarl 0x000246c2,lp
ram:00027086  movea 0x800,r0,r17
ram:0002708a  st.h r17,0x8[sp]
ram:0002708e  mov 0x8,r16
ram:00027090  st.w r16,0x4[sp]
ram:00027094  movea 0x10,r0,r15
ram:00027098  st.w r15,0xc[sp]
ram:0002709c  movea 0x0,sp,r7
ram:000270a0  movea 0xbf,r0,r6
ram:000270a4  movea 0x10,r0,r8
ram:000270a8  jarl 0x00039a90,lp
ram:000270ac  ld.w 0x10[sp],lp
ram:000270b0  addi 0x14,sp,sp
ram:000270b4  jmp [lp]
*/
