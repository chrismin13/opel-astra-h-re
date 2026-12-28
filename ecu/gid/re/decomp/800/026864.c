// FUN_ram_00026864 @ ram:00026864  (168 bytes)

void FUN_ram_00026864(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044f8c & 3) >> 1) | 0xe00;
  FUN_ram_00024830(&DAT_ram_01044f88);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000193 != '\0') {
    DAT_ram_01000193 = '\0';
    DAT_ram_010459cd = DAT_ram_010459cd | 0x80;
  }
  if (((DAT_ram_010459cd & 0x80) != 0) && ((DAT_ram_01044f8c & 8) != 0)) {
    uStack_7 = 0x4e;
    DAT_ram_010459cd = DAT_ram_010459cd & 0x7f;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026864  add -0x8,sp
ram:00026866  st.w lp,0x4[sp]
ram:0002686a  mov 0x1044f88,r10
ram:00026870  movhi 0x104,r0,r17
ram:00026874  ld.bu 0x4f8c[r17],r17
ram:00026878  mov r17,r16
ram:0002687a  shl 0x1e,r16
ram:0002687c  shr 0x1f,r16
ram:0002687e  mov r16,r17
ram:00026880  mov r17,r15
ram:00026882  ori 0xe00,r15,r14
ram:00026886  mov r14,r13
ram:00026888  zxh r13
ram:0002688a  st.h r13,0x2[sp]
ram:0002688e  mov r10,r6
ram:00026890  jarl 0x00024830,lp
ram:00026894  movea 0x2,sp,r7
ram:00026898  movea 0x8b,r0,r6
ram:0002689c  mov 0x2,r8
ram:0002689e  jarl 0x0003a638,lp
ram:000268a2  movhi 0x100,r0,r12
ram:000268a6  ld.bu 0x193[r12],r12
ram:000268aa  cmp r0,r12
ram:000268ac  be 0x000268c2
ram:000268ae  mov 0x0,r19
ram:000268b0  movhi 0x100,r0,r1
ram:000268b4  st.b r19,0x193[r1]
ram:000268b8  mov 0x10459cd,r11
ram:000268be  set1 0x7,0x0[r11]
ram:000268c2  LAB_ram_000268c2: movhi 0x104,r0,r17
ram:000268c6  ld.bu 0x59cd[r17],r17
ram:000268ca  andi 0x80,r17,r10
ram:000268ce  cmp r0,r10
ram:000268d0  be 0x00026904
ram:000268d2  movhi 0x104,r0,r1
ram:000268d6  tst1 0x3,0x4f8c[r1]
ram:000268da  be 0x00026904
ram:000268dc  movea 0x4e,r0,r16
ram:000268e0  st.b r16,0x1[sp]
ram:000268e4  mov 0x10459cd,r15
ram:000268ea  ld.bu 0x0[r15],r14
ram:000268ee  andi 0x7f,r14,r14
ram:000268f2  st.b r14,0x0[r15]
ram:000268f6  movea 0x98,r0,r6
ram:000268fa  movea 0x1,sp,r7
ram:000268fe  mov 0x1,r8
ram:00026900  jarl 0x0003a638,lp
ram:00026904  LAB_ram_00026904: ld.w 0x4[sp],lp
ram:00026908  add 0x8,sp
ram:0002690a  jmp [lp]
*/
