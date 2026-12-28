// gw_on_305_timeout @ ram:0002622e  (98 bytes)

/* LS 305 missing: messages 0xAB and 0xBF n=9 */

void gw_on_305_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0xab,0,0);
  DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 10;
  return;
}


/* ---- disassembly ----
ram:0002622e  addi -0x14,sp,sp
ram:00026232  st.w lp,0x10[sp]
ram:00026236  movea 0x800,r0,r17
ram:0002623a  st.h r17,0x8[sp]
ram:0002623e  mov 0x8,r16
ram:00026240  st.w r16,0x4[sp]
ram:00026244  mov 0x9,r15
ram:00026246  st.w r15,0xc[sp]
ram:0002624a  movea 0x0,sp,r7
ram:0002624e  movea 0xbf,r0,r6
ram:00026252  movea 0x10,r0,r8
ram:00026256  jarl 0x00039a90,lp
ram:0002625a  movea 0xab,r0,r6
ram:0002625e  mov 0x0,r7
ram:00026260  mov 0x0,r8
ram:00026262  jarl 0x00039be2,lp
ram:00026266  mov 0x10d4be1,r13
ram:0002626c  addi 0x12,r13,r14
ram:00026270  mov r14,r12
ram:00026272  set1 0x1,0x0[r12]
ram:00026276  mov 0x10d4be1,r10
ram:0002627c  addi 0x12,r10,r11
ram:00026280  mov r11,r17
ram:00026282  set1 0x3,0x0[r17]
ram:00026286  ld.w 0x10[sp],lp
ram:0002628a  addi 0x14,sp,sp
ram:0002628e  jmp [lp]
*/
