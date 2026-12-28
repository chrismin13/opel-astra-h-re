// Gateway_Handle470 @ ram:0009e9a6  (186 bytes)

/* LS 0x470 byte 0 bits 0-2 to MS frame 0x4F2, only when that frame is received */

void Gateway_Handle470(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_470_b0(&bStack_6,&bStack_5);
  bVar1 = DAT_ram_010d40a6 & 7;
  DAT_ram_010d40a6 = DAT_ram_010d40a6 & 0xf8 | bStack_5 & 7;
  if (bVar1 != bStack_5) {
    il_send(5);
  }
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d40a5 & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d40a5 = DAT_ram_010d40a5 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(5);
  }
  return;
}


/* ---- disassembly ----
ram:0009e9a6  add -0x8,sp
ram:0009e9a8  st.w lp,0x4[sp]
ram:0009e9ac  movea 0x2,sp,r6
ram:0009e9b0  movea 0x3,sp,r7
ram:0009e9b4  jarl 0x000292f4,lp
ram:0009e9b8  mov 0x0,r10
ram:0009e9ba  movhi 0x10d,r0,r17
ram:0009e9be  ld.b 0x40a6[r17],r17
ram:0009e9c2  andi 0x7,r17,r17
ram:0009e9c6  ld.bu 0x3[sp],r16
ram:0009e9ca  cmp r16,r17
ram:0009e9cc  be 0x0009e9d0
ram:0009e9ce  mov 0x1,r10
ram:0009e9d0  LAB_ram_0009e9d0: ld.bu 0x3[sp],r15
ram:0009e9d4  movhi 0x10d,r0,r14
ram:0009e9d8  ld.b 0x40a6[r14],r14
ram:0009e9dc  movea 0xf8,r0,r18
ram:0009e9e0  and r18,r14
ram:0009e9e2  andi 0x7,r15,r13
ram:0009e9e6  or r13,r14
ram:0009e9e8  movhi 0x10d,r0,r1
ram:0009e9ec  st.b r14,0x40a6[r1]
ram:0009e9f0  mov r10,r12
ram:0009e9f2  cmp r0,r12
ram:0009e9f4  be 0x0009e9fc
ram:0009e9f6  mov 0x5,r6
ram:0009e9f8  jarl 0x0001214c,lp
ram:0009e9fc  LAB_ram_0009e9fc: mov 0x0,r12
ram:0009e9fe  mov 0x0,r10
ram:0009ea00  tst1 0x2,0x2[sp]
ram:0009ea04  bne 0x0009ea0e
ram:0009ea06  tst1 0x1,0x2[sp]
ram:0009ea0a  bne 0x0009ea0e
ram:0009ea0c  mov 0x1,r10
ram:0009ea0e  LAB_ram_0009ea0e: movhi 0x10d,r0,r11
ram:0009ea12  ld.b 0x40a5[r11],r11
ram:0009ea16  andi 0x1,r11,r11
ram:0009ea1a  cmp r10,r11
ram:0009ea1c  be 0x0009ea20
ram:0009ea1e  mov 0x1,r12
ram:0009ea20  LAB_ram_0009ea20: mov 0x0,r10
ram:0009ea22  tst1 0x2,0x2[sp]
ram:0009ea26  bne 0x0009ea30
ram:0009ea28  tst1 0x1,0x2[sp]
ram:0009ea2c  bne 0x0009ea30
ram:0009ea2e  mov 0x1,r10
ram:0009ea30  LAB_ram_0009ea30: movhi 0x10d,r0,r17
ram:0009ea34  ld.b 0x40a5[r17],r17
ram:0009ea38  movea 0xfe,r0,r18
ram:0009ea3c  and r18,r17
ram:0009ea3e  andi 0x1,r10,r16
ram:0009ea42  or r16,r17
ram:0009ea44  movhi 0x10d,r0,r1
ram:0009ea48  st.b r17,0x40a5[r1]
ram:0009ea4c  mov r12,r15
ram:0009ea4e  cmp r0,r15
ram:0009ea50  be 0x0009ea58
ram:0009ea52  mov 0x5,r6
ram:0009ea54  jarl 0x0001214c,lp
ram:0009ea58  LAB_ram_0009ea58: ld.w 0x4[sp],lp
ram:0009ea5c  add 0x8,sp
ram:0009ea5e  jmp [lp]
*/
