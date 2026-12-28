// CWodSlider_SetFlag0 @ ram:0008b3a0  (140 bytes)

/* Flag bit 0 */

void CWodSlider_SetFlag0(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 1) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xfe;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 1;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b3a0  zxb r7
ram:0008b3a2  mov r7,r17
ram:0008b3a4  cmp r0,r17
ram:0008b3a6  be 0x0008b3ea
ram:0008b3a8  movea 0xc,r6,r15
ram:0008b3ac  addi 0x6,r15,r16
ram:0008b3b0  ld.bu 0x0[r16],r13
ram:0008b3b4  andi 0x1,r13,r14
ram:0008b3b8  cmp r0,r14
ram:0008b3ba  bne 0x0008b3ea
ram:0008b3bc  movea 0xc,r6,r11
ram:0008b3c0  addi 0x6,r11,r12
ram:0008b3c4  movea 0xc,r6,r17
ram:0008b3c8  addi 0x6,r17,r10
ram:0008b3cc  ld.bu 0x0[r10],r16
ram:0008b3d0  ori 0x1,r16,r15
ram:0008b3d4  mov r15,r14
ram:0008b3d6  zxb r14
ram:0008b3d8  st.b r14,0x0[r12]
ram:0008b3dc  mov 0x4,r13
ram:0008b3de  st.b r13,0x5[r6]
ram:0008b3e2  mov 0x1,r12
ram:0008b3e4  st.b r12,0x8[r6]
ram:0008b3e8  br 0x0008b42a
ram:0008b3ea  LAB_ram_0008b3ea: movea 0xc,r6,r10
ram:0008b3ee  addi 0x6,r10,r11
ram:0008b3f2  ld.bu 0x0[r11],r16
ram:0008b3f6  andi 0x1,r16,r17
ram:0008b3fa  cmp r0,r17
ram:0008b3fc  be 0x0008b42a
ram:0008b3fe  movea 0xc,r6,r14
ram:0008b402  addi 0x6,r14,r15
ram:0008b406  movea 0xc,r6,r12
ram:0008b40a  addi 0x6,r12,r13
ram:0008b40e  ld.bu 0x0[r13],r11
ram:0008b412  andi 0xfe,r11,r10
ram:0008b416  mov r10,r17
ram:0008b418  zxb r17
ram:0008b41a  st.b r17,0x0[r15]
ram:0008b41e  mov 0x4,r16
ram:0008b420  st.b r16,0x5[r6]
ram:0008b424  mov 0x1,r15
ram:0008b426  st.b r15,0x8[r6]
ram:0008b42a  LAB_ram_0008b42a: jmp [lp]
*/
