// FUN_ram_00026f04 @ ram:00026f04  (184 bytes)

void FUN_ram_00026f04(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458ec & 3) >> 1) | 0x400;
  FUN_ram_00024868(&DAT_ram_010458e8);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_0100019c != '\0') {
    DAT_ram_0100019c = '\0';
    DAT_ram_010462fe = DAT_ram_010462fe | 0x20;
  }
  if (((DAT_ram_010462fe & 0x20) != 0) && ((DAT_ram_010458ec & 8) != 0)) {
    uStack_7 = 0x44;
    DAT_ram_010462fe = DAT_ram_010462fe & 0xdf;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026f04  add -0x8,sp
ram:00026f06  st.w lp,0x4[sp]
ram:00026f0a  mov 0x10458e8,r10
ram:00026f10  movhi 0x104,r0,r17
ram:00026f14  ld.bu 0x58ec[r17],r17
ram:00026f18  mov r17,r16
ram:00026f1a  shl 0x1e,r16
ram:00026f1c  shr 0x1f,r16
ram:00026f1e  mov r16,r17
ram:00026f20  mov r17,r15
ram:00026f22  ori 0x400,r15,r14
ram:00026f26  mov r14,r13
ram:00026f28  zxh r13
ram:00026f2a  st.h r13,0x2[sp]
ram:00026f2e  mov r10,r6
ram:00026f30  jarl 0x00024868,lp
ram:00026f34  movea 0x2,sp,r7
ram:00026f38  movea 0x8b,r0,r6
ram:00026f3c  mov 0x2,r8
ram:00026f3e  jarl 0x0003a3a2,lp
ram:00026f42  movhi 0x100,r0,r12
ram:00026f46  ld.bu 0x19c[r12],r12
ram:00026f4a  cmp r0,r12
ram:00026f4c  be 0x00026f68
ram:00026f4e  mov 0x0,r19
ram:00026f50  movhi 0x100,r0,r1
ram:00026f54  st.b r19,0x19c[r1]
ram:00026f58  mov 0x10462f9,r10
ram:00026f5e  addi 0x5,r10,r11
ram:00026f62  mov r11,r17
ram:00026f64  set1 0x5,0x0[r17]
ram:00026f68  LAB_ram_00026f68: mov 0x10462f9,r15
ram:00026f6e  addi 0x5,r15,r16
ram:00026f72  ld.bu 0x0[r16],r13
ram:00026f76  andi 0x20,r13,r14
ram:00026f7a  cmp r0,r14
ram:00026f7c  be 0x00026fb4
ram:00026f7e  movhi 0x104,r0,r1
ram:00026f82  tst1 0x3,0x58ec[r1]
ram:00026f86  be 0x00026fb4
ram:00026f88  movea 0x44,r0,r12
ram:00026f8c  st.b r12,0x1[sp]
ram:00026f90  mov 0x10462f9,r10
ram:00026f96  addi 0x5,r10,r11
ram:00026f9a  ld.bu 0x0[r11],r17
ram:00026f9e  andi 0xdf,r17,r17
ram:00026fa2  st.b r17,0x0[r11]
ram:00026fa6  movea 0x98,r0,r6
ram:00026faa  movea 0x1,sp,r7
ram:00026fae  mov 0x1,r8
ram:00026fb0  jarl 0x0003a3a2,lp
ram:00026fb4  LAB_ram_00026fb4: ld.w 0x4[sp],lp
ram:00026fb8  add 0x8,sp
ram:00026fba  jmp [lp]
*/
