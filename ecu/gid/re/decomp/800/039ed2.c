// FUN_ram_00039ed2 @ ram:00039ed2  (28 bytes)

void FUN_ram_00039ed2(undefined1 param_1,undefined1 param_2)

{
  DAT_ram_010040de = param_1;
  DAT_ram_010040df = param_2;
  return;
}


/* ---- disassembly ----
ram:00039ed2  zxb r6
ram:00039ed4  zxb r7
ram:00039ed6  movhi 0x100,r0,r1
ram:00039eda  st.b r6,0x40de[r1]
ram:00039ede  mov 0x10040de,r16
ram:00039ee4  addi 0x1,r16,r17
ram:00039ee8  st.b r7,0x0[r17]
ram:00039eec  jmp [lp]
*/
