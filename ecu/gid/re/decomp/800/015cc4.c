// FUN_ram_00015cc4 @ ram:00015cc4  (168 bytes)

bool FUN_ram_00015cc4(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01044ff8 & 0xf) != (DAT_ram_01044e68 & 0xf)) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 0x20;
    }
    if (((int)(char)DAT_ram_01044ff8 & 0x3fU) >> 4 != ((int)(char)DAT_ram_01044e68 & 0x3fU) >> 4) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 0x40;
    }
  }
  DAT_ram_0104599c = DAT_ram_0104599c | 8;
  iVar1 = FUN_ram_0002c8dc(param_1);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:00015cc4  add -0x4,sp
ram:00015cc6  st.w lp,0x0[sp]
ram:00015cca  mov r6,r9
ram:00015ccc  mov 0x104598e,r16
ram:00015cd2  addi 0x1,r16,r17
ram:00015cd6  ld.bu 0x0[r17],r14
ram:00015cda  andi 0xc,r14,r15
ram:00015cde  cmp r0,r15
ram:00015ce0  be 0x00015d46
ram:00015ce2  movhi 0x104,r0,r13
ram:00015ce6  ld.b 0x4ff8[r13],r13
ram:00015cea  andi 0xf,r13,r13
ram:00015cee  mov 0x1044e40,r11
ram:00015cf4  addi 0x20,r11,r12
ram:00015cf8  ld.b 0x8[r12],r10
ram:00015cfc  andi 0xf,r10,r10
ram:00015d00  cmp r10,r13
ram:00015d02  be 0x00015d14
ram:00015d04  mov 0x10459cd,r16
ram:00015d0a  addi 0xc,r16,r17
ram:00015d0e  mov r17,r15
ram:00015d10  set1 0x5,0x0[r15]
ram:00015d14  LAB_ram_00015d14: movhi 0x104,r0,r14
ram:00015d18  ld.b 0x4ff8[r14],r14
ram:00015d1c  shl 0x1a,r14
ram:00015d1e  shr 0x1e,r14
ram:00015d20  mov 0x1044e40,r12
ram:00015d26  addi 0x20,r12,r13
ram:00015d2a  ld.b 0x8[r13],r11
ram:00015d2e  shl 0x1a,r11
ram:00015d30  shr 0x1e,r11
ram:00015d32  cmp r11,r14
ram:00015d34  be 0x00015d46
ram:00015d36  mov 0x10459cd,r17
ram:00015d3c  addi 0xc,r17,r10
ram:00015d40  mov r10,r16
ram:00015d42  set1 0x6,0x0[r16]
ram:00015d46  LAB_ram_00015d46: mov 0x104599c,r15
ram:00015d4c  set1 0x3,0x0[r15]
ram:00015d50  mov r9,r6
ram:00015d52  jarl 0x0002c8dc,lp
ram:00015d56  mov r10,r11
ram:00015d58  cmp r0,r11
ram:00015d5a  bne 0x00015d60
ram:00015d5c  mov 0x0,r11
ram:00015d5e  br 0x00015d62
ram:00015d60  LAB_ram_00015d60: mov 0x1,r11
ram:00015d62  LAB_ram_00015d62: mov r11,r10
ram:00015d64  ld.w 0x0[sp],lp
ram:00015d68  add 0x4,sp
ram:00015d6a  jmp [lp]
*/
