// FUN_ram_00026c24 @ ram:00026c24  (184 bytes)

void FUN_ram_00026c24(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458dc & 3) >> 1) | 0x900;
  FUN_ram_00024868(&DAT_ram_010458d8);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000198 != '\0') {
    DAT_ram_01000198 = '\0';
    DAT_ram_010462fc = DAT_ram_010462fc | 8;
  }
  if (((DAT_ram_010462fc & 8) != 0) && ((DAT_ram_010458dc & 8) != 0)) {
    uStack_7 = 0x49;
    DAT_ram_010462fc = DAT_ram_010462fc & 0xf7;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026c24  add -0x8,sp
ram:00026c26  st.w lp,0x4[sp]
ram:00026c2a  mov 0x10458d8,r10
ram:00026c30  movhi 0x104,r0,r17
ram:00026c34  ld.bu 0x58dc[r17],r17
ram:00026c38  mov r17,r16
ram:00026c3a  shl 0x1e,r16
ram:00026c3c  shr 0x1f,r16
ram:00026c3e  mov r16,r17
ram:00026c40  mov r17,r15
ram:00026c42  ori 0x900,r15,r14
ram:00026c46  mov r14,r13
ram:00026c48  zxh r13
ram:00026c4a  st.h r13,0x2[sp]
ram:00026c4e  mov r10,r6
ram:00026c50  jarl 0x00024868,lp
ram:00026c54  movea 0x2,sp,r7
ram:00026c58  movea 0x8b,r0,r6
ram:00026c5c  mov 0x2,r8
ram:00026c5e  jarl 0x0003a3a2,lp
ram:00026c62  movhi 0x100,r0,r12
ram:00026c66  ld.bu 0x198[r12],r12
ram:00026c6a  cmp r0,r12
ram:00026c6c  be 0x00026c88
ram:00026c6e  mov 0x0,r19
ram:00026c70  movhi 0x100,r0,r1
ram:00026c74  st.b r19,0x198[r1]
ram:00026c78  mov 0x10462f9,r10
ram:00026c7e  addi 0x3,r10,r11
ram:00026c82  mov r11,r17
ram:00026c84  set1 0x3,0x0[r17]
ram:00026c88  LAB_ram_00026c88: mov 0x10462f9,r15
ram:00026c8e  addi 0x3,r15,r16
ram:00026c92  ld.bu 0x0[r16],r13
ram:00026c96  andi 0x8,r13,r14
ram:00026c9a  cmp r0,r14
ram:00026c9c  be 0x00026cd4
ram:00026c9e  movhi 0x104,r0,r1
ram:00026ca2  tst1 0x3,0x58dc[r1]
ram:00026ca6  be 0x00026cd4
ram:00026ca8  movea 0x49,r0,r12
ram:00026cac  st.b r12,0x1[sp]
ram:00026cb0  mov 0x10462f9,r10
ram:00026cb6  addi 0x3,r10,r11
ram:00026cba  ld.bu 0x0[r11],r17
ram:00026cbe  andi 0xf7,r17,r17
ram:00026cc2  st.b r17,0x0[r11]
ram:00026cc6  movea 0x98,r0,r6
ram:00026cca  movea 0x1,sp,r7
ram:00026cce  mov 0x1,r8
ram:00026cd0  jarl 0x0003a3a2,lp
ram:00026cd4  LAB_ram_00026cd4: ld.w 0x4[sp],lp
ram:00026cd8  add 0x8,sp
ram:00026cda  jmp [lp]
*/
