// gw_on_450_timeout @ ram:0002654a  (54 bytes)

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
ram:0002654a  addi -0x14,sp,sp
ram:0002654e  st.w lp,0x10[sp]
ram:00026552  movea 0x800,r0,r17
ram:00026556  st.h r17,0x8[sp]
ram:0002655a  mov 0x8,r16
ram:0002655c  st.w r16,0x4[sp]
ram:00026560  mov 0xd,r15
ram:00026562  st.w r15,0xc[sp]
ram:00026566  movea 0x0,sp,r7
ram:0002656a  movea 0xbf,r0,r6
ram:0002656e  movea 0x10,r0,r8
ram:00026572  jarl 0x00039aae,lp
ram:00026576  ld.w 0x10[sp],lp
ram:0002657a  addi 0x14,sp,sp
ram:0002657e  jmp [lp]
*/
