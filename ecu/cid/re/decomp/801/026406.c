// gw_on_175_timeout @ ram:00026406  (54 bytes)

/* LS 170 missing, which also clears 175: message 0xBF n=11 */

void gw_on_175_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026406  addi -0x14,sp,sp
ram:0002640a  st.w lp,0x10[sp]
ram:0002640e  movea 0x800,r0,r17
ram:00026412  st.h r17,0x8[sp]
ram:00026416  mov 0x8,r16
ram:00026418  st.w r16,0x4[sp]
ram:0002641c  mov 0xb,r15
ram:0002641e  st.w r15,0xc[sp]
ram:00026422  movea 0x0,sp,r7
ram:00026426  movea 0xbf,r0,r6
ram:0002642a  movea 0x10,r0,r8
ram:0002642e  jarl 0x00039aae,lp
ram:00026432  ld.w 0x10[sp],lp
ram:00026436  addi 0x14,sp,sp
ram:0002643a  jmp [lp]
*/
