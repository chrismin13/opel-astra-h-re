// gw_on_110_timeout @ ram:00025c20  (64 bytes)

/* LS 110 missing: messages 0x111 and 0xBF n=0 */

void gw_on_110_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0x111,0,0);
  return;
}


/* ---- disassembly ----
ram:00025c20  addi -0x14,sp,sp
ram:00025c24  st.w lp,0x10[sp]
ram:00025c28  movea 0x800,r0,r17
ram:00025c2c  st.h r17,0x8[sp]
ram:00025c30  mov 0x8,r16
ram:00025c32  st.w r16,0x4[sp]
ram:00025c36  st.w r0,0xc[sp]
ram:00025c3a  movea 0x0,sp,r7
ram:00025c3e  movea 0xbf,r0,r6
ram:00025c42  movea 0x10,r0,r8
ram:00025c46  jarl 0x00039aae,lp
ram:00025c4a  movea 0x111,r0,r6
ram:00025c4e  mov 0x0,r7
ram:00025c50  mov 0x0,r8
ram:00025c52  jarl 0x00039c00,lp
ram:00025c56  ld.w 0x10[sp],lp
ram:00025c5a  addi 0x14,sp,sp
ram:00025c5e  jmp [lp]
*/
