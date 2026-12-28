// FUN_ram_0002689c @ ram:0002689c  (168 bytes)

void FUN_ram_0002689c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458b4 & 3) >> 1) | 0xe00;
  FUN_ram_00024868(&DAT_ram_010458b0);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000193 != '\0') {
    DAT_ram_01000193 = '\0';
    DAT_ram_010462f9 = DAT_ram_010462f9 | 0x80;
  }
  if (((DAT_ram_010462f9 & 0x80) != 0) && ((DAT_ram_010458b4 & 8) != 0)) {
    uStack_7 = 0x4e;
    DAT_ram_010462f9 = DAT_ram_010462f9 & 0x7f;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002689c  add -0x8,sp
ram:0002689e  st.w lp,0x4[sp]
ram:000268a2  mov 0x10458b0,r10
ram:000268a8  movhi 0x104,r0,r17
ram:000268ac  ld.bu 0x58b4[r17],r17
ram:000268b0  mov r17,r16
ram:000268b2  shl 0x1e,r16
ram:000268b4  shr 0x1f,r16
ram:000268b6  mov r16,r17
ram:000268b8  mov r17,r15
ram:000268ba  ori 0xe00,r15,r14
ram:000268be  mov r14,r13
ram:000268c0  zxh r13
ram:000268c2  st.h r13,0x2[sp]
ram:000268c6  mov r10,r6
ram:000268c8  jarl 0x00024868,lp
ram:000268cc  movea 0x2,sp,r7
ram:000268d0  movea 0x8b,r0,r6
ram:000268d4  mov 0x2,r8
ram:000268d6  jarl 0x0003a3a2,lp
ram:000268da  movhi 0x100,r0,r12
ram:000268de  ld.bu 0x193[r12],r12
ram:000268e2  cmp r0,r12
ram:000268e4  be 0x000268fa
ram:000268e6  mov 0x0,r19
ram:000268e8  movhi 0x100,r0,r1
ram:000268ec  st.b r19,0x193[r1]
ram:000268f0  mov 0x10462f9,r11
ram:000268f6  set1 0x7,0x0[r11]
ram:000268fa  LAB_ram_000268fa: movhi 0x104,r0,r17
ram:000268fe  ld.bu 0x62f9[r17],r17
ram:00026902  andi 0x80,r17,r10
ram:00026906  cmp r0,r10
ram:00026908  be 0x0002693c
ram:0002690a  movhi 0x104,r0,r1
ram:0002690e  tst1 0x3,0x58b4[r1]
ram:00026912  be 0x0002693c
ram:00026914  movea 0x4e,r0,r16
ram:00026918  st.b r16,0x1[sp]
ram:0002691c  mov 0x10462f9,r15
ram:00026922  ld.bu 0x0[r15],r14
ram:00026926  andi 0x7f,r14,r14
ram:0002692a  st.b r14,0x0[r15]
ram:0002692e  movea 0x98,r0,r6
ram:00026932  movea 0x1,sp,r7
ram:00026936  mov 0x1,r8
ram:00026938  jarl 0x0003a3a2,lp
ram:0002693c  LAB_ram_0002693c: ld.w 0x4[sp],lp
ram:00026940  add 0x8,sp
ram:00026942  jmp [lp]
*/
