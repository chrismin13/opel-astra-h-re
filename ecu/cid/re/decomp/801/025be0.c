// gw_on_110 @ ram:00025be0  (64 bytes)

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
ram:00025be0  addi -0x14,sp,sp
ram:00025be4  st.w lp,0x10[sp]
ram:00025be8  movea 0x800,r0,r17
ram:00025bec  st.h r17,0x8[sp]
ram:00025bf0  mov 0x8,r16
ram:00025bf2  st.w r16,0x4[sp]
ram:00025bf6  st.w r0,0xc[sp]
ram:00025bfa  movea 0x0,sp,r7
ram:00025bfe  movea 0xbf,r0,r6
ram:00025c02  movea 0x10,r0,r8
ram:00025c06  jarl 0x00039aae,lp
ram:00025c0a  movea 0x111,r0,r6
ram:00025c0e  mov 0x0,r7
ram:00025c10  mov 0x0,r8
ram:00025c12  jarl 0x00039c00,lp
ram:00025c16  ld.w 0x10[sp],lp
ram:00025c1a  addi 0x14,sp,sp
ram:00025c1e  jmp [lp]
*/
