// gw_on_350_timeout @ ram:00026372  (82 bytes)

/* LS 350 missing: messages 0xAB and 0xBF n=10 */

void gw_on_350_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0xab,0,0);
  DAT_ram_010d5519 = DAT_ram_010d5519 | 4;
  return;
}


/* ---- disassembly ----
ram:00026372  addi -0x14,sp,sp
ram:00026376  st.w lp,0x10[sp]
ram:0002637a  movea 0x800,r0,r17
ram:0002637e  st.h r17,0x8[sp]
ram:00026382  mov 0x8,r16
ram:00026384  st.w r16,0x4[sp]
ram:00026388  mov 0xa,r15
ram:0002638a  st.w r15,0xc[sp]
ram:0002638e  movea 0x0,sp,r7
ram:00026392  movea 0xbf,r0,r6
ram:00026396  movea 0x10,r0,r8
ram:0002639a  jarl 0x00039aae,lp
ram:0002639e  movea 0xab,r0,r6
ram:000263a2  mov 0x0,r7
ram:000263a4  mov 0x0,r8
ram:000263a6  jarl 0x00039c00,lp
ram:000263aa  mov 0x10d5509,r13
ram:000263b0  addi 0x10,r13,r14
ram:000263b4  mov r14,r12
ram:000263b6  set1 0x2,0x0[r12]
ram:000263ba  ld.w 0x10[sp],lp
ram:000263be  addi 0x14,sp,sp
ram:000263c2  jmp [lp]
*/
