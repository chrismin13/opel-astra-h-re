// gw_on_188 @ ram:00025c4e  (54 bytes)

/* LS 188 received: message 0xBF n=1 */

void gw_on_188(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 1;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025c4e  addi -0x14,sp,sp
ram:00025c52  st.w lp,0x10[sp]
ram:00025c56  movea 0x800,r0,r17
ram:00025c5a  st.h r17,0x8[sp]
ram:00025c5e  mov 0x8,r16
ram:00025c60  st.w r16,0x4[sp]
ram:00025c64  mov 0x1,r15
ram:00025c66  st.w r15,0xc[sp]
ram:00025c6a  movea 0x0,sp,r7
ram:00025c6e  movea 0xbf,r0,r6
ram:00025c72  movea 0x10,r0,r8
ram:00025c76  jarl 0x00039a90,lp
ram:00025c7a  ld.w 0x10[sp],lp
ram:00025c7e  addi 0x14,sp,sp
ram:00025c82  jmp [lp]
*/
