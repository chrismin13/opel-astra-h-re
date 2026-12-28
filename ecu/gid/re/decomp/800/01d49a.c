// FUN_ram_0001d49a @ ram:0001d49a  (84 bytes)

bool FUN_ram_0001d49a(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_0100316f != '\0';
  if (bVar1) {
    DAT_ram_0100316f = '\0';
    *DAT_ram_01003194 = 0x7b;
    DAT_ram_01003194[1] = 0x5e;
    DAT_ram_01003198 = 2;
    DAT_ram_0100319f = 1;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0001d49a  movhi 0x100,r0,r17
ram:0001d49e  ld.bu 0x316f[r17],r17
ram:0001d4a2  cmp r0,r17
ram:0001d4a4  be 0x0001d4e8
ram:0001d4a6  movhi 0x100,r0,r1
ram:0001d4aa  st.b r0,0x316f[r1]
ram:0001d4ae  movhi 0x100,r0,r16
ram:0001d4b2  ld.w 0x3194[r16],r16
ram:0001d4b6  movea 0x7b,r0,r15
ram:0001d4ba  st.b r15,0x0[r16]
ram:0001d4be  movhi 0x100,r0,r14
ram:0001d4c2  ld.w 0x3194[r14],r14
ram:0001d4c6  add 0x1,r14
ram:0001d4c8  movea 0x5e,r0,r13
ram:0001d4cc  st.b r13,0x0[r14]
ram:0001d4d0  mov 0x2,r12
ram:0001d4d2  movhi 0x100,r0,r1
ram:0001d4d6  st.h r12,0x3198[r1]
ram:0001d4da  mov 0x1,r11
ram:0001d4dc  movhi 0x100,r0,r1
ram:0001d4e0  st.b r11,0x319f[r1]
ram:0001d4e4  mov 0x1,r11
ram:0001d4e6  br 0x0001d4ea
ram:0001d4e8  LAB_ram_0001d4e8: mov 0x0,r11
ram:0001d4ea  LAB_ram_0001d4ea: mov r11,r10
ram:0001d4ec  jmp [lp]
*/
