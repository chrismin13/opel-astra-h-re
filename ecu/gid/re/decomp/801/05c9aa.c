// FUN_ram_0005c9aa @ ram:0005c9aa  (32 bytes)

void FUN_ram_0005c9aa(int param_1)

{
  FUN_ram_00061676();
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}


/* ---- disassembly ----
ram:0005c9aa  add -0x8,sp
ram:0005c9ac  st.w lp,0x4[sp]
ram:0005c9b0  st.w r29,0x0[sp]
ram:0005c9b4  mov r6,r29
ram:0005c9b6  jarl 0x00061676,lp
ram:0005c9ba  st.b r0,0xc8[r29]
ram:0005c9be  ld.w 0x0[sp],r29
ram:0005c9c2  ld.w 0x4[sp],lp
ram:0005c9c6  add 0x8,sp
ram:0005c9c8  jmp [lp]
*/
