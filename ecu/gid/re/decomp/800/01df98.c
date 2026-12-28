// FUN_ram_0001df98 @ ram:0001df98  (70 bytes)

void FUN_ram_0001df98(undefined1 param_1,undefined1 param_2)

{
  *DAT_ram_01003194 = 0x7f;
  DAT_ram_01003194[1] = param_1;
  DAT_ram_01003194[2] = param_2;
  DAT_ram_01003198 = 3;
  DAT_ram_0100319f = 1;
  return;
}


/* ---- disassembly ----
ram:0001df98  zxb r6
ram:0001df9a  zxb r7
ram:0001df9c  movhi 0x100,r0,r17
ram:0001dfa0  ld.w 0x3194[r17],r17
ram:0001dfa4  movea 0x7f,r0,r16
ram:0001dfa8  st.b r16,0x0[r17]
ram:0001dfac  movhi 0x100,r0,r15
ram:0001dfb0  ld.w 0x3194[r15],r15
ram:0001dfb4  add 0x1,r15
ram:0001dfb6  st.b r6,0x0[r15]
ram:0001dfba  movhi 0x100,r0,r14
ram:0001dfbe  ld.w 0x3194[r14],r14
ram:0001dfc2  add 0x2,r14
ram:0001dfc4  st.b r7,0x0[r14]
ram:0001dfc8  mov 0x3,r13
ram:0001dfca  movhi 0x100,r0,r1
ram:0001dfce  st.h r13,0x3198[r1]
ram:0001dfd2  mov 0x1,r12
ram:0001dfd4  movhi 0x100,r0,r1
ram:0001dfd8  st.b r12,0x319f[r1]
ram:0001dfdc  jmp [lp]
*/
