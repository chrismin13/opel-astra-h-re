// gw_on_470 @ ram:000265e2  (54 bytes)

/* LS 470 received: message 0xBF n=15 */

void gw_on_470(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xf;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000265e2  addi -0x14,sp,sp
ram:000265e6  st.w lp,0x10[sp]
ram:000265ea  movea 0x800,r0,r17
ram:000265ee  st.h r17,0x8[sp]
ram:000265f2  mov 0x8,r16
ram:000265f4  st.w r16,0x4[sp]
ram:000265f8  mov 0xf,r15
ram:000265fa  st.w r15,0xc[sp]
ram:000265fe  movea 0x0,sp,r7
ram:00026602  movea 0xbf,r0,r6
ram:00026606  movea 0x10,r0,r8
ram:0002660a  jarl 0x00039a90,lp
ram:0002660e  ld.w 0x10[sp],lp
ram:00026612  addi 0x14,sp,sp
ram:00026616  jmp [lp]
*/
