// FUN_ram_0008b696 @ ram:0008b696  (46 bytes)

void FUN_ram_0008b696(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&DAT_ram_010418a8,param_2);
  FUN_ram_0008b9c2(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008b696  add -0x8,sp
ram:0008b698  st.w lp,0x4[sp]
ram:0008b69c  st.w r29,0x0[sp]
ram:0008b6a0  mov r6,r29
ram:0008b6a2  mov r7,r10
ram:0008b6a4  mov r10,r7
ram:0008b6a6  mov 0x10418a8,r6
ram:0008b6ac  jarl 0x000a48be,lp
ram:0008b6b0  mov r29,r6
ram:0008b6b2  mov r10,r7
ram:0008b6b4  jarl 0x0008b9c2,lp
ram:0008b6b8  ld.w 0x4[sp],lp
ram:0008b6bc  ld.w 0x0[sp],r29
ram:0008b6c0  add 0x8,sp
ram:0008b6c2  jmp [lp]
*/
