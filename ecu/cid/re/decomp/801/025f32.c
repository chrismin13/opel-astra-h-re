// gw_on_425_timeout @ ram:00025f32  (54 bytes)

/* LS 425 missing: message 0xBF n=5 */

void gw_on_425_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 5;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025f32  addi -0x14,sp,sp
ram:00025f36  st.w lp,0x10[sp]
ram:00025f3a  movea 0x800,r0,r17
ram:00025f3e  st.h r17,0x8[sp]
ram:00025f42  mov 0x8,r16
ram:00025f44  st.w r16,0x4[sp]
ram:00025f48  mov 0x5,r15
ram:00025f4a  st.w r15,0xc[sp]
ram:00025f4e  movea 0x0,sp,r7
ram:00025f52  movea 0xbf,r0,r6
ram:00025f56  movea 0x10,r0,r8
ram:00025f5a  jarl 0x00039aae,lp
ram:00025f5e  ld.w 0x10[sp],lp
ram:00025f62  addi 0x14,sp,sp
ram:00025f66  jmp [lp]
*/
