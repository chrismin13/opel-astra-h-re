// FUN_ram_00026a7c @ ram:00026a7c  (184 bytes)

void FUN_ram_00026a7c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fa4 & 3) >> 1) | 0xb00;
  FUN_ram_00024830(&DAT_ram_01044fa0);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000196 != '\0') {
    DAT_ram_01000196 = '\0';
    DAT_ram_010459cf = DAT_ram_010459cf | 8;
  }
  if (((DAT_ram_010459cf & 8) != 0) && ((DAT_ram_01044fa4 & 8) != 0)) {
    uStack_7 = 0x4b;
    DAT_ram_010459cf = DAT_ram_010459cf & 0xf7;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026a7c  add -0x8,sp
ram:00026a7e  st.w lp,0x4[sp]
ram:00026a82  mov 0x1044fa0,r10
ram:00026a88  movhi 0x104,r0,r17
ram:00026a8c  ld.bu 0x4fa4[r17],r17
ram:00026a90  mov r17,r16
ram:00026a92  shl 0x1e,r16
ram:00026a94  shr 0x1f,r16
ram:00026a96  mov r16,r17
ram:00026a98  mov r17,r15
ram:00026a9a  ori 0xb00,r15,r14
ram:00026a9e  mov r14,r13
ram:00026aa0  zxh r13
ram:00026aa2  st.h r13,0x2[sp]
ram:00026aa6  mov r10,r6
ram:00026aa8  jarl 0x00024830,lp
ram:00026aac  movea 0x2,sp,r7
ram:00026ab0  movea 0x8b,r0,r6
ram:00026ab4  mov 0x2,r8
ram:00026ab6  jarl 0x0003a638,lp
ram:00026aba  movhi 0x100,r0,r12
ram:00026abe  ld.bu 0x196[r12],r12
ram:00026ac2  cmp r0,r12
ram:00026ac4  be 0x00026ae0
ram:00026ac6  mov 0x0,r19
ram:00026ac8  movhi 0x100,r0,r1
ram:00026acc  st.b r19,0x196[r1]
ram:00026ad0  mov 0x10459cd,r10
ram:00026ad6  addi 0x2,r10,r11
ram:00026ada  mov r11,r17
ram:00026adc  set1 0x3,0x0[r17]
ram:00026ae0  LAB_ram_00026ae0: mov 0x10459cd,r15
ram:00026ae6  addi 0x2,r15,r16
ram:00026aea  ld.bu 0x0[r16],r13
ram:00026aee  andi 0x8,r13,r14
ram:00026af2  cmp r0,r14
ram:00026af4  be 0x00026b2c
ram:00026af6  movhi 0x104,r0,r1
ram:00026afa  tst1 0x3,0x4fa4[r1]
ram:00026afe  be 0x00026b2c
ram:00026b00  movea 0x4b,r0,r12
ram:00026b04  st.b r12,0x1[sp]
ram:00026b08  mov 0x10459cd,r10
ram:00026b0e  addi 0x2,r10,r11
ram:00026b12  ld.bu 0x0[r11],r17
ram:00026b16  andi 0xf7,r17,r17
ram:00026b1a  st.b r17,0x0[r11]
ram:00026b1e  movea 0x98,r0,r6
ram:00026b22  movea 0x1,sp,r7
ram:00026b26  mov 0x1,r8
ram:00026b28  jarl 0x0003a638,lp
ram:00026b2c  LAB_ram_00026b2c: ld.w 0x4[sp],lp
ram:00026b30  add 0x8,sp
ram:00026b32  jmp [lp]
*/
