// FUN_ram_00009e10 @ ram:00009e10  (88 bytes)

void FUN_ram_00009e10(void)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApifReleaseCan. bNrOfCanRequests = %d",DAT_ram_01003054);
  if ((DAT_ram_01003054 != '\0') &&
     (DAT_ram_01003054 = DAT_ram_01003054 + -1, DAT_ram_01003054 == '\0')) {
    FUN_ram_00009f8c();
  }
  return;
}


/* ---- disassembly ----
ram:00009e10  add -0x4,sp
ram:00009e12  st.w lp,0x0[sp]
ram:00009e16  movhi 0x104,r0,r6
ram:00009e1a  ld.w 0x5738[r6],r6
ram:00009e1e  movhi 0x100,r0,r17
ram:00009e22  ld.bu 0x3054[r17],r17
ram:00009e26  mov r17,r9
ram:00009e28  mov 0x4,r7
ram:00009e2a  mov 0xc17b0,r8
ram:00009e30  jarl 0x0002ed66,lp
ram:00009e34  movhi 0x100,r0,r16
ram:00009e38  ld.bu 0x3054[r16],r16
ram:00009e3c  cmp r0,r16
ram:00009e3e  bnh 0x00009e60
ram:00009e40  mov 0x1003054,r10
ram:00009e46  ld.bu 0x0[r10],r15
ram:00009e4a  add -0x1,r15
ram:00009e4c  st.b r15,0x0[r10]
ram:00009e50  movhi 0x100,r0,r14
ram:00009e54  ld.bu 0x3054[r14],r14
ram:00009e58  cmp r0,r14
ram:00009e5a  bne 0x00009e60
ram:00009e5c  jarl 0x00009f8c,lp
ram:00009e60  LAB_ram_00009e60: ld.w 0x0[sp],lp
ram:00009e64  add 0x4,sp
ram:00009e66  jmp [lp]
*/
