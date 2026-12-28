// diag_end_device_control @ ram:0001d93a  (82 bytes)

/* Ends device controls when the session is over */

void diag_end_device_control(void)

{
  if ((((DAT_ram_01083966 == '\0') || (DAT_ram_01083967 != '\0')) && (DAT_ram_01083966 != '\0')) &&
     (DAT_ram_01083967 != '\0')) {
    DAT_ram_01083967 = '\0';
    DAT_ram_01083966 = '\0';
    diag_leave_tests();
  }
  return;
}


/* ---- disassembly ----
ram:0001d93a  add -0x4,sp
ram:0001d93c  st.w lp,0x0[sp]
ram:0001d940  movhi 0x108,r0,r17
ram:0001d944  ld.bu 0x3966[r17],r17
ram:0001d948  cmp r0,r17
ram:0001d94a  be 0x0001d958
ram:0001d94c  movhi 0x108,r0,r16
ram:0001d950  ld.bu 0x3967[r16],r16
ram:0001d954  cmp r0,r16
ram:0001d956  be 0x0001d984
ram:0001d958  LAB_ram_0001d958: movhi 0x108,r0,r15
ram:0001d95c  ld.bu 0x3966[r15],r15
ram:0001d960  cmp r0,r15
ram:0001d962  be 0x0001d984
ram:0001d964  movhi 0x108,r0,r14
ram:0001d968  ld.bu 0x3967[r14],r14
ram:0001d96c  cmp r0,r14
ram:0001d96e  be 0x0001d984
ram:0001d970  movhi 0x108,r0,r1
ram:0001d974  st.b r0,0x3967[r1]
ram:0001d978  movhi 0x108,r0,r1
ram:0001d97c  st.b r0,0x3966[r1]
ram:0001d980  jarl 0x0003e65a,lp
ram:0001d984  LAB_ram_0001d984: ld.w 0x0[sp],lp
ram:0001d988  add 0x4,sp
ram:0001d98a  jmp [lp]
*/
