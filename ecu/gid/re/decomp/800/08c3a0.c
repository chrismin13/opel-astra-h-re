// FUN_ram_0008c3a0 @ ram:0008c3a0  (140 bytes)

void FUN_ram_0008c3a0(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 0x80) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 0x80) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0x7f;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 0x80;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c3a0  zxb r7
ram:0008c3a2  mov r7,r17
ram:0008c3a4  cmp r0,r17
ram:0008c3a6  be 0x0008c3ea
ram:0008c3a8  movea 0xc,r6,r15
ram:0008c3ac  addi 0x6,r15,r16
ram:0008c3b0  ld.bu 0x0[r16],r13
ram:0008c3b4  andi 0x80,r13,r14
ram:0008c3b8  cmp r0,r14
ram:0008c3ba  bne 0x0008c3ea
ram:0008c3bc  movea 0xc,r6,r11
ram:0008c3c0  addi 0x6,r11,r12
ram:0008c3c4  movea 0xc,r6,r17
ram:0008c3c8  addi 0x6,r17,r10
ram:0008c3cc  ld.bu 0x0[r10],r16
ram:0008c3d0  ori 0x80,r16,r15
ram:0008c3d4  mov r15,r14
ram:0008c3d6  zxb r14
ram:0008c3d8  st.b r14,0x0[r12]
ram:0008c3dc  mov 0x4,r13
ram:0008c3de  st.b r13,0x5[r6]
ram:0008c3e2  mov 0x1,r12
ram:0008c3e4  st.b r12,0x8[r6]
ram:0008c3e8  br 0x0008c42a
ram:0008c3ea  LAB_ram_0008c3ea: movea 0xc,r6,r10
ram:0008c3ee  addi 0x6,r10,r11
ram:0008c3f2  ld.bu 0x0[r11],r16
ram:0008c3f6  andi 0x80,r16,r17
ram:0008c3fa  cmp r0,r17
ram:0008c3fc  be 0x0008c42a
ram:0008c3fe  movea 0xc,r6,r14
ram:0008c402  addi 0x6,r14,r15
ram:0008c406  movea 0xc,r6,r12
ram:0008c40a  addi 0x6,r12,r13
ram:0008c40e  ld.bu 0x0[r13],r11
ram:0008c412  andi 0x7f,r11,r10
ram:0008c416  mov r10,r17
ram:0008c418  zxb r17
ram:0008c41a  st.b r17,0x0[r15]
ram:0008c41e  mov 0x4,r16
ram:0008c420  st.b r16,0x5[r6]
ram:0008c424  mov 0x1,r15
ram:0008c426  st.b r15,0x8[r6]
ram:0008c42a  LAB_ram_0008c42a: jmp [lp]
*/
