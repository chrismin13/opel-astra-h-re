// diag_programming_done @ ram:0001b3cc  (154 bytes)

/* Session after download; answers 0x74 */

void diag_programming_done(void)

{
  DAT_ram_0108395d = 1;
  DAT_ram_01083954 = 0xffff;
  DAT_ram_0108395e = 1;
  DAT_ram_0108395f = 1;
  DAT_ram_0108396b = 1;
  DAT_ram_01083961 = 1;
  DAT_ram_0108396e = 1;
  DAT_ram_0108394e = 0x1f9;
  DAT_ram_01083950 = 800;
  DAT_ram_01083948 = 1;
  DAT_ram_01083940 = 2;
  *DAT_ram_01083980 = 0x74;
  DAT_ram_01083984 = 1;
  DAT_ram_0108398b = 1;
  return;
}


/* ---- disassembly ----
ram:0001b3cc  mov 0x1,r17
ram:0001b3ce  movhi 0x108,r0,r1
ram:0001b3d2  st.b r17,0x395d[r1]
ram:0001b3d6  ori 0xffff,r0,r16
ram:0001b3da  movhi 0x108,r0,r1
ram:0001b3de  st.h r16,0x3954[r1]
ram:0001b3e2  mov 0x1,r15
ram:0001b3e4  movhi 0x108,r0,r1
ram:0001b3e8  st.b r15,0x395e[r1]
ram:0001b3ec  mov 0x1,r14
ram:0001b3ee  movhi 0x108,r0,r1
ram:0001b3f2  st.b r14,0x395f[r1]
ram:0001b3f6  mov 0x1,r13
ram:0001b3f8  movhi 0x108,r0,r1
ram:0001b3fc  st.b r13,0x396b[r1]
ram:0001b400  mov 0x1,r12
ram:0001b402  movhi 0x108,r0,r1
ram:0001b406  st.b r12,0x3961[r1]
ram:0001b40a  mov 0x1,r11
ram:0001b40c  movhi 0x108,r0,r1
ram:0001b410  st.b r11,0x396e[r1]
ram:0001b414  movea 0x1f9,r0,r10
ram:0001b418  movhi 0x108,r0,r1
ram:0001b41c  st.h r10,0x394e[r1]
ram:0001b420  movea 0x320,r0,r17
ram:0001b424  movhi 0x108,r0,r1
ram:0001b428  st.h r17,0x3950[r1]
ram:0001b42c  mov 0x1,r16
ram:0001b42e  movhi 0x108,r0,r1
ram:0001b432  st.w r16,0x3948[r1]
ram:0001b436  mov 0x2,r15
ram:0001b438  movhi 0x108,r0,r1
ram:0001b43c  st.w r15,0x3940[r1]
ram:0001b440  movhi 0x108,r0,r14
ram:0001b444  ld.w 0x3980[r14],r14
ram:0001b448  movea 0x74,r0,r13
ram:0001b44c  st.b r13,0x0[r14]
ram:0001b450  mov 0x1,r12
ram:0001b452  movhi 0x108,r0,r1
ram:0001b456  st.h r12,0x3984[r1]
ram:0001b45a  mov 0x1,r11
ram:0001b45c  movhi 0x108,r0,r1
ram:0001b460  st.b r11,0x398b[r1]
ram:0001b464  jmp [lp]
*/
