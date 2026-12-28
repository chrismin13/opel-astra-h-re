// FUN_ram_00026bec @ ram:00026bec  (184 bytes)

void FUN_ram_00026bec(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fb4 & 3) >> 1) | 0x900;
  FUN_ram_00024830(&DAT_ram_01044fb0);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000198 != '\0') {
    DAT_ram_01000198 = '\0';
    DAT_ram_010459d0 = DAT_ram_010459d0 | 8;
  }
  if (((DAT_ram_010459d0 & 8) != 0) && ((DAT_ram_01044fb4 & 8) != 0)) {
    uStack_7 = 0x49;
    DAT_ram_010459d0 = DAT_ram_010459d0 & 0xf7;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026bec  add -0x8,sp
ram:00026bee  st.w lp,0x4[sp]
ram:00026bf2  mov 0x1044fb0,r10
ram:00026bf8  movhi 0x104,r0,r17
ram:00026bfc  ld.bu 0x4fb4[r17],r17
ram:00026c00  mov r17,r16
ram:00026c02  shl 0x1e,r16
ram:00026c04  shr 0x1f,r16
ram:00026c06  mov r16,r17
ram:00026c08  mov r17,r15
ram:00026c0a  ori 0x900,r15,r14
ram:00026c0e  mov r14,r13
ram:00026c10  zxh r13
ram:00026c12  st.h r13,0x2[sp]
ram:00026c16  mov r10,r6
ram:00026c18  jarl 0x00024830,lp
ram:00026c1c  movea 0x2,sp,r7
ram:00026c20  movea 0x8b,r0,r6
ram:00026c24  mov 0x2,r8
ram:00026c26  jarl 0x0003a638,lp
ram:00026c2a  movhi 0x100,r0,r12
ram:00026c2e  ld.bu 0x198[r12],r12
ram:00026c32  cmp r0,r12
ram:00026c34  be 0x00026c50
ram:00026c36  mov 0x0,r19
ram:00026c38  movhi 0x100,r0,r1
ram:00026c3c  st.b r19,0x198[r1]
ram:00026c40  mov 0x10459cd,r10
ram:00026c46  addi 0x3,r10,r11
ram:00026c4a  mov r11,r17
ram:00026c4c  set1 0x3,0x0[r17]
ram:00026c50  LAB_ram_00026c50: mov 0x10459cd,r15
ram:00026c56  addi 0x3,r15,r16
ram:00026c5a  ld.bu 0x0[r16],r13
ram:00026c5e  andi 0x8,r13,r14
ram:00026c62  cmp r0,r14
ram:00026c64  be 0x00026c9c
ram:00026c66  movhi 0x104,r0,r1
ram:00026c6a  tst1 0x3,0x4fb4[r1]
ram:00026c6e  be 0x00026c9c
ram:00026c70  movea 0x49,r0,r12
ram:00026c74  st.b r12,0x1[sp]
ram:00026c78  mov 0x10459cd,r10
ram:00026c7e  addi 0x3,r10,r11
ram:00026c82  ld.bu 0x0[r11],r17
ram:00026c86  andi 0xf7,r17,r17
ram:00026c8a  st.b r17,0x0[r11]
ram:00026c8e  movea 0x98,r0,r6
ram:00026c92  movea 0x1,sp,r7
ram:00026c96  mov 0x1,r8
ram:00026c98  jarl 0x0003a638,lp
ram:00026c9c  LAB_ram_00026c9c: ld.w 0x4[sp],lp
ram:00026ca0  add 0x8,sp
ram:00026ca2  jmp [lp]
*/
