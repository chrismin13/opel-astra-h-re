// FUN_ram_000a0a00 @ ram:000a0a00  (90 bytes)

void FUN_ram_000a0a00(void)

{
  FUN_ram_0009f626(6);
  if (DAT_ram_01002449 != (DAT_ram_01045058 & 1)) {
    FUN_ram_0009f626(0);
    FUN_ram_0009f626(8);
    FUN_ram_0009f626(7);
    DAT_ram_01002449 = DAT_ram_01045058 & 1;
  }
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0a00  add -0x4,sp
ram:000a0a02  st.w lp,0x0[sp]
ram:000a0a06  mov 0x6,r6
ram:000a0a08  jarl 0x0009f626,lp
ram:000a0a0c  movhi 0x100,r0,r17
ram:000a0a10  ld.bu 0x2449[r17],r17
ram:000a0a14  movhi 0x104,r0,r16
ram:000a0a18  ld.b 0x5058[r16],r16
ram:000a0a1c  andi 0x1,r16,r16
ram:000a0a20  cmp r16,r17
ram:000a0a22  be 0x000a0a4a
ram:000a0a24  mov 0x0,r6
ram:000a0a26  jarl 0x0009f626,lp
ram:000a0a2a  mov 0x8,r6
ram:000a0a2c  jarl 0x0009f626,lp
ram:000a0a30  mov 0x7,r6
ram:000a0a32  jarl 0x0009f626,lp
ram:000a0a36  movhi 0x104,r0,r15
ram:000a0a3a  ld.bu 0x5058[r15],r15
ram:000a0a3e  andi 0x1,r15,r15
ram:000a0a42  movhi 0x100,r0,r1
ram:000a0a46  st.b r15,0x2449[r1]
ram:000a0a4a  LAB_ram_000a0a4a: movea 0x100,r0,r6
ram:000a0a4e  jarl 0x00009380,lp
ram:000a0a52  ld.w 0x0[sp],lp
ram:000a0a56  add 0x4,sp
ram:000a0a58  jmp [lp]
*/
