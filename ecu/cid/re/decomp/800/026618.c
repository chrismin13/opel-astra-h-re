// gw_on_470_timeout @ ram:00026618  (54 bytes)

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
ram:00026618  addi -0x14,sp,sp
ram:0002661c  st.w lp,0x10[sp]
ram:00026620  movea 0x800,r0,r17
ram:00026624  st.h r17,0x8[sp]
ram:00026628  mov 0x8,r16
ram:0002662a  st.w r16,0x4[sp]
ram:0002662e  mov 0xf,r15
ram:00026630  st.w r15,0xc[sp]
ram:00026634  movea 0x0,sp,r7
ram:00026638  movea 0xbf,r0,r6
ram:0002663c  movea 0x10,r0,r8
ram:00026640  jarl 0x00039a90,lp
ram:00026644  ld.w 0x10[sp],lp
ram:00026648  addi 0x14,sp,sp
ram:0002664c  jmp [lp]
*/
