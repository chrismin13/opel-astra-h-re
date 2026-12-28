// FUN_ram_000a7fe0 @ ram:000a7fe0  (58 bytes)

void FUN_ram_000a7fe0(void)

{
  if ((DAT_ram_01042209 != '\0') && (DAT_ram_01042205 == '\0')) {
    DAT_ram_01042209 = '\0';
    FUN_ram_0003a3a2(0x95,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000a7fe0  add -0x4,sp
ram:000a7fe2  st.w lp,0x0[sp]
ram:000a7fe6  movhi 0x104,r0,r17
ram:000a7fea  ld.bu 0x2209[r17],r17
ram:000a7fee  cmp r0,r17
ram:000a7ff0  be 0x000a8012
ram:000a7ff2  movhi 0x104,r0,r16
ram:000a7ff6  ld.bu 0x2205[r16],r16
ram:000a7ffa  cmp r0,r16
ram:000a7ffc  bne 0x000a8012
ram:000a7ffe  movhi 0x104,r0,r1
ram:000a8002  st.b r0,0x2209[r1]
ram:000a8006  movea 0x95,r0,r6
ram:000a800a  mov 0x0,r7
ram:000a800c  mov 0x0,r8
ram:000a800e  jarl 0x0003a3a2,lp
ram:000a8012  LAB_ram_000a8012: ld.w 0x0[sp],lp
ram:000a8016  add 0x4,sp
ram:000a8018  jmp [lp]
*/
