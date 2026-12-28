// gw_on_450_timeout @ ram:00026538  (54 bytes)

/* LS 450 missing: message 0xBF n=13 */

void gw_on_450_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xd;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026538  addi -0x14,sp,sp
ram:0002653c  st.w lp,0x10[sp]
ram:00026540  movea 0x800,r0,r17
ram:00026544  st.h r17,0x8[sp]
ram:00026548  mov 0x8,r16
ram:0002654a  st.w r16,0x4[sp]
ram:0002654e  mov 0xd,r15
ram:00026550  st.w r15,0xc[sp]
ram:00026554  movea 0x0,sp,r7
ram:00026558  movea 0xbf,r0,r6
ram:0002655c  movea 0x10,r0,r8
ram:00026560  jarl 0x00039a90,lp
ram:00026564  ld.w 0x10[sp],lp
ram:00026568  addi 0x14,sp,sp
ram:0002656c  jmp [lp]
*/
