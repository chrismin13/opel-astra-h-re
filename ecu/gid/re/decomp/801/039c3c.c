// FUN_ram_00039c3c @ ram:00039c3c  (28 bytes)

void FUN_ram_00039c3c(undefined1 param_1,undefined1 param_2)

{
  DAT_ram_010040e2 = param_1;
  DAT_ram_010040e3 = param_2;
  return;
}


/* ---- disassembly ----
ram:00039c3c  zxb r6
ram:00039c3e  zxb r7
ram:00039c40  movhi 0x100,r0,r1
ram:00039c44  st.b r6,0x40e2[r1]
ram:00039c48  mov 0x10040e2,r16
ram:00039c4e  addi 0x1,r16,r17
ram:00039c52  st.b r7,0x0[r17]
ram:00039c56  jmp [lp]
*/
