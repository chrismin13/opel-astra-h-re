// FUN_ram_000269c4 @ ram:000269c4  (184 bytes)

void FUN_ram_000269c4(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044f9c & 3) >> 1) | 0xc00;
  FUN_ram_00024830(&DAT_ram_01044f98);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000195 != '\0') {
    DAT_ram_01000195 = '\0';
    DAT_ram_010459ce = DAT_ram_010459ce | 0x80;
  }
  if (((DAT_ram_010459ce & 0x80) != 0) && ((DAT_ram_01044f9c & 8) != 0)) {
    uStack_7 = 0x4c;
    DAT_ram_010459ce = DAT_ram_010459ce & 0x7f;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000269c4  add -0x8,sp
ram:000269c6  st.w lp,0x4[sp]
ram:000269ca  mov 0x1044f98,r10
ram:000269d0  movhi 0x104,r0,r17
ram:000269d4  ld.bu 0x4f9c[r17],r17
ram:000269d8  mov r17,r16
ram:000269da  shl 0x1e,r16
ram:000269dc  shr 0x1f,r16
ram:000269de  mov r16,r17
ram:000269e0  mov r17,r15
ram:000269e2  ori 0xc00,r15,r14
ram:000269e6  mov r14,r13
ram:000269e8  zxh r13
ram:000269ea  st.h r13,0x2[sp]
ram:000269ee  mov r10,r6
ram:000269f0  jarl 0x00024830,lp
ram:000269f4  movea 0x2,sp,r7
ram:000269f8  movea 0x8b,r0,r6
ram:000269fc  mov 0x2,r8
ram:000269fe  jarl 0x0003a638,lp
ram:00026a02  movhi 0x100,r0,r12
ram:00026a06  ld.bu 0x195[r12],r12
ram:00026a0a  cmp r0,r12
ram:00026a0c  be 0x00026a28
ram:00026a0e  mov 0x0,r19
ram:00026a10  movhi 0x100,r0,r1
ram:00026a14  st.b r19,0x195[r1]
ram:00026a18  mov 0x10459cd,r10
ram:00026a1e  addi 0x1,r10,r11
ram:00026a22  mov r11,r17
ram:00026a24  set1 0x7,0x0[r17]
ram:00026a28  LAB_ram_00026a28: mov 0x10459cd,r15
ram:00026a2e  addi 0x1,r15,r16
ram:00026a32  ld.bu 0x0[r16],r13
ram:00026a36  andi 0x80,r13,r14
ram:00026a3a  cmp r0,r14
ram:00026a3c  be 0x00026a74
ram:00026a3e  movhi 0x104,r0,r1
ram:00026a42  tst1 0x3,0x4f9c[r1]
ram:00026a46  be 0x00026a74
ram:00026a48  movea 0x4c,r0,r12
ram:00026a4c  st.b r12,0x1[sp]
ram:00026a50  mov 0x10459cd,r10
ram:00026a56  addi 0x1,r10,r11
ram:00026a5a  ld.bu 0x0[r11],r17
ram:00026a5e  andi 0x7f,r17,r17
ram:00026a62  st.b r17,0x0[r11]
ram:00026a66  movea 0x98,r0,r6
ram:00026a6a  movea 0x1,sp,r7
ram:00026a6e  mov 0x1,r8
ram:00026a70  jarl 0x0003a638,lp
ram:00026a74  LAB_ram_00026a74: ld.w 0x4[sp],lp
ram:00026a78  add 0x8,sp
ram:00026a7a  jmp [lp]
*/
