// gw_on_155 @ ram:00026058  (54 bytes)

/* LS 155 received: message 0xBF n=8 */

void gw_on_155(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 8;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026058  addi -0x14,sp,sp
ram:0002605c  st.w lp,0x10[sp]
ram:00026060  movea 0x800,r0,r17
ram:00026064  st.h r17,0x8[sp]
ram:00026068  mov 0x8,r16
ram:0002606a  st.w r16,0x4[sp]
ram:0002606e  mov 0x8,r15
ram:00026070  st.w r15,0xc[sp]
ram:00026074  movea 0x0,sp,r7
ram:00026078  movea 0xbf,r0,r6
ram:0002607c  movea 0x10,r0,r8
ram:00026080  jarl 0x00039aae,lp
ram:00026084  ld.w 0x10[sp],lp
ram:00026088  addi 0x14,sp,sp
ram:0002608c  jmp [lp]
*/
