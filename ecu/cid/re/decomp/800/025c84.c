// gw_on_188_timeout @ ram:00025c84  (54 bytes)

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
ram:00025c84  addi -0x14,sp,sp
ram:00025c88  st.w lp,0x10[sp]
ram:00025c8c  movea 0x800,r0,r17
ram:00025c90  st.h r17,0x8[sp]
ram:00025c94  mov 0x8,r16
ram:00025c96  st.w r16,0x4[sp]
ram:00025c9a  mov 0x1,r15
ram:00025c9c  st.w r15,0xc[sp]
ram:00025ca0  movea 0x0,sp,r7
ram:00025ca4  movea 0xbf,r0,r6
ram:00025ca8  movea 0x10,r0,r8
ram:00025cac  jarl 0x00039a90,lp
ram:00025cb0  ld.w 0x10[sp],lp
ram:00025cb4  addi 0x14,sp,sp
ram:00025cb8  jmp [lp]
*/
