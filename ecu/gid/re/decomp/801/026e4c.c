// FUN_ram_00026e4c @ ram:00026e4c  (184 bytes)

void FUN_ram_00026e4c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458e4 & 3) >> 1) | 0x500;
  FUN_ram_00024868(&DAT_ram_010458e0);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_0100019b != '\0') {
    DAT_ram_0100019b = '\0';
    DAT_ram_010462fe = DAT_ram_010462fe | 2;
  }
  if (((DAT_ram_010462fe & 2) != 0) && ((DAT_ram_010458e4 & 8) != 0)) {
    uStack_7 = 0x45;
    DAT_ram_010462fe = DAT_ram_010462fe & 0xfd;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026e4c  add -0x8,sp
ram:00026e4e  st.w lp,0x4[sp]
ram:00026e52  mov 0x10458e0,r10
ram:00026e58  movhi 0x104,r0,r17
ram:00026e5c  ld.bu 0x58e4[r17],r17
ram:00026e60  mov r17,r16
ram:00026e62  shl 0x1e,r16
ram:00026e64  shr 0x1f,r16
ram:00026e66  mov r16,r17
ram:00026e68  mov r17,r15
ram:00026e6a  ori 0x500,r15,r14
ram:00026e6e  mov r14,r13
ram:00026e70  zxh r13
ram:00026e72  st.h r13,0x2[sp]
ram:00026e76  mov r10,r6
ram:00026e78  jarl 0x00024868,lp
ram:00026e7c  movea 0x2,sp,r7
ram:00026e80  movea 0x8b,r0,r6
ram:00026e84  mov 0x2,r8
ram:00026e86  jarl 0x0003a3a2,lp
ram:00026e8a  movhi 0x100,r0,r12
ram:00026e8e  ld.bu 0x19b[r12],r12
ram:00026e92  cmp r0,r12
ram:00026e94  be 0x00026eb0
ram:00026e96  mov 0x0,r19
ram:00026e98  movhi 0x100,r0,r1
ram:00026e9c  st.b r19,0x19b[r1]
ram:00026ea0  mov 0x10462f9,r10
ram:00026ea6  addi 0x5,r10,r11
ram:00026eaa  mov r11,r17
ram:00026eac  set1 0x1,0x0[r17]
ram:00026eb0  LAB_ram_00026eb0: mov 0x10462f9,r15
ram:00026eb6  addi 0x5,r15,r16
ram:00026eba  ld.bu 0x0[r16],r13
ram:00026ebe  andi 0x2,r13,r14
ram:00026ec2  cmp r0,r14
ram:00026ec4  be 0x00026efc
ram:00026ec6  movhi 0x104,r0,r1
ram:00026eca  tst1 0x3,0x58e4[r1]
ram:00026ece  be 0x00026efc
ram:00026ed0  movea 0x45,r0,r12
ram:00026ed4  st.b r12,0x1[sp]
ram:00026ed8  mov 0x10462f9,r10
ram:00026ede  addi 0x5,r10,r11
ram:00026ee2  ld.bu 0x0[r11],r17
ram:00026ee6  andi 0xfd,r17,r17
ram:00026eea  st.b r17,0x0[r11]
ram:00026eee  movea 0x98,r0,r6
ram:00026ef2  movea 0x1,sp,r7
ram:00026ef6  mov 0x1,r8
ram:00026ef8  jarl 0x0003a3a2,lp
ram:00026efc  LAB_ram_00026efc: ld.w 0x4[sp],lp
ram:00026f00  add 0x8,sp
ram:00026f02  jmp [lp]
*/
