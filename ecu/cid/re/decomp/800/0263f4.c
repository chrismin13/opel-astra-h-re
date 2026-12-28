// gw_on_175_timeout @ ram:000263f4  (54 bytes)

/* LS 170 missing, which also clears 175: message 0xBF n=11 */

void gw_on_175_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000263f4  addi -0x14,sp,sp
ram:000263f8  st.w lp,0x10[sp]
ram:000263fc  movea 0x800,r0,r17
ram:00026400  st.h r17,0x8[sp]
ram:00026404  mov 0x8,r16
ram:00026406  st.w r16,0x4[sp]
ram:0002640a  mov 0xb,r15
ram:0002640c  st.w r15,0xc[sp]
ram:00026410  movea 0x0,sp,r7
ram:00026414  movea 0xbf,r0,r6
ram:00026418  movea 0x10,r0,r8
ram:0002641c  jarl 0x00039a90,lp
ram:00026420  ld.w 0x10[sp],lp
ram:00026424  addi 0x14,sp,sp
ram:00026428  jmp [lp]
*/
