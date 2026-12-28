// gw_on_11a_timeout @ ram:000265be  (54 bytes)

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
ram:000265be  addi -0x14,sp,sp
ram:000265c2  st.w lp,0x10[sp]
ram:000265c6  movea 0x800,r0,r17
ram:000265ca  st.h r17,0x8[sp]
ram:000265ce  mov 0x8,r16
ram:000265d0  st.w r16,0x4[sp]
ram:000265d4  mov 0x3,r15
ram:000265d6  st.w r15,0xc[sp]
ram:000265da  movea 0x0,sp,r7
ram:000265de  movea 0xbf,r0,r6
ram:000265e2  movea 0x10,r0,r8
ram:000265e6  jarl 0x00039aae,lp
ram:000265ea  ld.w 0x10[sp],lp
ram:000265ee  addi 0x14,sp,sp
ram:000265f2  jmp [lp]
*/
