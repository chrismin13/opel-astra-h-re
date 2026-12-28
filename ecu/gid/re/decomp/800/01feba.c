// FUN_ram_0001feba @ ram:0001feba  (82 bytes)

void FUN_ram_0001feba(void)

{
  if ((((DAT_ram_0100335d == '\0') || (DAT_ram_0100335e != '\0')) && (DAT_ram_0100335d != '\0')) &&
     (DAT_ram_0100335e != '\0')) {
    DAT_ram_0100335e = '\0';
    DAT_ram_0100335d = '\0';
    FUN_ram_00041810();
  }
  return;
}


/* ---- disassembly ----
ram:0001feba  add -0x4,sp
ram:0001febc  st.w lp,0x0[sp]
ram:0001fec0  movhi 0x100,r0,r17
ram:0001fec4  ld.bu 0x335d[r17],r17
ram:0001fec8  cmp r0,r17
ram:0001feca  be 0x0001fed8
ram:0001fecc  movhi 0x100,r0,r16
ram:0001fed0  ld.bu 0x335e[r16],r16
ram:0001fed4  cmp r0,r16
ram:0001fed6  be 0x0001ff04
ram:0001fed8  LAB_ram_0001fed8: movhi 0x100,r0,r15
ram:0001fedc  ld.bu 0x335d[r15],r15
ram:0001fee0  cmp r0,r15
ram:0001fee2  be 0x0001ff04
ram:0001fee4  movhi 0x100,r0,r14
ram:0001fee8  ld.bu 0x335e[r14],r14
ram:0001feec  cmp r0,r14
ram:0001feee  be 0x0001ff04
ram:0001fef0  movhi 0x100,r0,r1
ram:0001fef4  st.b r0,0x335e[r1]
ram:0001fef8  movhi 0x100,r0,r1
ram:0001fefc  st.b r0,0x335d[r1]
ram:0001ff00  jarl 0x00041810,lp
ram:0001ff04  LAB_ram_0001ff04: ld.w 0x0[sp],lp
ram:0001ff08  add 0x4,sp
ram:0001ff0a  jmp [lp]
*/
