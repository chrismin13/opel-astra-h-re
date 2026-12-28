// clock_tick_ms @ ram:000a9ffa  (210 bytes)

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
        iVar1 = iVar1 + *DAT_ram_010d5040;
      }
    }
  }
  clock_ms = iVar1;
  return;
}


/* ---- disassembly ----
ram:000a9ffa  mov 0x1082bc8,r10
ram:000aa000  ld.w 0x0[r10],r17
ram:000aa004  add 0x1,r17
ram:000aa006  st.w r17,0x0[r10]
ram:000aa00a  ori 0xea60,r0,r16
ram:000aa00e  movhi 0x108,r0,r15
ram:000aa012  ld.w 0x2bc8[r15],r15
ram:000aa016  cmp r16,r15
ram:000aa018  blt 0x000aa0ca
ram:000aa01a  mov 0x1082bc8,r10
ram:000aa020  ld.w 0x0[r10],r14
ram:000aa024  ori 0xea60,r0,r13
ram:000aa028  sub r13,r14
ram:000aa02a  st.w r14,0x0[r10]
ram:000aa02e  movhi 0x108,r0,r12
ram:000aa032  ld.bu 0x2bd1[r12],r12
ram:000aa036  addi -0x3c,r12,r0
ram:000aa03a  bnc 0x000aa044
ram:000aa03c  movhi 0x108,r0,r1
ram:000aa040  st.b r0,0x2bd1[r1]
ram:000aa044  LAB_ram_000aa044: movhi 0x108,r0,r11
ram:000aa048  ld.bu 0x2bd0[r11],r11
ram:000aa04c  addi -0x18,r11,r0
ram:000aa050  bnc 0x000aa05a
ram:000aa052  movhi 0x108,r0,r1
ram:000aa056  st.b r0,0x2bd0[r1]
ram:000aa05a  LAB_ram_000aa05a: mov 0x1082bd1,r11
ram:000aa060  ld.bu 0x0[r11],r10
ram:000aa064  add 0x1,r10
ram:000aa066  zxb r10
ram:000aa068  st.b r10,0x0[r11]
ram:000aa06c  addi -0x3c,r10,r0
ram:000aa070  bnc 0x000aa0ca
ram:000aa072  movhi 0x108,r0,r1
ram:000aa076  st.b r0,0x2bd1[r1]
ram:000aa07a  mov 0x1082bd0,r11
ram:000aa080  ld.bu 0x0[r11],r10
ram:000aa084  add 0x1,r10
ram:000aa086  zxb r10
ram:000aa088  st.b r10,0x0[r11]
ram:000aa08c  mov r10,r17
ram:000aa08e  addi -0x18,r17,r0
ram:000aa092  bnc 0x000aa0ca
ram:000aa094  movhi 0x108,r0,r1
ram:000aa098  st.b r0,0x2bd0[r1]
ram:000aa09c  movhi 0x10d,r0,r16
ram:000aa0a0  ld.w 0x5040[r16],r16
ram:000aa0a4  ld.h 0x0[r16],r15
ram:000aa0a8  mov 0x1082bc8,r10
ram:000aa0ae  ld.w 0x0[r10],r14
ram:000aa0b2  add r15,r14
ram:000aa0b4  st.w r14,0x0[r10]
ram:000aa0b8  mov 0x1082bcc,r10
ram:000aa0be  mov r10,r13
ram:000aa0c0  ld.w 0x0[r13],r12
ram:000aa0c4  add 0x1,r12
ram:000aa0c6  st.w r12,0x0[r13]
ram:000aa0ca  LAB_ram_000aa0ca: jmp [lp]
*/
