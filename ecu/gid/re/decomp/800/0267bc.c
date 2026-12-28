// FUN_ram_000267bc @ ram:000267bc  (168 bytes)

void FUN_ram_000267bc(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044f84 & 3) >> 1) | 0xf00;
  FUN_ram_00024830(&DAT_ram_01044f80);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000192 != '\0') {
    DAT_ram_01000192 = '\0';
    DAT_ram_010459cd = DAT_ram_010459cd | 8;
  }
  if (((DAT_ram_010459cd & 8) != 0) && ((DAT_ram_01044f84 & 8) != 0)) {
    uStack_7 = 0x4f;
    DAT_ram_010459cd = DAT_ram_010459cd & 0xf7;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000267bc  add -0x8,sp
ram:000267be  st.w lp,0x4[sp]
ram:000267c2  mov 0x1044f80,r10
ram:000267c8  movhi 0x104,r0,r17
ram:000267cc  ld.bu 0x4f84[r17],r17
ram:000267d0  mov r17,r16
ram:000267d2  shl 0x1e,r16
ram:000267d4  shr 0x1f,r16
ram:000267d6  mov r16,r17
ram:000267d8  mov r17,r15
ram:000267da  ori 0xf00,r15,r14
ram:000267de  mov r14,r13
ram:000267e0  zxh r13
ram:000267e2  st.h r13,0x2[sp]
ram:000267e6  mov r10,r6
ram:000267e8  jarl 0x00024830,lp
ram:000267ec  movea 0x2,sp,r7
ram:000267f0  movea 0x8b,r0,r6
ram:000267f4  mov 0x2,r8
ram:000267f6  jarl 0x0003a638,lp
ram:000267fa  movhi 0x100,r0,r12
ram:000267fe  ld.bu 0x192[r12],r12
ram:00026802  cmp r0,r12
ram:00026804  be 0x0002681a
ram:00026806  mov 0x0,r19
ram:00026808  movhi 0x100,r0,r1
ram:0002680c  st.b r19,0x192[r1]
ram:00026810  mov 0x10459cd,r11
ram:00026816  set1 0x3,0x0[r11]
ram:0002681a  LAB_ram_0002681a: movhi 0x104,r0,r17
ram:0002681e  ld.bu 0x59cd[r17],r17
ram:00026822  andi 0x8,r17,r10
ram:00026826  cmp r0,r10
ram:00026828  be 0x0002685c
ram:0002682a  movhi 0x104,r0,r1
ram:0002682e  tst1 0x3,0x4f84[r1]
ram:00026832  be 0x0002685c
ram:00026834  movea 0x4f,r0,r16
ram:00026838  st.b r16,0x1[sp]
ram:0002683c  mov 0x10459cd,r15
ram:00026842  ld.bu 0x0[r15],r14
ram:00026846  andi 0xf7,r14,r14
ram:0002684a  st.b r14,0x0[r15]
ram:0002684e  movea 0x98,r0,r6
ram:00026852  movea 0x1,sp,r7
ram:00026856  mov 0x1,r8
ram:00026858  jarl 0x0003a638,lp
ram:0002685c  LAB_ram_0002685c: ld.w 0x4[sp],lp
ram:00026860  add 0x8,sp
ram:00026862  jmp [lp]
*/
