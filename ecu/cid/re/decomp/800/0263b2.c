// gw_on_175 @ ram:000263b2  (66 bytes)

/* LS 175 received: messages 0x2F and 0xBF n=11 */

void gw_on_175(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0x2f,0,0);
  return;
}


/* ---- disassembly ----
ram:000263b2  addi -0x14,sp,sp
ram:000263b6  st.w lp,0x10[sp]
ram:000263ba  movea 0x800,r0,r17
ram:000263be  st.h r17,0x8[sp]
ram:000263c2  mov 0x8,r16
ram:000263c4  st.w r16,0x4[sp]
ram:000263c8  mov 0xb,r15
ram:000263ca  st.w r15,0xc[sp]
ram:000263ce  movea 0x0,sp,r7
ram:000263d2  movea 0xbf,r0,r6
ram:000263d6  movea 0x10,r0,r8
ram:000263da  jarl 0x00039a90,lp
ram:000263de  movea 0x2f,r0,r6
ram:000263e2  mov 0x0,r7
ram:000263e4  mov 0x0,r8
ram:000263e6  jarl 0x00039be2,lp
ram:000263ea  ld.w 0x10[sp],lp
ram:000263ee  addi 0x14,sp,sp
ram:000263f2  jmp [lp]
*/
