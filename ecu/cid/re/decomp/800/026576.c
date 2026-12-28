// gw_on_11a @ ram:00026576  (54 bytes)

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
ram:00026576  addi -0x14,sp,sp
ram:0002657a  st.w lp,0x10[sp]
ram:0002657e  movea 0x800,r0,r17
ram:00026582  st.h r17,0x8[sp]
ram:00026586  mov 0x8,r16
ram:00026588  st.w r16,0x4[sp]
ram:0002658c  mov 0x3,r15
ram:0002658e  st.w r15,0xc[sp]
ram:00026592  movea 0x0,sp,r7
ram:00026596  movea 0xbf,r0,r6
ram:0002659a  movea 0x10,r0,r8
ram:0002659e  jarl 0x00039a90,lp
ram:000265a2  ld.w 0x10[sp],lp
ram:000265a6  addi 0x14,sp,sp
ram:000265aa  jmp [lp]
*/
