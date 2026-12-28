// CTyreData_Instance @ ram:00084036  (68 bytes)

/* Tyre data object (single instance) */

undefined4 * CTyreData_Instance(void)

{
  if (DAT_ram_010b4e1c == 0) {
    DAT_ram_010b4e1c = 1;
    DAT_ram_010b4e18 = &DAT_ram_000d27ac;
    cxx_register_static_dtor(&DAT_ram_010827ac);
  }
  return &DAT_ram_010b4e18;
}


/* ---- disassembly ----
ram:00084036  add -0x4,sp
ram:00084038  st.w lp,0x0[sp]
ram:0008403c  movhi 0x10b,r0,r19
ram:00084040  ld.w 0x4e1c[r19],r19
ram:00084044  cmp r0,r19
ram:00084046  bne 0x0008406a
ram:00084048  mov 0x1,r19
ram:0008404a  movhi 0x10b,r0,r1
ram:0008404e  st.w r19,0x4e1c[r1]
ram:00084052  mov 0xd27ac,r17
ram:00084058  movhi 0x10b,r0,r1
ram:0008405c  st.w r17,0x4e18[r1]
ram:00084060  mov 0x10827ac,r6
ram:00084066  jarl 0x000af25e,lp
ram:0008406a  LAB_ram_0008406a: mov 0x10b4e18,r11
ram:00084070  mov r11,r10
ram:00084072  ld.w 0x0[sp],lp
ram:00084076  add 0x4,sp
ram:00084078  jmp [lp]
*/
