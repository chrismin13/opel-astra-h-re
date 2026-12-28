// CCcMessage_SetWheelData @ ram:000853a6  (106 bytes)

/* Keeps pressure text digits and unit of one wheel */

void CCcMessage_SetWheelData(int param_1,short param_2)

{
  (&DAT_ram_010b5763)[param_2 * 0xc] = *(undefined1 *)(param_1 + 3);
  (&DAT_ram_010b5762)[param_2 * 0xc] = *(undefined1 *)(param_1 + 2);
  *(undefined4 *)(&DAT_ram_010b5764 + param_2 * 0xc) = *(undefined4 *)(param_1 + 4);
  (&DAT_ram_010b5768)[param_2 * 0xc] = *(undefined1 *)(param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:000853a6  mov r7,r17
ram:000853a8  sxh r17
ram:000853aa  mulhi 0xc,r17,r16
ram:000853ae  mov 0x10b5760,r14
ram:000853b4  mov r16,r15
ram:000853b6  add r14,r15
ram:000853b8  ld.bu 0x3[r6],r13
ram:000853bc  st.b r13,0x3[r15]
ram:000853c0  mov r7,r12
ram:000853c2  sxh r12
ram:000853c4  mulhi 0xc,r12,r11
ram:000853c8  mov 0x10b5760,r17
ram:000853ce  mov r11,r10
ram:000853d0  add r17,r10
ram:000853d2  ld.bu 0x2[r6],r16
ram:000853d6  st.b r16,0x2[r10]
ram:000853da  mov r7,r15
ram:000853dc  sxh r15
ram:000853de  mulhi 0xc,r15,r14
ram:000853e2  mov 0x10b5760,r12
ram:000853e8  mov r14,r13
ram:000853ea  add r12,r13
ram:000853ec  ld.w 0x4[r6],r11
ram:000853f0  st.w r11,0x4[r13]
ram:000853f4  mov r7,r10
ram:000853f6  sxh r10
ram:000853f8  mulhi 0xc,r10,r17
ram:000853fc  mov 0x10b5760,r15
ram:00085402  mov r17,r16
ram:00085404  add r15,r16
ram:00085406  ld.bu 0x8[r6],r14
ram:0008540a  st.b r14,0x8[r16]
ram:0008540e  jmp [lp]
*/
