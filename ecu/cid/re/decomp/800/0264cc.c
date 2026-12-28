// gw_on_090_timeout @ ram:000264cc  (54 bytes)

/* LS 090 missing: message 0xBF n=14 */

void gw_on_090_timeout(void)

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
ram:000264cc  addi -0x14,sp,sp
ram:000264d0  st.w lp,0x10[sp]
ram:000264d4  movea 0x800,r0,r17
ram:000264d8  st.h r17,0x8[sp]
ram:000264dc  mov 0x8,r16
ram:000264de  st.w r16,0x4[sp]
ram:000264e2  mov 0xe,r15
ram:000264e4  st.w r15,0xc[sp]
ram:000264e8  movea 0x0,sp,r7
ram:000264ec  movea 0xbf,r0,r6
ram:000264f0  movea 0x10,r0,r8
ram:000264f4  jarl 0x00039a90,lp
ram:000264f8  ld.w 0x10[sp],lp
ram:000264fc  addi 0x14,sp,sp
ram:00026500  jmp [lp]
*/
