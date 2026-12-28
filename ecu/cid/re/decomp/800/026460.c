// gw_on_230_timeout @ ram:00026460  (54 bytes)

/* LS 230 missing: message 0xBF n=12 */

void gw_on_230_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xc;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026460  addi -0x14,sp,sp
ram:00026464  st.w lp,0x10[sp]
ram:00026468  movea 0x800,r0,r17
ram:0002646c  st.h r17,0x8[sp]
ram:00026470  mov 0x8,r16
ram:00026472  st.w r16,0x4[sp]
ram:00026476  mov 0xc,r15
ram:00026478  st.w r15,0xc[sp]
ram:0002647c  movea 0x0,sp,r7
ram:00026480  movea 0xbf,r0,r6
ram:00026484  movea 0x10,r0,r8
ram:00026488  jarl 0x00039a90,lp
ram:0002648c  ld.w 0x10[sp],lp
ram:00026490  addi 0x14,sp,sp
ram:00026494  jmp [lp]
*/
