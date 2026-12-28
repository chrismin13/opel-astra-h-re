// FUN_ram_00026ab4 @ ram:00026ab4  (184 bytes)

void FUN_ram_00026ab4(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458cc & 3) >> 1) | 0xb00;
  FUN_ram_00024868(&DAT_ram_010458c8);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000196 != '\0') {
    DAT_ram_01000196 = '\0';
    DAT_ram_010462fb = DAT_ram_010462fb | 8;
  }
  if (((DAT_ram_010462fb & 8) != 0) && ((DAT_ram_010458cc & 8) != 0)) {
    uStack_7 = 0x4b;
    DAT_ram_010462fb = DAT_ram_010462fb & 0xf7;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026ab4  add -0x8,sp
ram:00026ab6  st.w lp,0x4[sp]
ram:00026aba  mov 0x10458c8,r10
ram:00026ac0  movhi 0x104,r0,r17
ram:00026ac4  ld.bu 0x58cc[r17],r17
ram:00026ac8  mov r17,r16
ram:00026aca  shl 0x1e,r16
ram:00026acc  shr 0x1f,r16
ram:00026ace  mov r16,r17
ram:00026ad0  mov r17,r15
ram:00026ad2  ori 0xb00,r15,r14
ram:00026ad6  mov r14,r13
ram:00026ad8  zxh r13
ram:00026ada  st.h r13,0x2[sp]
ram:00026ade  mov r10,r6
ram:00026ae0  jarl 0x00024868,lp
ram:00026ae4  movea 0x2,sp,r7
ram:00026ae8  movea 0x8b,r0,r6
ram:00026aec  mov 0x2,r8
ram:00026aee  jarl 0x0003a3a2,lp
ram:00026af2  movhi 0x100,r0,r12
ram:00026af6  ld.bu 0x196[r12],r12
ram:00026afa  cmp r0,r12
ram:00026afc  be 0x00026b18
ram:00026afe  mov 0x0,r19
ram:00026b00  movhi 0x100,r0,r1
ram:00026b04  st.b r19,0x196[r1]
ram:00026b08  mov 0x10462f9,r10
ram:00026b0e  addi 0x2,r10,r11
ram:00026b12  mov r11,r17
ram:00026b14  set1 0x3,0x0[r17]
ram:00026b18  LAB_ram_00026b18: mov 0x10462f9,r15
ram:00026b1e  addi 0x2,r15,r16
ram:00026b22  ld.bu 0x0[r16],r13
ram:00026b26  andi 0x8,r13,r14
ram:00026b2a  cmp r0,r14
ram:00026b2c  be 0x00026b64
ram:00026b2e  movhi 0x104,r0,r1
ram:00026b32  tst1 0x3,0x58cc[r1]
ram:00026b36  be 0x00026b64
ram:00026b38  movea 0x4b,r0,r12
ram:00026b3c  st.b r12,0x1[sp]
ram:00026b40  mov 0x10462f9,r10
ram:00026b46  addi 0x2,r10,r11
ram:00026b4a  ld.bu 0x0[r11],r17
ram:00026b4e  andi 0xf7,r17,r17
ram:00026b52  st.b r17,0x0[r11]
ram:00026b56  movea 0x98,r0,r6
ram:00026b5a  movea 0x1,sp,r7
ram:00026b5e  mov 0x1,r8
ram:00026b60  jarl 0x0003a3a2,lp
ram:00026b64  LAB_ram_00026b64: ld.w 0x4[sp],lp
ram:00026b68  add 0x8,sp
ram:00026b6a  jmp [lp]
*/
