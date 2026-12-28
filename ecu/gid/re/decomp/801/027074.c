// FUN_ram_00027074 @ ram:00027074  (184 bytes)

void FUN_ram_00027074(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458fc & 3) >> 1) | 0x200;
  FUN_ram_00024868(&DAT_ram_010458f8);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_0100019e != '\0') {
    DAT_ram_0100019e = '\0';
    DAT_ram_010462ff = DAT_ram_010462ff | 0x20;
  }
  if (((DAT_ram_010462ff & 0x20) != 0) && ((DAT_ram_010458fc & 8) != 0)) {
    uStack_7 = 0x42;
    DAT_ram_010462ff = DAT_ram_010462ff & 0xdf;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00027074  add -0x8,sp
ram:00027076  st.w lp,0x4[sp]
ram:0002707a  mov 0x10458f8,r10
ram:00027080  movhi 0x104,r0,r17
ram:00027084  ld.bu 0x58fc[r17],r17
ram:00027088  mov r17,r16
ram:0002708a  shl 0x1e,r16
ram:0002708c  shr 0x1f,r16
ram:0002708e  mov r16,r17
ram:00027090  mov r17,r15
ram:00027092  ori 0x200,r15,r14
ram:00027096  mov r14,r13
ram:00027098  zxh r13
ram:0002709a  st.h r13,0x2[sp]
ram:0002709e  mov r10,r6
ram:000270a0  jarl 0x00024868,lp
ram:000270a4  movea 0x2,sp,r7
ram:000270a8  movea 0x8b,r0,r6
ram:000270ac  mov 0x2,r8
ram:000270ae  jarl 0x0003a3a2,lp
ram:000270b2  movhi 0x100,r0,r12
ram:000270b6  ld.bu 0x19e[r12],r12
ram:000270ba  cmp r0,r12
ram:000270bc  be 0x000270d8
ram:000270be  mov 0x0,r19
ram:000270c0  movhi 0x100,r0,r1
ram:000270c4  st.b r19,0x19e[r1]
ram:000270c8  mov 0x10462f9,r10
ram:000270ce  addi 0x6,r10,r11
ram:000270d2  mov r11,r17
ram:000270d4  set1 0x5,0x0[r17]
ram:000270d8  LAB_ram_000270d8: mov 0x10462f9,r15
ram:000270de  addi 0x6,r15,r16
ram:000270e2  ld.bu 0x0[r16],r13
ram:000270e6  andi 0x20,r13,r14
ram:000270ea  cmp r0,r14
ram:000270ec  be 0x00027124
ram:000270ee  movhi 0x104,r0,r1
ram:000270f2  tst1 0x3,0x58fc[r1]
ram:000270f6  be 0x00027124
ram:000270f8  movea 0x42,r0,r12
ram:000270fc  st.b r12,0x1[sp]
ram:00027100  mov 0x10462f9,r10
ram:00027106  addi 0x6,r10,r11
ram:0002710a  ld.bu 0x0[r11],r17
ram:0002710e  andi 0xdf,r17,r17
ram:00027112  st.b r17,0x0[r11]
ram:00027116  movea 0x98,r0,r6
ram:0002711a  movea 0x1,sp,r7
ram:0002711e  mov 0x1,r8
ram:00027120  jarl 0x0003a3a2,lp
ram:00027124  LAB_ram_00027124: ld.w 0x4[sp],lp
ram:00027128  add 0x8,sp
ram:0002712a  jmp [lp]
*/
