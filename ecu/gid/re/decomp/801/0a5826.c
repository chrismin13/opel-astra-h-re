// FUN_ram_000a5826 @ ram:000a5826  (54 bytes)

void FUN_ram_000a5826(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x19) {
    iVar1 = app_checksum_run();
    if (iVar1 == 0) {
      DAT_ram_0100255c = 2;
    }
    else {
      DAT_ram_0100255c = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a5826  add -0x4,sp
ram:000a5828  st.w lp,0x0[sp]
ram:000a582c  mov r6,r10
ram:000a582e  movea 0x19,r0,r18
ram:000a5832  cmp r18,r10
ram:000a5834  bne 0x000a5854
ram:000a5836  jarl 0x000a599c,lp
ram:000a583a  cmp r0,r10
ram:000a583c  bne 0x000a584a
ram:000a583e  mov 0x2,r17
ram:000a5840  movhi 0x100,r0,r1
ram:000a5844  st.b r17,0x255c[r1]
ram:000a5848  br 0x000a5854
ram:000a584a  LAB_ram_000a584a: mov 0x1,r16
ram:000a584c  movhi 0x100,r0,r1
ram:000a5850  st.b r16,0x255c[r1]
ram:000a5854  LAB_ram_000a5854: ld.w 0x0[sp],lp
ram:000a5858  add 0x4,sp
ram:000a585a  jmp [lp]
*/
