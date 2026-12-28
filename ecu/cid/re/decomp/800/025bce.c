// gw_on_110 @ ram:00025bce  (64 bytes)

/* LS 110 received: messages 0x111 and 0xBF n=0 */

void gw_on_110(void)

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
ram:00025bce  addi -0x14,sp,sp
ram:00025bd2  st.w lp,0x10[sp]
ram:00025bd6  movea 0x800,r0,r17
ram:00025bda  st.h r17,0x8[sp]
ram:00025bde  mov 0x8,r16
ram:00025be0  st.w r16,0x4[sp]
ram:00025be4  st.w r0,0xc[sp]
ram:00025be8  movea 0x0,sp,r7
ram:00025bec  movea 0xbf,r0,r6
ram:00025bf0  movea 0x10,r0,r8
ram:00025bf4  jarl 0x00039a90,lp
ram:00025bf8  movea 0x111,r0,r6
ram:00025bfc  mov 0x0,r7
ram:00025bfe  mov 0x0,r8
ram:00025c00  jarl 0x00039be2,lp
ram:00025c04  ld.w 0x10[sp],lp
ram:00025c08  addi 0x14,sp,sp
ram:00025c0c  jmp [lp]
*/
