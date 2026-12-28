// FUN_ram_000a6630 @ ram:000a6630  (30 bytes)

bool FUN_ram_000a6630(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01042202 != '\0';
  if (bVar1) {
    DAT_ram_01042202 = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000a6630  movhi 0x104,r0,r17
ram:000a6634  ld.bu 0x2202[r17],r17
ram:000a6638  cmp r0,r17
ram:000a663a  be 0x000a6648
ram:000a663c  movhi 0x104,r0,r1
ram:000a6640  st.b r0,0x2202[r1]
ram:000a6644  mov 0x1,r11
ram:000a6646  br 0x000a664a
ram:000a6648  LAB_ram_000a6648: mov 0x0,r11
ram:000a664a  LAB_ram_000a664a: mov r11,r10
ram:000a664c  jmp [lp]
*/
