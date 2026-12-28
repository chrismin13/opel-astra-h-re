// gw_on_450 @ ram:00026514  (54 bytes)

/* LS 450 received: message 0xBF n=13 */

void gw_on_450(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xd;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026514  addi -0x14,sp,sp
ram:00026518  st.w lp,0x10[sp]
ram:0002651c  movea 0x800,r0,r17
ram:00026520  st.h r17,0x8[sp]
ram:00026524  mov 0x8,r16
ram:00026526  st.w r16,0x4[sp]
ram:0002652a  mov 0xd,r15
ram:0002652c  st.w r15,0xc[sp]
ram:00026530  movea 0x0,sp,r7
ram:00026534  movea 0xbf,r0,r6
ram:00026538  movea 0x10,r0,r8
ram:0002653c  jarl 0x00039aae,lp
ram:00026540  ld.w 0x10[sp],lp
ram:00026544  addi 0x14,sp,sp
ram:00026548  jmp [lp]
*/
