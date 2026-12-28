// FUN_ram_0002ea64 @ ram:0002ea64  (20 bytes)

void FUN_ram_0002ea64(undefined4 param_1,undefined1 param_2)

{
  DAT_ram_010035b4 = param_1;
  DAT_ram_010035ba = param_2;
  return;
}


/* ---- disassembly ----
ram:0002ea64  zxb r7
ram:0002ea66  movhi 0x100,r0,r1
ram:0002ea6a  st.w r6,0x35b4[r1]
ram:0002ea6e  movhi 0x100,r0,r1
ram:0002ea72  st.b r7,0x35ba[r1]
ram:0002ea76  jmp [lp]
*/
