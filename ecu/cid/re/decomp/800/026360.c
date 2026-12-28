// gw_on_350_timeout @ ram:00026360  (82 bytes)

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
  DAT_ram_010d4bf1 = DAT_ram_010d4bf1 | 4;
  return;
}


/* ---- disassembly ----
ram:00026360  addi -0x14,sp,sp
ram:00026364  st.w lp,0x10[sp]
ram:00026368  movea 0x800,r0,r17
ram:0002636c  st.h r17,0x8[sp]
ram:00026370  mov 0x8,r16
ram:00026372  st.w r16,0x4[sp]
ram:00026376  mov 0xa,r15
ram:00026378  st.w r15,0xc[sp]
ram:0002637c  movea 0x0,sp,r7
ram:00026380  movea 0xbf,r0,r6
ram:00026384  movea 0x10,r0,r8
ram:00026388  jarl 0x00039a90,lp
ram:0002638c  movea 0xab,r0,r6
ram:00026390  mov 0x0,r7
ram:00026392  mov 0x0,r8
ram:00026394  jarl 0x00039be2,lp
ram:00026398  mov 0x10d4be1,r13
ram:0002639e  addi 0x10,r13,r14
ram:000263a2  mov r14,r12
ram:000263a4  set1 0x2,0x0[r12]
ram:000263a8  ld.w 0x10[sp],lp
ram:000263ac  addi 0x14,sp,sp
ram:000263b0  jmp [lp]
*/
