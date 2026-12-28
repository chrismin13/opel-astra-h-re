// gw_on_145 @ ram:00025fec  (54 bytes)

/* LS 145 received: message 0xBF n=7 */

void gw_on_145(void)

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
ram:00025fec  addi -0x14,sp,sp
ram:00025ff0  st.w lp,0x10[sp]
ram:00025ff4  movea 0x800,r0,r17
ram:00025ff8  st.h r17,0x8[sp]
ram:00025ffc  mov 0x8,r16
ram:00025ffe  st.w r16,0x4[sp]
ram:00026002  mov 0x7,r15
ram:00026004  st.w r15,0xc[sp]
ram:00026008  movea 0x0,sp,r7
ram:0002600c  movea 0xbf,r0,r6
ram:00026010  movea 0x10,r0,r8
ram:00026014  jarl 0x00039aae,lp
ram:00026018  ld.w 0x10[sp],lp
ram:0002601c  addi 0x14,sp,sp
ram:00026020  jmp [lp]
*/
