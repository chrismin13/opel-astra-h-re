// gw_on_108_timeout @ ram:00025faa  (66 bytes)

/* LS 108 missing: messages 0xD2 and 0xBF n=6 */

void gw_on_108_timeout(void)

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
ram:00025faa  addi -0x14,sp,sp
ram:00025fae  st.w lp,0x10[sp]
ram:00025fb2  movea 0x800,r0,r17
ram:00025fb6  st.h r17,0x8[sp]
ram:00025fba  mov 0x8,r16
ram:00025fbc  st.w r16,0x4[sp]
ram:00025fc0  mov 0x6,r15
ram:00025fc2  st.w r15,0xc[sp]
ram:00025fc6  movea 0x0,sp,r7
ram:00025fca  movea 0xbf,r0,r6
ram:00025fce  movea 0x10,r0,r8
ram:00025fd2  jarl 0x00039aae,lp
ram:00025fd6  movea 0xd2,r0,r6
ram:00025fda  mov 0x0,r7
ram:00025fdc  mov 0x0,r8
ram:00025fde  jarl 0x00039c00,lp
ram:00025fe2  ld.w 0x10[sp],lp
ram:00025fe6  addi 0x14,sp,sp
ram:00025fea  jmp [lp]
*/
