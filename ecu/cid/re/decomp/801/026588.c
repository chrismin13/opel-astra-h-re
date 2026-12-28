// gw_on_11a @ ram:00026588  (54 bytes)

/* LS 11A received: message 0xBF n=3 */

void gw_on_11a(void)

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
ram:00026588  addi -0x14,sp,sp
ram:0002658c  st.w lp,0x10[sp]
ram:00026590  movea 0x800,r0,r17
ram:00026594  st.h r17,0x8[sp]
ram:00026598  mov 0x8,r16
ram:0002659a  st.w r16,0x4[sp]
ram:0002659e  mov 0x3,r15
ram:000265a0  st.w r15,0xc[sp]
ram:000265a4  movea 0x0,sp,r7
ram:000265a8  movea 0xbf,r0,r6
ram:000265ac  movea 0x10,r0,r8
ram:000265b0  jarl 0x00039aae,lp
ram:000265b4  ld.w 0x10[sp],lp
ram:000265b8  addi 0x14,sp,sp
ram:000265bc  jmp [lp]
*/
