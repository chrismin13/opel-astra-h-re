// gw_on_188 @ ram:00025c60  (54 bytes)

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
ram:00025c60  addi -0x14,sp,sp
ram:00025c64  st.w lp,0x10[sp]
ram:00025c68  movea 0x800,r0,r17
ram:00025c6c  st.h r17,0x8[sp]
ram:00025c70  mov 0x8,r16
ram:00025c72  st.w r16,0x4[sp]
ram:00025c76  mov 0x1,r15
ram:00025c78  st.w r15,0xc[sp]
ram:00025c7c  movea 0x0,sp,r7
ram:00025c80  movea 0xbf,r0,r6
ram:00025c84  movea 0x10,r0,r8
ram:00025c88  jarl 0x00039aae,lp
ram:00025c8c  ld.w 0x10[sp],lp
ram:00025c90  addi 0x14,sp,sp
ram:00025c94  jmp [lp]
*/
