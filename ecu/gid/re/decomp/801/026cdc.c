// FUN_ram_00026cdc @ ram:00026cdc  (184 bytes)

void FUN_ram_00026cdc(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01045734 & 3) >> 1) | 0x800;
  FUN_ram_00024868(&DAT_ram_01045730);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000199 != '\0') {
    DAT_ram_01000199 = '\0';
    DAT_ram_010462fc = DAT_ram_010462fc | 0x80;
  }
  if (((DAT_ram_010462fc & 0x80) != 0) && ((DAT_ram_01045734 & 8) != 0)) {
    uStack_7 = 0x48;
    DAT_ram_010462fc = DAT_ram_010462fc & 0x7f;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026cdc  add -0x8,sp
ram:00026cde  st.w lp,0x4[sp]
ram:00026ce2  mov 0x1045730,r10
ram:00026ce8  movhi 0x104,r0,r17
ram:00026cec  ld.bu 0x5734[r17],r17
ram:00026cf0  mov r17,r16
ram:00026cf2  shl 0x1e,r16
ram:00026cf4  shr 0x1f,r16
ram:00026cf6  mov r16,r17
ram:00026cf8  mov r17,r15
ram:00026cfa  ori 0x800,r15,r14
ram:00026cfe  mov r14,r13
ram:00026d00  zxh r13
ram:00026d02  st.h r13,0x2[sp]
ram:00026d06  mov r10,r6
ram:00026d08  jarl 0x00024868,lp
ram:00026d0c  movea 0x2,sp,r7
ram:00026d10  movea 0x8b,r0,r6
ram:00026d14  mov 0x2,r8
ram:00026d16  jarl 0x0003a3a2,lp
ram:00026d1a  movhi 0x100,r0,r12
ram:00026d1e  ld.bu 0x199[r12],r12
ram:00026d22  cmp r0,r12
ram:00026d24  be 0x00026d40
ram:00026d26  mov 0x0,r19
ram:00026d28  movhi 0x100,r0,r1
ram:00026d2c  st.b r19,0x199[r1]
ram:00026d30  mov 0x10462f9,r10
ram:00026d36  addi 0x3,r10,r11
ram:00026d3a  mov r11,r17
ram:00026d3c  set1 0x7,0x0[r17]
ram:00026d40  LAB_ram_00026d40: mov 0x10462f9,r15
ram:00026d46  addi 0x3,r15,r16
ram:00026d4a  ld.bu 0x0[r16],r13
ram:00026d4e  andi 0x80,r13,r14
ram:00026d52  cmp r0,r14
ram:00026d54  be 0x00026d8c
ram:00026d56  movhi 0x104,r0,r1
ram:00026d5a  tst1 0x3,0x5734[r1]
ram:00026d5e  be 0x00026d8c
ram:00026d60  movea 0x48,r0,r12
ram:00026d64  st.b r12,0x1[sp]
ram:00026d68  mov 0x10462f9,r10
ram:00026d6e  addi 0x3,r10,r11
ram:00026d72  ld.bu 0x0[r11],r17
ram:00026d76  andi 0x7f,r17,r17
ram:00026d7a  st.b r17,0x0[r11]
ram:00026d7e  movea 0x98,r0,r6
ram:00026d82  movea 0x1,sp,r7
ram:00026d86  mov 0x1,r8
ram:00026d88  jarl 0x0003a3a2,lp
ram:00026d8c  LAB_ram_00026d8c: ld.w 0x4[sp],lp
ram:00026d90  add 0x8,sp
ram:00026d92  jmp [lp]
*/
