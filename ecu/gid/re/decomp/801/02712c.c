// FUN_ram_0002712c @ ram:0002712c  (236 bytes)

void FUN_ram_0002712c(void)

{
  byte bStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01045724 & 3) >> 1) | 0x100;
  FUN_ram_00024868(&DAT_ram_01045720);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_010001a0 != '\0') {
    DAT_ram_010001a0 = '\0';
    DAT_ram_01046300 = DAT_ram_01046300 | 4;
  }
  if (((DAT_ram_01046300 & 4) != 0) && ((DAT_ram_01045724 & 8) != 0)) {
    bStack_7 = 0x41;
    DAT_ram_01046300 = DAT_ram_01046300 & 0xfb;
    FUN_ram_0003a3a2(0x98,&bStack_7,1);
  }
  if (DAT_ram_0100019f != '\0') {
    bStack_7 = DAT_ram_01045723 & 0x7f;
    DAT_ram_0100019f = '\0';
    FUN_ram_0003a3a2(0x100,&bStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002712c  add -0x8,sp
ram:0002712e  st.w lp,0x4[sp]
ram:00027132  mov 0x1045720,r10
ram:00027138  movhi 0x104,r0,r17
ram:0002713c  ld.bu 0x5724[r17],r17
ram:00027140  mov r17,r16
ram:00027142  shl 0x1e,r16
ram:00027144  shr 0x1f,r16
ram:00027146  mov r16,r17
ram:00027148  mov r17,r15
ram:0002714a  ori 0x100,r15,r14
ram:0002714e  mov r14,r13
ram:00027150  zxh r13
ram:00027152  st.h r13,0x2[sp]
ram:00027156  mov r10,r6
ram:00027158  jarl 0x00024868,lp
ram:0002715c  movea 0x2,sp,r7
ram:00027160  movea 0x8b,r0,r6
ram:00027164  mov 0x2,r8
ram:00027166  jarl 0x0003a3a2,lp
ram:0002716a  movhi 0x100,r0,r12
ram:0002716e  ld.bu 0x1a0[r12],r12
ram:00027172  cmp r0,r12
ram:00027174  be 0x00027190
ram:00027176  mov 0x0,r19
ram:00027178  movhi 0x100,r0,r1
ram:0002717c  st.b r19,0x1a0[r1]
ram:00027180  mov 0x10462f9,r10
ram:00027186  addi 0x7,r10,r11
ram:0002718a  mov r11,r17
ram:0002718c  set1 0x2,0x0[r17]
ram:00027190  LAB_ram_00027190: mov 0x10462f9,r15
ram:00027196  addi 0x7,r15,r16
ram:0002719a  ld.bu 0x0[r16],r13
ram:0002719e  andi 0x4,r13,r14
ram:000271a2  cmp r0,r14
ram:000271a4  be 0x000271dc
ram:000271a6  movhi 0x104,r0,r1
ram:000271aa  tst1 0x3,0x5724[r1]
ram:000271ae  be 0x000271dc
ram:000271b0  movea 0x41,r0,r12
ram:000271b4  st.b r12,0x1[sp]
ram:000271b8  mov 0x10462f9,r10
ram:000271be  addi 0x7,r10,r11
ram:000271c2  ld.bu 0x0[r11],r17
ram:000271c6  andi 0xfb,r17,r17
ram:000271ca  st.b r17,0x0[r11]
ram:000271ce  movea 0x98,r0,r6
ram:000271d2  movea 0x1,sp,r7
ram:000271d6  mov 0x1,r8
ram:000271d8  jarl 0x0003a3a2,lp
ram:000271dc  LAB_ram_000271dc: movhi 0x100,r0,r16
ram:000271e0  ld.bu 0x19f[r16],r16
ram:000271e4  cmp r0,r16
ram:000271e6  be 0x00027210
ram:000271e8  movhi 0x104,r0,r15
ram:000271ec  ld.bu 0x5723[r15],r15
ram:000271f0  andi 0x7f,r15,r15
ram:000271f4  st.b r15,0x1[sp]
ram:000271f8  mov 0x0,r19
ram:000271fa  movhi 0x100,r0,r1
ram:000271fe  st.b r19,0x19f[r1]
ram:00027202  movea 0x100,r0,r6
ram:00027206  movea 0x1,sp,r7
ram:0002720a  mov 0x1,r8
ram:0002720c  jarl 0x0003a3a2,lp
ram:00027210  LAB_ram_00027210: ld.w 0x4[sp],lp
ram:00027214  add 0x8,sp
ram:00027216  jmp [lp]
*/
