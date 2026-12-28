// FUN_ram_00026ecc @ ram:00026ecc  (184 bytes)

void FUN_ram_00026ecc(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fc4 & 3) >> 1) | 0x400;
  FUN_ram_00024830(&DAT_ram_01044fc0);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_0100019c != '\0') {
    DAT_ram_0100019c = '\0';
    DAT_ram_010459d2 = DAT_ram_010459d2 | 0x20;
  }
  if (((DAT_ram_010459d2 & 0x20) != 0) && ((DAT_ram_01044fc4 & 8) != 0)) {
    uStack_7 = 0x44;
    DAT_ram_010459d2 = DAT_ram_010459d2 & 0xdf;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026ecc  add -0x8,sp
ram:00026ece  st.w lp,0x4[sp]
ram:00026ed2  mov 0x1044fc0,r10
ram:00026ed8  movhi 0x104,r0,r17
ram:00026edc  ld.bu 0x4fc4[r17],r17
ram:00026ee0  mov r17,r16
ram:00026ee2  shl 0x1e,r16
ram:00026ee4  shr 0x1f,r16
ram:00026ee6  mov r16,r17
ram:00026ee8  mov r17,r15
ram:00026eea  ori 0x400,r15,r14
ram:00026eee  mov r14,r13
ram:00026ef0  zxh r13
ram:00026ef2  st.h r13,0x2[sp]
ram:00026ef6  mov r10,r6
ram:00026ef8  jarl 0x00024830,lp
ram:00026efc  movea 0x2,sp,r7
ram:00026f00  movea 0x8b,r0,r6
ram:00026f04  mov 0x2,r8
ram:00026f06  jarl 0x0003a638,lp
ram:00026f0a  movhi 0x100,r0,r12
ram:00026f0e  ld.bu 0x19c[r12],r12
ram:00026f12  cmp r0,r12
ram:00026f14  be 0x00026f30
ram:00026f16  mov 0x0,r19
ram:00026f18  movhi 0x100,r0,r1
ram:00026f1c  st.b r19,0x19c[r1]
ram:00026f20  mov 0x10459cd,r10
ram:00026f26  addi 0x5,r10,r11
ram:00026f2a  mov r11,r17
ram:00026f2c  set1 0x5,0x0[r17]
ram:00026f30  LAB_ram_00026f30: mov 0x10459cd,r15
ram:00026f36  addi 0x5,r15,r16
ram:00026f3a  ld.bu 0x0[r16],r13
ram:00026f3e  andi 0x20,r13,r14
ram:00026f42  cmp r0,r14
ram:00026f44  be 0x00026f7c
ram:00026f46  movhi 0x104,r0,r1
ram:00026f4a  tst1 0x3,0x4fc4[r1]
ram:00026f4e  be 0x00026f7c
ram:00026f50  movea 0x44,r0,r12
ram:00026f54  st.b r12,0x1[sp]
ram:00026f58  mov 0x10459cd,r10
ram:00026f5e  addi 0x5,r10,r11
ram:00026f62  ld.bu 0x0[r11],r17
ram:00026f66  andi 0xdf,r17,r17
ram:00026f6a  st.b r17,0x0[r11]
ram:00026f6e  movea 0x98,r0,r6
ram:00026f72  movea 0x1,sp,r7
ram:00026f76  mov 0x1,r8
ram:00026f78  jarl 0x0003a638,lp
ram:00026f7c  LAB_ram_00026f7c: ld.w 0x4[sp],lp
ram:00026f80  add 0x8,sp
ram:00026f82  jmp [lp]
*/
