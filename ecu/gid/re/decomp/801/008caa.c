// FUN_ram_00008caa @ ram:00008caa  (72 bytes)

void FUN_ram_00008caa(undefined1 param_1)

{
  if (DAT_ram_01002aad != '\0') {
    DAT_ram_01002aa4 = DAT_ram_01002aa4 & ~DAT_ram_01002aa0;
    *(undefined1 *)(DAT_ram_01045704 + 0xe) = param_1;
    FUN_ram_00008a18();
  }
  return;
}


/* ---- disassembly ----
ram:00008caa  add -0x4,sp
ram:00008cac  st.w lp,0x0[sp]
ram:00008cb0  movhi 0x100,r0,r17
ram:00008cb4  ld.bu 0x2aad[r17],r17
ram:00008cb8  cmp r0,r17
ram:00008cba  be 0x00008cea
ram:00008cbc  movhi 0x100,r0,r15
ram:00008cc0  ld.w 0x2aa0[r15],r15
ram:00008cc4  not r15,r16
ram:00008cc6  mov 0x1002aa4,r10
ram:00008ccc  ld.w 0x0[r10],r14
ram:00008cd0  and r16,r14
ram:00008cd2  st.w r14,0x0[r10]
ram:00008cd6  movhi 0x104,r0,r13
ram:00008cda  ld.w 0x5704[r13],r13
ram:00008cde  mov r6,r12
ram:00008ce0  sxb r12
ram:00008ce2  st.b r12,0xe[r13]
ram:00008ce6  jarl 0x00008a18,lp
ram:00008cea  LAB_ram_00008cea: ld.w 0x0[sp],lp
ram:00008cee  add 0x4,sp
ram:00008cf0  jmp [lp]
*/
