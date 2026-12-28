// FUN_ram_000169ba @ ram:000169ba  (204 bytes)

undefined4 FUN_ram_000169ba(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01045020 & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 0x40;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01045022 >> 4 != DAT_ram_01044e6a >> 4) || (DAT_ram_01045021 != DAT_ram_01044e69))
    {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 0x80;
    }
    FUN_ram_0000a526();
  }
  DAT_ram_0104599d = DAT_ram_0104599d | 8;
  return 1;
}


/* ---- disassembly ----
ram:000169ba  add -0x8,sp
ram:000169bc  st.w lp,0x4[sp]
ram:000169c0  st.w r29,0x0[sp]
ram:000169c4  mov r6,r29
ram:000169c6  mov 0x104598e,r16
ram:000169cc  addi 0x1,r16,r17
ram:000169d0  ld.bu 0x0[r17],r14
ram:000169d4  andi 0xc,r14,r15
ram:000169d8  cmp r0,r15
ram:000169da  be 0x00016a62
ram:000169dc  movhi 0x104,r0,r13
ram:000169e0  ld.b 0x5020[r13],r13
ram:000169e4  andi 0x1,r13,r13
ram:000169e8  mov 0x1044e40,r11
ram:000169ee  addi 0x20,r11,r12
ram:000169f2  ld.b 0x8[r12],r10
ram:000169f6  andi 0x1,r10,r10
ram:000169fa  cmp r10,r13
ram:000169fc  be 0x00016a0e
ram:000169fe  mov 0x10459cd,r16
ram:00016a04  addi 0x13,r16,r17
ram:00016a08  mov r17,r15
ram:00016a0a  set1 0x6,0x0[r15]
ram:00016a0e  LAB_ram_00016a0e: jarl 0x0000a558,lp
ram:00016a12  movhi 0x104,r0,r14
ram:00016a16  ld.b 0x5022[r14],r14
ram:00016a1a  shl 0x18,r14
ram:00016a1c  shr 0x1c,r14
ram:00016a1e  mov 0x1044e40,r12
ram:00016a24  addi 0x20,r12,r13
ram:00016a28  ld.b 0xa[r13],r11
ram:00016a2c  shl 0x18,r11
ram:00016a2e  shr 0x1c,r11
ram:00016a30  cmp r11,r14
ram:00016a32  bne 0x00016a4e
ram:00016a34  movhi 0x104,r0,r10
ram:00016a38  ld.bu 0x5021[r10],r10
ram:00016a3c  mov 0x1044e40,r16
ram:00016a42  addi 0x20,r16,r17
ram:00016a46  ld.bu 0x9[r17],r15
ram:00016a4a  cmp r15,r10
ram:00016a4c  be 0x00016a5e
ram:00016a4e  LAB_ram_00016a4e: mov 0x10459cd,r13
ram:00016a54  addi 0x13,r13,r14
ram:00016a58  mov r14,r12
ram:00016a5a  set1 0x7,0x0[r12]
ram:00016a5e  LAB_ram_00016a5e: jarl 0x0000a526,lp
ram:00016a62  LAB_ram_00016a62: mov 0x104599c,r10
ram:00016a68  addi 0x1,r10,r11
ram:00016a6c  mov r11,r17
ram:00016a6e  set1 0x3,0x0[r17]
ram:00016a72  mov r29,r6
ram:00016a74  mov r6,r29
ram:00016a76  mov 0x1,r11
ram:00016a78  mov r11,r10
ram:00016a7a  ld.w 0x4[sp],lp
ram:00016a7e  ld.w 0x0[sp],r29
ram:00016a82  add 0x8,sp
ram:00016a84  jmp [lp]
*/
