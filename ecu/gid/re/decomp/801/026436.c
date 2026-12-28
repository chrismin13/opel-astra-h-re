// FUN_ram_00026436 @ ram:00026436  (208 bytes)

void FUN_ram_00026436(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01000191 != '\0') {
    DAT_ram_01000191 = '\0';
    DAT_ram_01046309 = DAT_ram_01046309 | 0xc;
  }
  if (((DAT_ram_01046309 & 4) != 0) || ((DAT_ram_01046309 & 8) != 0)) {
    DAT_ram_01046309 = DAT_ram_01046309 & 0xf3;
    FUN_ram_0003a3a2(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026436  addi -0x14,sp,sp
ram:0002643a  st.w lp,0x10[sp]
ram:0002643e  movhi 0x100,r0,r17
ram:00026442  ld.bu 0x191[r17],r17
ram:00026446  cmp r0,r17
ram:00026448  be 0x00026474
ram:0002644a  mov 0x0,r19
ram:0002644c  movhi 0x100,r0,r1
ram:00026450  st.b r19,0x191[r1]
ram:00026454  mov 0x10462f9,r15
ram:0002645a  addi 0x10,r15,r16
ram:0002645e  mov r16,r14
ram:00026460  set1 0x2,0x0[r14]
ram:00026464  mov 0x10462f9,r12
ram:0002646a  addi 0x10,r12,r13
ram:0002646e  mov r13,r11
ram:00026470  set1 0x3,0x0[r11]
ram:00026474  LAB_ram_00026474: mov 0x10462f9,r17
ram:0002647a  addi 0x10,r17,r10
ram:0002647e  ld.bu 0x0[r10],r15
ram:00026482  andi 0x4,r15,r16
ram:00026486  cmp r0,r16
ram:00026488  bne 0x000264a0
ram:0002648a  mov 0x10462f9,r13
ram:00026490  addi 0x10,r13,r14
ram:00026494  ld.bu 0x0[r14],r11
ram:00026498  andi 0x8,r11,r12
ram:0002649c  cmp r0,r12
ram:0002649e  be 0x000264d8
ram:000264a0  LAB_ram_000264a0: mov 0x10462f9,r17
ram:000264a6  addi 0x10,r17,r10
ram:000264aa  ld.bu 0x0[r10],r16
ram:000264ae  andi 0xfb,r16,r16
ram:000264b2  st.b r16,0x0[r10]
ram:000264b6  mov 0x10462f9,r14
ram:000264bc  addi 0x10,r14,r15
ram:000264c0  ld.bu 0x0[r15],r13
ram:000264c4  andi 0xf7,r13,r13
ram:000264c8  st.b r13,0x0[r15]
ram:000264cc  movea 0xab,r0,r6
ram:000264d0  mov 0x0,r7
ram:000264d2  mov 0x0,r8
ram:000264d4  jarl 0x0003a3a2,lp
ram:000264d8  LAB_ram_000264d8: movea 0x800,r0,r12
ram:000264dc  st.h r12,0x8[sp]
ram:000264e0  mov 0x8,r11
ram:000264e2  st.w r11,0x4[sp]
ram:000264e6  mov 0xa,r10
ram:000264e8  st.w r10,0xc[sp]
ram:000264ec  movea 0x0,sp,r7
ram:000264f0  movea 0xbf,r0,r6
ram:000264f4  movea 0x10,r0,r8
ram:000264f8  jarl 0x0003a250,lp
ram:000264fc  ld.w 0x10[sp],lp
ram:00026500  addi 0x14,sp,sp
ram:00026504  jmp [lp]
*/
