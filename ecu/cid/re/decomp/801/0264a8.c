// gw_on_090 @ ram:000264a8  (54 bytes)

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
ram:000264a8  addi -0x14,sp,sp
ram:000264ac  st.w lp,0x10[sp]
ram:000264b0  movea 0x800,r0,r17
ram:000264b4  st.h r17,0x8[sp]
ram:000264b8  mov 0x8,r16
ram:000264ba  st.w r16,0x4[sp]
ram:000264be  mov 0xe,r15
ram:000264c0  st.w r15,0xc[sp]
ram:000264c4  movea 0x0,sp,r7
ram:000264c8  movea 0xbf,r0,r6
ram:000264cc  movea 0x10,r0,r8
ram:000264d0  jarl 0x00039aae,lp
ram:000264d4  ld.w 0x10[sp],lp
ram:000264d8  addi 0x14,sp,sp
ram:000264dc  jmp [lp]
*/
