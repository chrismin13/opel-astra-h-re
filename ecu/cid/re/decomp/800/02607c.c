// gw_on_155_timeout @ ram:0002607c  (54 bytes)

/* LS 155 missing: message 0xBF n=8 */

void gw_on_155_timeout(void)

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
ram:0002607c  addi -0x14,sp,sp
ram:00026080  st.w lp,0x10[sp]
ram:00026084  movea 0x800,r0,r17
ram:00026088  st.h r17,0x8[sp]
ram:0002608c  mov 0x8,r16
ram:0002608e  st.w r16,0x4[sp]
ram:00026092  mov 0x8,r15
ram:00026094  st.w r15,0xc[sp]
ram:00026098  movea 0x0,sp,r7
ram:0002609c  movea 0xbf,r0,r6
ram:000260a0  movea 0x10,r0,r8
ram:000260a4  jarl 0x00039a90,lp
ram:000260a8  ld.w 0x10[sp],lp
ram:000260ac  addi 0x14,sp,sp
ram:000260b0  jmp [lp]
*/
