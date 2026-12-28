// gw_on_470_timeout @ ram:0002662a  (54 bytes)

/* LS 470 missing: message 0xBF n=15 */

void gw_on_470_timeout(void)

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
ram:0002662a  addi -0x14,sp,sp
ram:0002662e  st.w lp,0x10[sp]
ram:00026632  movea 0x800,r0,r17
ram:00026636  st.h r17,0x8[sp]
ram:0002663a  mov 0x8,r16
ram:0002663c  st.w r16,0x4[sp]
ram:00026640  mov 0xf,r15
ram:00026642  st.w r15,0xc[sp]
ram:00026646  movea 0x0,sp,r7
ram:0002664a  movea 0xbf,r0,r6
ram:0002664e  movea 0x10,r0,r8
ram:00026652  jarl 0x00039aae,lp
ram:00026656  ld.w 0x10[sp],lp
ram:0002665a  addi 0x14,sp,sp
ram:0002665e  jmp [lp]
*/
