// gw_on_11a_timeout @ ram:000265ac  (54 bytes)

/* LS 11A missing: message 0xBF n=3 */

void gw_on_11a_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 3;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000265ac  addi -0x14,sp,sp
ram:000265b0  st.w lp,0x10[sp]
ram:000265b4  movea 0x800,r0,r17
ram:000265b8  st.h r17,0x8[sp]
ram:000265bc  mov 0x8,r16
ram:000265be  st.w r16,0x4[sp]
ram:000265c2  mov 0x3,r15
ram:000265c4  st.w r15,0xc[sp]
ram:000265c8  movea 0x0,sp,r7
ram:000265cc  movea 0xbf,r0,r6
ram:000265d0  movea 0x10,r0,r8
ram:000265d4  jarl 0x00039a90,lp
ram:000265d8  ld.w 0x10[sp],lp
ram:000265dc  addi 0x14,sp,sp
ram:000265e0  jmp [lp]
*/
