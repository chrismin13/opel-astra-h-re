// diag_ls_negative @ ram:000203a6  (70 bytes)

/* LS-CAN: sends 7F SID code */

void diag_ls_negative(undefined1 param_1,undefined1 param_2)

{
  *DAT_ram_01083b5c = 0x7f;
  DAT_ram_01083b5c[1] = param_1;
  DAT_ram_01083b5c[2] = param_2;
  DAT_ram_01083b60 = 3;
  DAT_ram_01083b67 = 1;
  return;
}


/* ---- disassembly ----
ram:000203a6  zxb r6
ram:000203a8  zxb r7
ram:000203aa  movhi 0x108,r0,r17
ram:000203ae  ld.w 0x3b5c[r17],r17
ram:000203b2  movea 0x7f,r0,r16
ram:000203b6  st.b r16,0x0[r17]
ram:000203ba  movhi 0x108,r0,r15
ram:000203be  ld.w 0x3b5c[r15],r15
ram:000203c2  add 0x1,r15
ram:000203c4  st.b r6,0x0[r15]
ram:000203c8  movhi 0x108,r0,r14
ram:000203cc  ld.w 0x3b5c[r14],r14
ram:000203d0  add 0x2,r14
ram:000203d2  st.b r7,0x0[r14]
ram:000203d6  mov 0x3,r13
ram:000203d8  movhi 0x108,r0,r1
ram:000203dc  st.h r13,0x3b60[r1]
ram:000203e0  mov 0x1,r12
ram:000203e2  movhi 0x108,r0,r1
ram:000203e6  st.b r12,0x3b67[r1]
ram:000203ea  jmp [lp]
*/
