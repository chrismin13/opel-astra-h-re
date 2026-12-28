// Gateway_Handle145 @ ram:0009f01a  (144 bytes)

/* Coolant temperature to MS frame */

void Gateway_Handle145(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  sig_ls_145_b2_3(&bStack_6,&uStack_5);
  DAT_ram_010d49e2 = uStack_5;
  bVar1 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d49e1 & 1;
  bVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d49e1 = DAT_ram_010d49e1 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(9);
  }
  return;
}


/* ---- disassembly ----
ram:0009f01a  add -0x8,sp
ram:0009f01c  st.w lp,0x4[sp]
ram:0009f020  movea 0x2,sp,r6
ram:0009f024  movea 0x3,sp,r7
ram:0009f028  jarl 0x000285f8,lp
ram:0009f02c  ld.bu 0x3[sp],r17
ram:0009f030  movhi 0x10d,r0,r1
ram:0009f034  st.b r17,0x49e2[r1]
ram:0009f038  mov 0x0,r10
ram:0009f03a  mov 0x0,r11
ram:0009f03c  tst1 0x2,0x2[sp]
ram:0009f040  bne 0x0009f050
ram:0009f042  tst1 0x1,0x2[sp]
ram:0009f046  bne 0x0009f050
ram:0009f048  tst1 0x4,0x2[sp]
ram:0009f04c  bne 0x0009f050
ram:0009f04e  mov 0x1,r11
ram:0009f050  LAB_ram_0009f050: movhi 0x10d,r0,r16
ram:0009f054  ld.b 0x49e1[r16],r16
ram:0009f058  andi 0x1,r16,r16
ram:0009f05c  cmp r11,r16
ram:0009f05e  be 0x0009f062
ram:0009f060  mov 0x1,r10
ram:0009f062  LAB_ram_0009f062: mov 0x0,r11
ram:0009f064  tst1 0x2,0x2[sp]
ram:0009f068  bne 0x0009f078
ram:0009f06a  tst1 0x1,0x2[sp]
ram:0009f06e  bne 0x0009f078
ram:0009f070  tst1 0x4,0x2[sp]
ram:0009f074  bne 0x0009f078
ram:0009f076  mov 0x1,r11
ram:0009f078  LAB_ram_0009f078: mov r11,r15
ram:0009f07a  movhi 0x10d,r0,r14
ram:0009f07e  ld.b 0x49e1[r14],r14
ram:0009f082  movea 0xfe,r0,r18
ram:0009f086  and r18,r14
ram:0009f088  andi 0x1,r15,r13
ram:0009f08c  or r13,r14
ram:0009f08e  movhi 0x10d,r0,r1
ram:0009f092  st.b r14,0x49e1[r1]
ram:0009f096  mov r10,r12
ram:0009f098  cmp r0,r12
ram:0009f09a  be 0x0009f0a2
ram:0009f09c  mov 0x9,r6
ram:0009f09e  jarl 0x0001214c,lp
ram:0009f0a2  LAB_ram_0009f0a2: ld.w 0x4[sp],lp
ram:0009f0a6  add 0x8,sp
ram:0009f0a8  jmp [lp]
*/
