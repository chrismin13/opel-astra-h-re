// FUN_ram_0001d892 @ ram:0001d892  (82 bytes)

void FUN_ram_0001d892(void)

{
  if ((((DAT_ram_0100317a == '\0') || (DAT_ram_0100317b != '\0')) && (DAT_ram_0100317a != '\0')) &&
     (DAT_ram_0100317b != '\0')) {
    DAT_ram_0100317b = '\0';
    DAT_ram_0100317a = '\0';
    FUN_ram_0003f092();
  }
  return;
}


/* ---- disassembly ----
ram:0001d892  add -0x4,sp
ram:0001d894  st.w lp,0x0[sp]
ram:0001d898  movhi 0x100,r0,r17
ram:0001d89c  ld.bu 0x317a[r17],r17
ram:0001d8a0  cmp r0,r17
ram:0001d8a2  be 0x0001d8b0
ram:0001d8a4  movhi 0x100,r0,r16
ram:0001d8a8  ld.bu 0x317b[r16],r16
ram:0001d8ac  cmp r0,r16
ram:0001d8ae  be 0x0001d8dc
ram:0001d8b0  LAB_ram_0001d8b0: movhi 0x100,r0,r15
ram:0001d8b4  ld.bu 0x317a[r15],r15
ram:0001d8b8  cmp r0,r15
ram:0001d8ba  be 0x0001d8dc
ram:0001d8bc  movhi 0x100,r0,r14
ram:0001d8c0  ld.bu 0x317b[r14],r14
ram:0001d8c4  cmp r0,r14
ram:0001d8c6  be 0x0001d8dc
ram:0001d8c8  movhi 0x100,r0,r1
ram:0001d8cc  st.b r0,0x317b[r1]
ram:0001d8d0  movhi 0x100,r0,r1
ram:0001d8d4  st.b r0,0x317a[r1]
ram:0001d8d8  jarl 0x0003f092,lp
ram:0001d8dc  LAB_ram_0001d8dc: ld.w 0x0[sp],lp
ram:0001d8e0  add 0x4,sp
ram:0001d8e2  jmp [lp]
*/
