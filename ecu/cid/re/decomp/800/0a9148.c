// clock_tick_ms @ ram:000a9148  (210 bytes)

/* Every ms: software clock; at midnight adds a correction */

void clock_tick_ms(void)

{
  int iVar1;
  
  iVar1 = clock_ms + 1;
  if (59999 < clock_ms + 1) {
    iVar1 = clock_ms + -59999;
    if (0x3b < DAT_ram_01082bd1) {
      DAT_ram_01082bd1 = 0;
    }
    if (0x17 < DAT_ram_01082bd0) {
      DAT_ram_01082bd0 = 0;
    }
    DAT_ram_01082bd1 = DAT_ram_01082bd1 + 1;
    if (0x3b < DAT_ram_01082bd1) {
      DAT_ram_01082bd1 = 0;
      DAT_ram_01082bd0 = DAT_ram_01082bd0 + 1;
      if (0x17 < DAT_ram_01082bd0) {
        DAT_ram_01082bd0 = 0;
        DAT_ram_01082bcc = DAT_ram_01082bcc + 1;
        iVar1 = iVar1 + *DAT_ram_010d4718;
      }
    }
  }
  clock_ms = iVar1;
  return;
}


/* ---- disassembly ----
ram:000a9148  mov 0x1082bc8,r10
ram:000a914e  ld.w 0x0[r10],r17
ram:000a9152  add 0x1,r17
ram:000a9154  st.w r17,0x0[r10]
ram:000a9158  ori 0xea60,r0,r16
ram:000a915c  movhi 0x108,r0,r15
ram:000a9160  ld.w 0x2bc8[r15],r15
ram:000a9164  cmp r16,r15
ram:000a9166  blt 0x000a9218
ram:000a9168  mov 0x1082bc8,r10
ram:000a916e  ld.w 0x0[r10],r14
ram:000a9172  ori 0xea60,r0,r13
ram:000a9176  sub r13,r14
ram:000a9178  st.w r14,0x0[r10]
ram:000a917c  movhi 0x108,r0,r12
ram:000a9180  ld.bu 0x2bd1[r12],r12
ram:000a9184  addi -0x3c,r12,r0
ram:000a9188  bnc 0x000a9192
ram:000a918a  movhi 0x108,r0,r1
ram:000a918e  st.b r0,0x2bd1[r1]
ram:000a9192  LAB_ram_000a9192: movhi 0x108,r0,r11
ram:000a9196  ld.bu 0x2bd0[r11],r11
ram:000a919a  addi -0x18,r11,r0
ram:000a919e  bnc 0x000a91a8
ram:000a91a0  movhi 0x108,r0,r1
ram:000a91a4  st.b r0,0x2bd0[r1]
ram:000a91a8  LAB_ram_000a91a8: mov 0x1082bd1,r11
ram:000a91ae  ld.bu 0x0[r11],r10
ram:000a91b2  add 0x1,r10
ram:000a91b4  zxb r10
ram:000a91b6  st.b r10,0x0[r11]
ram:000a91ba  addi -0x3c,r10,r0
ram:000a91be  bnc 0x000a9218
ram:000a91c0  movhi 0x108,r0,r1
ram:000a91c4  st.b r0,0x2bd1[r1]
ram:000a91c8  mov 0x1082bd0,r11
ram:000a91ce  ld.bu 0x0[r11],r10
ram:000a91d2  add 0x1,r10
ram:000a91d4  zxb r10
ram:000a91d6  st.b r10,0x0[r11]
ram:000a91da  mov r10,r17
ram:000a91dc  addi -0x18,r17,r0
ram:000a91e0  bnc 0x000a9218
ram:000a91e2  movhi 0x108,r0,r1
ram:000a91e6  st.b r0,0x2bd0[r1]
ram:000a91ea  movhi 0x10d,r0,r16
ram:000a91ee  ld.w 0x4718[r16],r16
ram:000a91f2  ld.h 0x0[r16],r15
ram:000a91f6  mov 0x1082bc8,r10
ram:000a91fc  ld.w 0x0[r10],r14
ram:000a9200  add r15,r14
ram:000a9202  st.w r14,0x0[r10]
ram:000a9206  mov 0x1082bcc,r10
ram:000a920c  mov r10,r13
ram:000a920e  ld.w 0x0[r13],r12
ram:000a9212  add 0x1,r12
ram:000a9214  st.w r12,0x0[r13]
ram:000a9218  LAB_ram_000a9218: jmp [lp]
*/
