// FUN_ram_0002aab4 @ ram:0002aab4  (194 bytes)

byte * FUN_ram_0002aab4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a20 & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x28) == 0) && ((DAT_ram_01045a09 & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c7 >> 3;
  *param_2 = DAT_ram_0104501a & 3;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aab4  mov 0x0,r12
ram:0002aab6  mov 0x1045a0f,r16
ram:0002aabc  addi 0x11,r16,r17
ram:0002aac0  ld.bu 0x0[r17],r14
ram:0002aac4  andi 0x8,r14,r15
ram:0002aac8  cmp r0,r15
ram:0002aaca  be 0x0002aad0
ram:0002aacc  mov 0x1,r10
ram:0002aace  br 0x0002aad2
ram:0002aad0  LAB_ram_0002aad0: mov 0x0,r10
ram:0002aad2  LAB_ram_0002aad2: mov r12,r13
ram:0002aad4  movea 0xfd,r0,r18
ram:0002aad8  and r18,r13
ram:0002aada  andi 0x1,r10,r12
ram:0002aade  shl 0x1,r12
ram:0002aae0  or r12,r13
ram:0002aae2  mov r13,r12
ram:0002aae4  zxb r12
ram:0002aae6  mov 0x1,r13
ram:0002aae8  movhi 0x104,r0,r10
ram:0002aaec  ld.bu 0x5a08[r10],r10
ram:0002aaf0  andi 0x28,r10,r11
ram:0002aaf4  cmp r0,r11
ram:0002aaf6  bne 0x0002ab10
ram:0002aaf8  mov 0x1045a08,r16
ram:0002aafe  addi 0x1,r16,r17
ram:0002ab02  ld.bu 0x0[r17],r14
ram:0002ab06  andi 0xc0,r14,r15
ram:0002ab0a  cmp r0,r15
ram:0002ab0c  bne 0x0002ab10
ram:0002ab0e  mov 0x0,r13
ram:0002ab10  LAB_ram_0002ab10: cmp r0,r13
ram:0002ab12  setfe r10
ram:0002ab16  mov r12,r13
ram:0002ab18  movea 0xdf,r0,r18
ram:0002ab1c  and r18,r13
ram:0002ab1e  andi 0x1,r10,r12
ram:0002ab22  shl 0x5,r12
ram:0002ab24  or r12,r13
ram:0002ab26  mov r13,r12
ram:0002ab28  zxb r12
ram:0002ab2a  mov 0x10459b6,r10
ram:0002ab30  addi 0x11,r10,r11
ram:0002ab34  ld.bu 0x0[r11],r16
ram:0002ab38  mov r16,r17
ram:0002ab3a  shr 0x3,r17
ram:0002ab3c  mov r17,r15
ram:0002ab3e  zxb r15
ram:0002ab40  andi 0x1,r15,r14
ram:0002ab44  cmp r0,r14
ram:0002ab46  setfe r10
ram:0002ab4a  mov r12,r13
ram:0002ab4c  movea 0xfe,r0,r18
ram:0002ab50  and r18,r13
ram:0002ab52  andi 0x1,r10,r12
ram:0002ab56  or r12,r13
ram:0002ab58  mov r13,r12
ram:0002ab5a  zxb r12
ram:0002ab5c  movhi 0x104,r0,r11
ram:0002ab60  ld.bu 0x501a[r11],r11
ram:0002ab64  andi 0x3,r11,r11
ram:0002ab68  st.b r11,0x0[r7]
ram:0002ab6c  st.b r12,0x0[r6]
ram:0002ab70  mov r6,r11
ram:0002ab72  mov r11,r10
ram:0002ab74  jmp [lp]
*/
