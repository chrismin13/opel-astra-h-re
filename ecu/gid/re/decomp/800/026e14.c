// FUN_ram_00026e14 @ ram:00026e14  (184 bytes)

void FUN_ram_00026e14(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fbc & 3) >> 1) | 0x500;
  FUN_ram_00024830(&DAT_ram_01044fb8);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_0100019b != '\0') {
    DAT_ram_0100019b = '\0';
    DAT_ram_010459d2 = DAT_ram_010459d2 | 2;
  }
  if (((DAT_ram_010459d2 & 2) != 0) && ((DAT_ram_01044fbc & 8) != 0)) {
    uStack_7 = 0x45;
    DAT_ram_010459d2 = DAT_ram_010459d2 & 0xfd;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026e14  add -0x8,sp
ram:00026e16  st.w lp,0x4[sp]
ram:00026e1a  mov 0x1044fb8,r10
ram:00026e20  movhi 0x104,r0,r17
ram:00026e24  ld.bu 0x4fbc[r17],r17
ram:00026e28  mov r17,r16
ram:00026e2a  shl 0x1e,r16
ram:00026e2c  shr 0x1f,r16
ram:00026e2e  mov r16,r17
ram:00026e30  mov r17,r15
ram:00026e32  ori 0x500,r15,r14
ram:00026e36  mov r14,r13
ram:00026e38  zxh r13
ram:00026e3a  st.h r13,0x2[sp]
ram:00026e3e  mov r10,r6
ram:00026e40  jarl 0x00024830,lp
ram:00026e44  movea 0x2,sp,r7
ram:00026e48  movea 0x8b,r0,r6
ram:00026e4c  mov 0x2,r8
ram:00026e4e  jarl 0x0003a638,lp
ram:00026e52  movhi 0x100,r0,r12
ram:00026e56  ld.bu 0x19b[r12],r12
ram:00026e5a  cmp r0,r12
ram:00026e5c  be 0x00026e78
ram:00026e5e  mov 0x0,r19
ram:00026e60  movhi 0x100,r0,r1
ram:00026e64  st.b r19,0x19b[r1]
ram:00026e68  mov 0x10459cd,r10
ram:00026e6e  addi 0x5,r10,r11
ram:00026e72  mov r11,r17
ram:00026e74  set1 0x1,0x0[r17]
ram:00026e78  LAB_ram_00026e78: mov 0x10459cd,r15
ram:00026e7e  addi 0x5,r15,r16
ram:00026e82  ld.bu 0x0[r16],r13
ram:00026e86  andi 0x2,r13,r14
ram:00026e8a  cmp r0,r14
ram:00026e8c  be 0x00026ec4
ram:00026e8e  movhi 0x104,r0,r1
ram:00026e92  tst1 0x3,0x4fbc[r1]
ram:00026e96  be 0x00026ec4
ram:00026e98  movea 0x45,r0,r12
ram:00026e9c  st.b r12,0x1[sp]
ram:00026ea0  mov 0x10459cd,r10
ram:00026ea6  addi 0x5,r10,r11
ram:00026eaa  ld.bu 0x0[r11],r17
ram:00026eae  andi 0xfd,r17,r17
ram:00026eb2  st.b r17,0x0[r11]
ram:00026eb6  movea 0x98,r0,r6
ram:00026eba  movea 0x1,sp,r7
ram:00026ebe  mov 0x1,r8
ram:00026ec0  jarl 0x0003a638,lp
ram:00026ec4  LAB_ram_00026ec4: ld.w 0x4[sp],lp
ram:00026ec8  add 0x8,sp
ram:00026eca  jmp [lp]
*/
