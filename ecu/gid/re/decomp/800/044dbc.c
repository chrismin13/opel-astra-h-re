// FUN_ram_00044dbc @ ram:00044dbc  (66 bytes)

void FUN_ram_00044dbc(int param_1)

{
  undefined2 uVar1;
  
  FUN_ram_00045442(param_1 + 0x1d8);
  FUN_ram_00045c90(param_1 + 0x13c);
  uVar1 = FUN_ram_00043d7e(param_1);
  *(undefined2 *)(param_1 + 0x12e) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00044dbc  add -0xc,sp
ram:00044dbe  st.w lp,0x8[sp]
ram:00044dc2  st.w r28,0x4[sp]
ram:00044dc6  st.w r29,0x0[sp]
ram:00044dca  mov r6,r29
ram:00044dcc  movea 0x1d8,r29,r6
ram:00044dd0  jarl 0x00045442,lp
ram:00044dd4  movea 0x13c,r29,r6
ram:00044dd8  jarl 0x00045c90,lp
ram:00044ddc  movea 0x128,r29,r10
ram:00044de0  addi 0x6,r10,r28
ram:00044de4  mov r29,r6
ram:00044de6  jarl 0x00043d7e,lp
ram:00044dea  st.h r10,0x0[r28]
ram:00044dee  ld.w 0x8[sp],lp
ram:00044df2  ld.w 0x0[sp],r29
ram:00044df6  ld.w 0x4[sp],r28
ram:00044dfa  add 0xc,sp
ram:00044dfc  jmp [lp]
*/
