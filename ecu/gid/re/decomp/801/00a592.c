// FUN_ram_0000a592 @ ram:0000a592  (250 bytes)

void FUN_ram_0000a592(void)

{
  int iVar1;
  int iVar2;
  
  if ((*DAT_ram_000c18d4 & 1) != 0) {
    *DAT_ram_000c18d4 = 0x800;
    *DAT_ram_000c18d4 = 1;
  }
  DAT_ram_000c18d4[2] = 0;
  *DAT_ram_000c18d4 = 0xff;
  *(undefined1 *)(DAT_ram_000c18d4 + 3) = 0;
  DAT_ram_000c18d4[4] = 0;
  DAT_ram_000c18d4[1] = 0xff00;
  *DAT_ram_000c18d4 = 0x100;
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 * 0x20 + DAT_ram_000c18c4 + 0x14) = 0;
    *(undefined2 *)(iVar1 * 0x20 + DAT_ram_000c18c4 + 0x16) = 0xff;
    iVar2 = 0;
    do {
      *(undefined1 *)(iVar2 + iVar1 * 0x20 + DAT_ram_000c18c4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    *(undefined1 *)(iVar1 * 0x20 + DAT_ram_000c18c4 + 5) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}


/* ---- disassembly ----
ram:0000a592  movhi 0xc,r0,r17
ram:0000a596  ld.w 0x18d4[r17],r17
ram:0000a59a  ld.hu 0x0[r17],r15
ram:0000a59e  andi 0x1,r15,r16
ram:0000a5a2  cmp r0,r16
ram:0000a5a4  be 0x0000a5c4
ram:0000a5a6  movhi 0xc,r0,r14
ram:0000a5aa  ld.w 0x18d4[r14],r14
ram:0000a5ae  movea 0x800,r0,r13
ram:0000a5b2  st.h r13,0x0[r14]
ram:0000a5b6  movhi 0xc,r0,r12
ram:0000a5ba  ld.w 0x18d4[r12],r12
ram:0000a5be  mov 0x1,r11
ram:0000a5c0  st.h r11,0x0[r12]
ram:0000a5c4  LAB_ram_0000a5c4: movhi 0xc,r0,r10
ram:0000a5c8  ld.w 0x18d4[r10],r10
ram:0000a5cc  st.h r0,0x4[r10]
ram:0000a5d0  movhi 0xc,r0,r17
ram:0000a5d4  ld.w 0x18d4[r17],r17
ram:0000a5d8  movea 0xff,r0,r16
ram:0000a5dc  st.h r16,0x0[r17]
ram:0000a5e0  movhi 0xc,r0,r15
ram:0000a5e4  ld.w 0x18d4[r15],r15
ram:0000a5e8  st.b r0,0x6[r15]
ram:0000a5ec  movhi 0xc,r0,r14
ram:0000a5f0  ld.w 0x18d4[r14],r14
ram:0000a5f4  st.h r0,0x8[r14]
ram:0000a5f8  movhi 0xc,r0,r13
ram:0000a5fc  ld.w 0x18d4[r13],r13
ram:0000a600  ori 0xff00,r0,r12
ram:0000a604  st.h r12,0x2[r13]
ram:0000a608  movhi 0xc,r0,r11
ram:0000a60c  ld.w 0x18d4[r11],r11
ram:0000a610  movea 0x100,r0,r10
ram:0000a614  st.h r10,0x0[r11]
ram:0000a618  mov 0x0,r9
ram:0000a61a  LAB_ram_0000a61a: mov r9,r16
ram:0000a61c  shl 0x5,r16
ram:0000a61e  mov r16,r17
ram:0000a620  movhi 0xc,r0,r14
ram:0000a624  ld.w 0x18c4[r14],r14
ram:0000a628  mov r17,r15
ram:0000a62a  add r14,r15
ram:0000a62c  st.b r0,0x14[r15]
ram:0000a630  mov r9,r12
ram:0000a632  shl 0x5,r12
ram:0000a634  mov r12,r13
ram:0000a636  movhi 0xc,r0,r10
ram:0000a63a  ld.w 0x18c4[r10],r10
ram:0000a63e  mov r13,r11
ram:0000a640  add r10,r11
ram:0000a642  movea 0xff,r0,r17
ram:0000a646  st.h r17,0x16[r11]
ram:0000a64a  mov 0x0,r10
ram:0000a64c  LAB_ram_0000a64c: mov r9,r15
ram:0000a64e  shl 0x5,r15
ram:0000a650  mov r15,r16
ram:0000a652  movhi 0xc,r0,r13
ram:0000a656  ld.w 0x18c4[r13],r13
ram:0000a65a  mov r16,r14
ram:0000a65c  add r13,r14
ram:0000a65e  mov r10,r12
ram:0000a660  add r14,r12
ram:0000a662  st.b r0,0x0[r12]
ram:0000a666  add 0x1,r10
ram:0000a668  cmp 0x4,r10
ram:0000a66a  blt 0x0000a64c
ram:0000a66c  mov r9,r10
ram:0000a66e  shl 0x5,r10
ram:0000a670  mov r10,r11
ram:0000a672  movhi 0xc,r0,r16
ram:0000a676  ld.w 0x18c4[r16],r16
ram:0000a67a  mov r11,r17
ram:0000a67c  add r16,r17
ram:0000a67e  st.b r0,0x5[r17]
ram:0000a682  add 0x1,r9
ram:0000a684  addi -0x20,r9,r0
ram:0000a688  blt 0x0000a61a
ram:0000a68a  jmp [lp]
*/
