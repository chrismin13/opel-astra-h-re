// FUN_ram_000263fe @ ram:000263fe  (208 bytes)

void FUN_ram_000263fe(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01000191 != '\0') {
    DAT_ram_01000191 = '\0';
    DAT_ram_010459dd = DAT_ram_010459dd | 0xc;
  }
  if (((DAT_ram_010459dd & 4) != 0) || ((DAT_ram_010459dd & 8) != 0)) {
    DAT_ram_010459dd = DAT_ram_010459dd & 0xf3;
    FUN_ram_0003a638(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000263fe  addi -0x14,sp,sp
ram:00026402  st.w lp,0x10[sp]
ram:00026406  movhi 0x100,r0,r17
ram:0002640a  ld.bu 0x191[r17],r17
ram:0002640e  cmp r0,r17
ram:00026410  be 0x0002643c
ram:00026412  mov 0x0,r19
ram:00026414  movhi 0x100,r0,r1
ram:00026418  st.b r19,0x191[r1]
ram:0002641c  mov 0x10459cd,r15
ram:00026422  addi 0x10,r15,r16
ram:00026426  mov r16,r14
ram:00026428  set1 0x2,0x0[r14]
ram:0002642c  mov 0x10459cd,r12
ram:00026432  addi 0x10,r12,r13
ram:00026436  mov r13,r11
ram:00026438  set1 0x3,0x0[r11]
ram:0002643c  LAB_ram_0002643c: mov 0x10459cd,r17
ram:00026442  addi 0x10,r17,r10
ram:00026446  ld.bu 0x0[r10],r15
ram:0002644a  andi 0x4,r15,r16
ram:0002644e  cmp r0,r16
ram:00026450  bne 0x00026468
ram:00026452  mov 0x10459cd,r13
ram:00026458  addi 0x10,r13,r14
ram:0002645c  ld.bu 0x0[r14],r11
ram:00026460  andi 0x8,r11,r12
ram:00026464  cmp r0,r12
ram:00026466  be 0x000264a0
ram:00026468  LAB_ram_00026468: mov 0x10459cd,r17
ram:0002646e  addi 0x10,r17,r10
ram:00026472  ld.bu 0x0[r10],r16
ram:00026476  andi 0xfb,r16,r16
ram:0002647a  st.b r16,0x0[r10]
ram:0002647e  mov 0x10459cd,r14
ram:00026484  addi 0x10,r14,r15
ram:00026488  ld.bu 0x0[r15],r13
ram:0002648c  andi 0xf7,r13,r13
ram:00026490  st.b r13,0x0[r15]
ram:00026494  movea 0xab,r0,r6
ram:00026498  mov 0x0,r7
ram:0002649a  mov 0x0,r8
ram:0002649c  jarl 0x0003a638,lp
ram:000264a0  LAB_ram_000264a0: movea 0x800,r0,r12
ram:000264a4  st.h r12,0x8[sp]
ram:000264a8  mov 0x8,r11
ram:000264aa  st.w r11,0x4[sp]
ram:000264ae  mov 0xa,r10
ram:000264b0  st.w r10,0xc[sp]
ram:000264b4  movea 0x0,sp,r7
ram:000264b8  movea 0xbf,r0,r6
ram:000264bc  movea 0x10,r0,r8
ram:000264c0  jarl 0x0003a4e6,lp
ram:000264c4  ld.w 0x10[sp],lp
ram:000264c8  addi 0x14,sp,sp
ram:000264cc  jmp [lp]
*/
