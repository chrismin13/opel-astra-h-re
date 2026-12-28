// FUN_ram_0002bffc @ ram:0002bffc  (194 bytes)

byte * FUN_ram_0002bffc(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1c & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c3 >> 3;
  *param_2 = DAT_ram_01045001 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bffc  mov 0x0,r12
ram:0002bffe  mov 0x1045a0f,r16
ram:0002c004  addi 0xd,r16,r17
ram:0002c008  ld.bu 0x0[r17],r14
ram:0002c00c  andi 0x8,r14,r15
ram:0002c010  cmp r0,r15
ram:0002c012  be 0x0002c018
ram:0002c014  mov 0x1,r10
ram:0002c016  br 0x0002c01a
ram:0002c018  LAB_ram_0002c018: mov 0x0,r10
ram:0002c01a  LAB_ram_0002c01a: mov r12,r13
ram:0002c01c  movea 0xfd,r0,r18
ram:0002c020  and r18,r13
ram:0002c022  andi 0x1,r10,r12
ram:0002c026  shl 0x1,r12
ram:0002c028  or r12,r13
ram:0002c02a  mov r13,r12
ram:0002c02c  zxb r12
ram:0002c02e  mov 0x1,r13
ram:0002c030  movhi 0x104,r0,r10
ram:0002c034  ld.bu 0x5a08[r10],r10
ram:0002c038  andi 0x20,r10,r11
ram:0002c03c  cmp r0,r11
ram:0002c03e  bne 0x0002c058
ram:0002c040  mov 0x1045a08,r16
ram:0002c046  addi 0x1,r16,r17
ram:0002c04a  ld.bu 0x0[r17],r14
ram:0002c04e  andi 0x20,r14,r15
ram:0002c052  cmp r0,r15
ram:0002c054  bne 0x0002c058
ram:0002c056  mov 0x0,r13
ram:0002c058  LAB_ram_0002c058: cmp r0,r13
ram:0002c05a  setfe r10
ram:0002c05e  mov r12,r13
ram:0002c060  movea 0xdf,r0,r18
ram:0002c064  and r18,r13
ram:0002c066  andi 0x1,r10,r12
ram:0002c06a  shl 0x5,r12
ram:0002c06c  or r12,r13
ram:0002c06e  mov r13,r12
ram:0002c070  zxb r12
ram:0002c072  mov 0x10459b6,r10
ram:0002c078  addi 0xd,r10,r11
ram:0002c07c  ld.bu 0x0[r11],r16
ram:0002c080  mov r16,r17
ram:0002c082  shr 0x3,r17
ram:0002c084  mov r17,r15
ram:0002c086  zxb r15
ram:0002c088  andi 0x1,r15,r14
ram:0002c08c  cmp r0,r14
ram:0002c08e  setfe r10
ram:0002c092  mov r12,r13
ram:0002c094  movea 0xfe,r0,r18
ram:0002c098  and r18,r13
ram:0002c09a  andi 0x1,r10,r12
ram:0002c09e  or r12,r13
ram:0002c0a0  mov r13,r12
ram:0002c0a2  zxb r12
ram:0002c0a4  movhi 0x104,r0,r11
ram:0002c0a8  ld.bu 0x5001[r11],r11
ram:0002c0ac  andi 0x1,r11,r11
ram:0002c0b0  st.b r11,0x0[r7]
ram:0002c0b4  st.b r12,0x0[r6]
ram:0002c0b8  mov r6,r11
ram:0002c0ba  mov r11,r10
ram:0002c0bc  jmp [lp]
*/
