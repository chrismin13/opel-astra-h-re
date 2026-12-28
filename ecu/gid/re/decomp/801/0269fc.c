// FUN_ram_000269fc @ ram:000269fc  (184 bytes)

void FUN_ram_000269fc(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458c4 & 3) >> 1) | 0xc00;
  FUN_ram_00024868(&DAT_ram_010458c0);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000195 != '\0') {
    DAT_ram_01000195 = '\0';
    DAT_ram_010462fa = DAT_ram_010462fa | 0x80;
  }
  if (((DAT_ram_010462fa & 0x80) != 0) && ((DAT_ram_010458c4 & 8) != 0)) {
    uStack_7 = 0x4c;
    DAT_ram_010462fa = DAT_ram_010462fa & 0x7f;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000269fc  add -0x8,sp
ram:000269fe  st.w lp,0x4[sp]
ram:00026a02  mov 0x10458c0,r10
ram:00026a08  movhi 0x104,r0,r17
ram:00026a0c  ld.bu 0x58c4[r17],r17
ram:00026a10  mov r17,r16
ram:00026a12  shl 0x1e,r16
ram:00026a14  shr 0x1f,r16
ram:00026a16  mov r16,r17
ram:00026a18  mov r17,r15
ram:00026a1a  ori 0xc00,r15,r14
ram:00026a1e  mov r14,r13
ram:00026a20  zxh r13
ram:00026a22  st.h r13,0x2[sp]
ram:00026a26  mov r10,r6
ram:00026a28  jarl 0x00024868,lp
ram:00026a2c  movea 0x2,sp,r7
ram:00026a30  movea 0x8b,r0,r6
ram:00026a34  mov 0x2,r8
ram:00026a36  jarl 0x0003a3a2,lp
ram:00026a3a  movhi 0x100,r0,r12
ram:00026a3e  ld.bu 0x195[r12],r12
ram:00026a42  cmp r0,r12
ram:00026a44  be 0x00026a60
ram:00026a46  mov 0x0,r19
ram:00026a48  movhi 0x100,r0,r1
ram:00026a4c  st.b r19,0x195[r1]
ram:00026a50  mov 0x10462f9,r10
ram:00026a56  addi 0x1,r10,r11
ram:00026a5a  mov r11,r17
ram:00026a5c  set1 0x7,0x0[r17]
ram:00026a60  LAB_ram_00026a60: mov 0x10462f9,r15
ram:00026a66  addi 0x1,r15,r16
ram:00026a6a  ld.bu 0x0[r16],r13
ram:00026a6e  andi 0x80,r13,r14
ram:00026a72  cmp r0,r14
ram:00026a74  be 0x00026aac
ram:00026a76  movhi 0x104,r0,r1
ram:00026a7a  tst1 0x3,0x58c4[r1]
ram:00026a7e  be 0x00026aac
ram:00026a80  movea 0x4c,r0,r12
ram:00026a84  st.b r12,0x1[sp]
ram:00026a88  mov 0x10462f9,r10
ram:00026a8e  addi 0x1,r10,r11
ram:00026a92  ld.bu 0x0[r11],r17
ram:00026a96  andi 0x7f,r17,r17
ram:00026a9a  st.b r17,0x0[r11]
ram:00026a9e  movea 0x98,r0,r6
ram:00026aa2  movea 0x1,sp,r7
ram:00026aa6  mov 0x1,r8
ram:00026aa8  jarl 0x0003a3a2,lp
ram:00026aac  LAB_ram_00026aac: ld.w 0x4[sp],lp
ram:00026ab0  add 0x8,sp
ram:00026ab2  jmp [lp]
*/
