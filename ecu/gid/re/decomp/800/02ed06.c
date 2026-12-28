// FUN_ram_0002ed06 @ ram:0002ed06  (20 bytes)

void FUN_ram_0002ed06(undefined4 param_1,undefined1 param_2)

{
  DAT_ram_010035b0 = param_1;
  DAT_ram_010035b6 = param_2;
  return;
}


/* ---- disassembly ----
ram:0002ed06  zxb r7
ram:0002ed08  movhi 0x100,r0,r1
ram:0002ed0c  st.w r6,0x35b0[r1]
ram:0002ed10  movhi 0x100,r0,r1
ram:0002ed14  st.b r7,0x35b6[r1]
ram:0002ed18  jmp [lp]
*/
