// gw_on_145_timeout @ ram:00026010  (54 bytes)

/* LS 145 missing: message 0xBF n=7 */

void gw_on_145_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 7;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026010  addi -0x14,sp,sp
ram:00026014  st.w lp,0x10[sp]
ram:00026018  movea 0x800,r0,r17
ram:0002601c  st.h r17,0x8[sp]
ram:00026020  mov 0x8,r16
ram:00026022  st.w r16,0x4[sp]
ram:00026026  mov 0x7,r15
ram:00026028  st.w r15,0xc[sp]
ram:0002602c  movea 0x0,sp,r7
ram:00026030  movea 0xbf,r0,r6
ram:00026034  movea 0x10,r0,r8
ram:00026038  jarl 0x00039a90,lp
ram:0002603c  ld.w 0x10[sp],lp
ram:00026040  addi 0x14,sp,sp
ram:00026044  jmp [lp]
*/
