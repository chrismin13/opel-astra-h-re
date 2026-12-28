// FUN_ram_00008d16 @ ram:00008d16  (64 bytes)

void FUN_ram_00008d16(int param_1)

{
  if (DAT_ram_01046262 == '\0') {
    FUN_ram_000ad284();
    if (param_1 == 0) {
      FUN_ram_00008a18();
    }
    else {
      FUN_ram_00008e38(param_1,0);
      FUN_ram_00008caa(3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00008d16  add -0x8,sp
ram:00008d18  st.w lp,0x4[sp]
ram:00008d1c  st.w r29,0x0[sp]
ram:00008d20  mov r6,r29
ram:00008d22  movhi 0x104,r0,r17
ram:00008d26  ld.bu 0x6262[r17],r17
ram:00008d2a  cmp r0,r17
ram:00008d2c  bne 0x00008d4a
ram:00008d2e  jarl 0x000ad284,lp
ram:00008d32  cmp r0,r29
ram:00008d34  be 0x00008d46
ram:00008d36  mov r29,r6
ram:00008d38  mov 0x0,r7
ram:00008d3a  jarl 0x00008e38,lp
ram:00008d3e  mov 0x3,r6
ram:00008d40  jarl 0x00008caa,lp
ram:00008d44  br 0x00008d4a
ram:00008d46  LAB_ram_00008d46: jarl 0x00008a18,lp
ram:00008d4a  LAB_ram_00008d4a: ld.w 0x4[sp],lp
ram:00008d4e  ld.w 0x0[sp],r29
ram:00008d52  add 0x8,sp
ram:00008d54  jmp [lp]
*/
