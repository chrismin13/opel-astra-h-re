// gw_on_305_timeout @ ram:00026240  (98 bytes)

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
  DAT_ram_010d551b = DAT_ram_010d551b | 10;
  return;
}


/* ---- disassembly ----
ram:00026240  addi -0x14,sp,sp
ram:00026244  st.w lp,0x10[sp]
ram:00026248  movea 0x800,r0,r17
ram:0002624c  st.h r17,0x8[sp]
ram:00026250  mov 0x8,r16
ram:00026252  st.w r16,0x4[sp]
ram:00026256  mov 0x9,r15
ram:00026258  st.w r15,0xc[sp]
ram:0002625c  movea 0x0,sp,r7
ram:00026260  movea 0xbf,r0,r6
ram:00026264  movea 0x10,r0,r8
ram:00026268  jarl 0x00039aae,lp
ram:0002626c  movea 0xab,r0,r6
ram:00026270  mov 0x0,r7
ram:00026272  mov 0x0,r8
ram:00026274  jarl 0x00039c00,lp
ram:00026278  mov 0x10d5509,r13
ram:0002627e  addi 0x12,r13,r14
ram:00026282  mov r14,r12
ram:00026284  set1 0x1,0x0[r12]
ram:00026288  mov 0x10d5509,r10
ram:0002628e  addi 0x12,r10,r11
ram:00026292  mov r11,r17
ram:00026294  set1 0x3,0x0[r17]
ram:00026298  ld.w 0x10[sp],lp
ram:0002629c  addi 0x14,sp,sp
ram:000262a0  jmp [lp]
*/
