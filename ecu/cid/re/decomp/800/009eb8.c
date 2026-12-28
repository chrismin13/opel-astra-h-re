// nm_release_bus @ ram:00009eb8  (88 bytes)

/* "ApifReleaseCan": request counter - 1; last release sets sleep indication */

void nm_release_bus(void)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApifReleaseCan. bNrOfCanRequests = %d",DAT_ram_0108383c);
  if ((DAT_ram_0108383c != '\0') &&
     (DAT_ram_0108383c = DAT_ram_0108383c + -1, DAT_ram_0108383c == '\0')) {
    nm_set_sleep_ind();
  }
  return;
}


/* ---- disassembly ----
ram:00009eb8  add -0x4,sp
ram:00009eba  st.w lp,0x0[sp]
ram:00009ebe  movhi 0x10d,r0,r6
ram:00009ec2  ld.w 0x3fdc[r6],r6
ram:00009ec6  movhi 0x108,r0,r17
ram:00009eca  ld.bu 0x383c[r17],r17
ram:00009ece  mov r17,r9
ram:00009ed0  mov 0x4,r7
ram:00009ed2  mov 0xbaf88,r8
ram:00009ed8  jarl 0x0002e4c4,lp
ram:00009edc  movhi 0x108,r0,r16
ram:00009ee0  ld.bu 0x383c[r16],r16
ram:00009ee4  cmp r0,r16
ram:00009ee6  bnh 0x00009f08
ram:00009ee8  mov 0x108383c,r10
ram:00009eee  ld.bu 0x0[r10],r15
ram:00009ef2  add -0x1,r15
ram:00009ef4  st.b r15,0x0[r10]
ram:00009ef8  movhi 0x108,r0,r14
ram:00009efc  ld.bu 0x383c[r14],r14
ram:00009f00  cmp r0,r14
ram:00009f02  bne 0x00009f08
ram:00009f04  jarl 0x0000a034,lp
ram:00009f08  LAB_ram_00009f08: ld.w 0x0[sp],lp
ram:00009f0c  add 0x4,sp
ram:00009f0e  jmp [lp]
*/
