// diag_ls_end_device_control @ ram:0001ff62  (82 bytes)

/* LS-CAN: ends device controls */

void diag_ls_end_device_control(void)

{
  if ((((DAT_ram_01083b49 == '\0') || (DAT_ram_01083b4a != '\0')) && (DAT_ram_01083b49 != '\0')) &&
     (DAT_ram_01083b4a != '\0')) {
    DAT_ram_01083b4a = '\0';
    DAT_ram_01083b49 = '\0';
    diag2_stub_3();
  }
  return;
}


/* ---- disassembly ----
ram:0001ff62  add -0x4,sp
ram:0001ff64  st.w lp,0x0[sp]
ram:0001ff68  movhi 0x108,r0,r17
ram:0001ff6c  ld.bu 0x3b49[r17],r17
ram:0001ff70  cmp r0,r17
ram:0001ff72  be 0x0001ff80
ram:0001ff74  movhi 0x108,r0,r16
ram:0001ff78  ld.bu 0x3b4a[r16],r16
ram:0001ff7c  cmp r0,r16
ram:0001ff7e  be 0x0001ffac
ram:0001ff80  LAB_ram_0001ff80: movhi 0x108,r0,r15
ram:0001ff84  ld.bu 0x3b49[r15],r15
ram:0001ff88  cmp r0,r15
ram:0001ff8a  be 0x0001ffac
ram:0001ff8c  movhi 0x108,r0,r14
ram:0001ff90  ld.bu 0x3b4a[r14],r14
ram:0001ff94  cmp r0,r14
ram:0001ff96  be 0x0001ffac
ram:0001ff98  movhi 0x108,r0,r1
ram:0001ff9c  st.b r0,0x3b4a[r1]
ram:0001ffa0  movhi 0x108,r0,r1
ram:0001ffa4  st.b r0,0x3b49[r1]
ram:0001ffa8  jarl 0x00040e72,lp
ram:0001ffac  LAB_ram_0001ffac: ld.w 0x0[sp],lp
ram:0001ffb0  add 0x4,sp
ram:0001ffb2  jmp [lp]
*/
