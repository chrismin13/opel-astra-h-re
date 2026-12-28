// gw_on_230 @ ram:0002643c  (54 bytes)

/* LS 230 received: message 0xBF n=12 */

void gw_on_230(void)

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
ram:0002643c  addi -0x14,sp,sp
ram:00026440  st.w lp,0x10[sp]
ram:00026444  movea 0x800,r0,r17
ram:00026448  st.h r17,0x8[sp]
ram:0002644c  mov 0x8,r16
ram:0002644e  st.w r16,0x4[sp]
ram:00026452  mov 0xc,r15
ram:00026454  st.w r15,0xc[sp]
ram:00026458  movea 0x0,sp,r7
ram:0002645c  movea 0xbf,r0,r6
ram:00026460  movea 0x10,r0,r8
ram:00026464  jarl 0x00039aae,lp
ram:00026468  ld.w 0x10[sp],lp
ram:0002646c  addi 0x14,sp,sp
ram:00026470  jmp [lp]
*/
