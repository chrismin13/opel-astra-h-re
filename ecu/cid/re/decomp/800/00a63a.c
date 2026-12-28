// can_reset_memory @ ram:0000a63a  (250 bytes)

/* Resets the FCAN module and clears all 32 message buffers */

void can_reset_memory(void)

{
  int iVar1;
  int iVar2;
  
  if ((*DAT_ram_000bb0ac & 1) != 0) {
    *DAT_ram_000bb0ac = 0x800;
    *DAT_ram_000bb0ac = 1;
  }
  DAT_ram_000bb0ac[2] = 0;
  *DAT_ram_000bb0ac = 0xff;
  *(undefined1 *)(DAT_ram_000bb0ac + 3) = 0;
  DAT_ram_000bb0ac[4] = 0;
  DAT_ram_000bb0ac[1] = 0xff00;
  *DAT_ram_000bb0ac = 0x100;
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 * 0x20 + DAT_ram_000bb09c + 0x14) = 0;
    *(undefined2 *)(iVar1 * 0x20 + DAT_ram_000bb09c + 0x16) = 0xff;
    iVar2 = 0;
    do {
      *(undefined1 *)(iVar2 + iVar1 * 0x20 + DAT_ram_000bb09c) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    *(undefined1 *)(iVar1 * 0x20 + DAT_ram_000bb09c + 5) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}


/* ---- disassembly ----
ram:0000a63a  movhi 0xc,r0,r17
ram:0000a63e  ld.w -0x4f54[r17],r17
ram:0000a642  ld.hu 0x0[r17],r15
ram:0000a646  andi 0x1,r15,r16
ram:0000a64a  cmp r0,r16
ram:0000a64c  be 0x0000a66c
ram:0000a64e  movhi 0xc,r0,r14
ram:0000a652  ld.w -0x4f54[r14],r14
ram:0000a656  movea 0x800,r0,r13
ram:0000a65a  st.h r13,0x0[r14]
ram:0000a65e  movhi 0xc,r0,r12
ram:0000a662  ld.w -0x4f54[r12],r12
ram:0000a666  mov 0x1,r11
ram:0000a668  st.h r11,0x0[r12]
ram:0000a66c  LAB_ram_0000a66c: movhi 0xc,r0,r10
ram:0000a670  ld.w -0x4f54[r10],r10
ram:0000a674  st.h r0,0x4[r10]
ram:0000a678  movhi 0xc,r0,r17
ram:0000a67c  ld.w -0x4f54[r17],r17
ram:0000a680  movea 0xff,r0,r16
ram:0000a684  st.h r16,0x0[r17]
ram:0000a688  movhi 0xc,r0,r15
ram:0000a68c  ld.w -0x4f54[r15],r15
ram:0000a690  st.b r0,0x6[r15]
ram:0000a694  movhi 0xc,r0,r14
ram:0000a698  ld.w -0x4f54[r14],r14
ram:0000a69c  st.h r0,0x8[r14]
ram:0000a6a0  movhi 0xc,r0,r13
ram:0000a6a4  ld.w -0x4f54[r13],r13
ram:0000a6a8  ori 0xff00,r0,r12
ram:0000a6ac  st.h r12,0x2[r13]
ram:0000a6b0  movhi 0xc,r0,r11
ram:0000a6b4  ld.w -0x4f54[r11],r11
ram:0000a6b8  movea 0x100,r0,r10
ram:0000a6bc  st.h r10,0x0[r11]
ram:0000a6c0  mov 0x0,r9
ram:0000a6c2  LAB_ram_0000a6c2: mov r9,r16
ram:0000a6c4  shl 0x5,r16
ram:0000a6c6  mov r16,r17
ram:0000a6c8  movhi 0xc,r0,r14
ram:0000a6cc  ld.w -0x4f64[r14],r14
ram:0000a6d0  mov r17,r15
ram:0000a6d2  add r14,r15
ram:0000a6d4  st.b r0,0x14[r15]
ram:0000a6d8  mov r9,r12
ram:0000a6da  shl 0x5,r12
ram:0000a6dc  mov r12,r13
ram:0000a6de  movhi 0xc,r0,r10
ram:0000a6e2  ld.w -0x4f64[r10],r10
ram:0000a6e6  mov r13,r11
ram:0000a6e8  add r10,r11
ram:0000a6ea  movea 0xff,r0,r17
ram:0000a6ee  st.h r17,0x16[r11]
ram:0000a6f2  mov 0x0,r10
ram:0000a6f4  LAB_ram_0000a6f4: mov r9,r15
ram:0000a6f6  shl 0x5,r15
ram:0000a6f8  mov r15,r16
ram:0000a6fa  movhi 0xc,r0,r13
ram:0000a6fe  ld.w -0x4f64[r13],r13
ram:0000a702  mov r16,r14
ram:0000a704  add r13,r14
ram:0000a706  mov r10,r12
ram:0000a708  add r14,r12
ram:0000a70a  st.b r0,0x0[r12]
ram:0000a70e  add 0x1,r10
ram:0000a710  cmp 0x4,r10
ram:0000a712  blt 0x0000a6f4
ram:0000a714  mov r9,r10
ram:0000a716  shl 0x5,r10
ram:0000a718  mov r10,r11
ram:0000a71a  movhi 0xc,r0,r16
ram:0000a71e  ld.w -0x4f64[r16],r16
ram:0000a722  mov r11,r17
ram:0000a724  add r16,r17
ram:0000a726  st.b r0,0x5[r17]
ram:0000a72a  add 0x1,r9
ram:0000a72c  addi -0x20,r9,r0
ram:0000a730  blt 0x0000a6c2
ram:0000a732  jmp [lp]
*/
