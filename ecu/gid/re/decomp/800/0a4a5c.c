// FUN_ram_000a4a5c @ ram:000a4a5c  (54 bytes)

void FUN_ram_000a4a5c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x19) {
    iVar1 = app_checksum_run();
    if (iVar1 == 0) {
      DAT_ram_01002558 = 2;
    }
    else {
      DAT_ram_01002558 = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a4a5c  add -0x4,sp
ram:000a4a5e  st.w lp,0x0[sp]
ram:000a4a62  mov r6,r10
ram:000a4a64  movea 0x19,r0,r18
ram:000a4a68  cmp r18,r10
ram:000a4a6a  bne 0x000a4a8a
ram:000a4a6c  jarl 0x000a4bd2,lp
ram:000a4a70  cmp r0,r10
ram:000a4a72  bne 0x000a4a80
ram:000a4a74  mov 0x2,r17
ram:000a4a76  movhi 0x100,r0,r1
ram:000a4a7a  st.b r17,0x2558[r1]
ram:000a4a7e  br 0x000a4a8a
ram:000a4a80  LAB_ram_000a4a80: mov 0x1,r16
ram:000a4a82  movhi 0x100,r0,r1
ram:000a4a86  st.b r16,0x2558[r1]
ram:000a4a8a  LAB_ram_000a4a8a: ld.w 0x0[sp],lp
ram:000a4a8e  add 0x4,sp
ram:000a4a90  jmp [lp]
*/
