// gw_on_108 @ ram:00025f68  (66 bytes)

/* LS 108 received: messages 0xD2 (engine state, to the clock) and 0xBF n=6 */

void gw_on_108(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 6;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0xd2,0,0);
  return;
}


/* ---- disassembly ----
ram:00025f68  addi -0x14,sp,sp
ram:00025f6c  st.w lp,0x10[sp]
ram:00025f70  movea 0x800,r0,r17
ram:00025f74  st.h r17,0x8[sp]
ram:00025f78  mov 0x8,r16
ram:00025f7a  st.w r16,0x4[sp]
ram:00025f7e  mov 0x6,r15
ram:00025f80  st.w r15,0xc[sp]
ram:00025f84  movea 0x0,sp,r7
ram:00025f88  movea 0xbf,r0,r6
ram:00025f8c  movea 0x10,r0,r8
ram:00025f90  jarl 0x00039aae,lp
ram:00025f94  movea 0xd2,r0,r6
ram:00025f98  mov 0x0,r7
ram:00025f9a  mov 0x0,r8
ram:00025f9c  jarl 0x00039c00,lp
ram:00025fa0  ld.w 0x10[sp],lp
ram:00025fa4  addi 0x14,sp,sp
ram:00025fa8  jmp [lp]
*/
