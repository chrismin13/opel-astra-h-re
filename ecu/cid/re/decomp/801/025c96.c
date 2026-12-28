// gw_on_188_timeout @ ram:00025c96  (54 bytes)

/* LS 188 missing: message 0xBF n=1 */

void gw_on_188_timeout(void)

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
ram:00025c96  addi -0x14,sp,sp
ram:00025c9a  st.w lp,0x10[sp]
ram:00025c9e  movea 0x800,r0,r17
ram:00025ca2  st.h r17,0x8[sp]
ram:00025ca6  mov 0x8,r16
ram:00025ca8  st.w r16,0x4[sp]
ram:00025cac  mov 0x1,r15
ram:00025cae  st.w r15,0xc[sp]
ram:00025cb2  movea 0x0,sp,r7
ram:00025cb6  movea 0xbf,r0,r6
ram:00025cba  movea 0x10,r0,r8
ram:00025cbe  jarl 0x00039aae,lp
ram:00025cc2  ld.w 0x10[sp],lp
ram:00025cc6  addi 0x14,sp,sp
ram:00025cca  jmp [lp]
*/
