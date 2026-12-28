// gw_on_090 @ ram:00026496  (54 bytes)

/* LS 090 received: message 0xBF n=14 */

void gw_on_090(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xe;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026496  addi -0x14,sp,sp
ram:0002649a  st.w lp,0x10[sp]
ram:0002649e  movea 0x800,r0,r17
ram:000264a2  st.h r17,0x8[sp]
ram:000264a6  mov 0x8,r16
ram:000264a8  st.w r16,0x4[sp]
ram:000264ac  mov 0xe,r15
ram:000264ae  st.w r15,0xc[sp]
ram:000264b2  movea 0x0,sp,r7
ram:000264b6  movea 0xbf,r0,r6
ram:000264ba  movea 0x10,r0,r8
ram:000264be  jarl 0x00039a90,lp
ram:000264c2  ld.w 0x10[sp],lp
ram:000264c6  addi 0x14,sp,sp
ram:000264ca  jmp [lp]
*/
