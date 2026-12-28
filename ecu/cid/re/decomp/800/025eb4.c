// gw_on_235_timeout @ ram:00025eb4  (82 bytes)

/* LS 235 missing: messages 0xAB and 0xBF n=4 */

void gw_on_235_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0xab,0,0);
  DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 0x40;
  return;
}


/* ---- disassembly ----
ram:00025eb4  addi -0x14,sp,sp
ram:00025eb8  st.w lp,0x10[sp]
ram:00025ebc  movea 0x800,r0,r17
ram:00025ec0  st.h r17,0x8[sp]
ram:00025ec4  mov 0x8,r16
ram:00025ec6  st.w r16,0x4[sp]
ram:00025eca  mov 0x4,r15
ram:00025ecc  st.w r15,0xc[sp]
ram:00025ed0  movea 0x0,sp,r7
ram:00025ed4  movea 0xbf,r0,r6
ram:00025ed8  movea 0x10,r0,r8
ram:00025edc  jarl 0x00039a90,lp
ram:00025ee0  movea 0xab,r0,r6
ram:00025ee4  mov 0x0,r7
ram:00025ee6  mov 0x0,r8
ram:00025ee8  jarl 0x00039be2,lp
ram:00025eec  mov 0x10d4be1,r13
ram:00025ef2  addi 0x12,r13,r14
ram:00025ef6  mov r14,r12
ram:00025ef8  set1 0x6,0x0[r12]
ram:00025efc  ld.w 0x10[sp],lp
ram:00025f00  addi 0x14,sp,sp
ram:00025f04  jmp [lp]
*/
