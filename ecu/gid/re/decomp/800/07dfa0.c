// FUN_ram_0007dfa0 @ ram:0007dfa0  (68 bytes)

void FUN_ram_0007dfa0(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &DAT_ram_000d56c8;
  FUN_ram_000b5324(auStack_10,1);
  puStack_c = &DAT_ram_000d518c;
  uVar1 = FUN_ram_0007bc98(auStack_10);
  *param_2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:0007dfa0  add -0x10,sp
ram:0007dfa2  st.w lp,0xc[sp]
ram:0007dfa6  st.w r29,0x8[sp]
ram:0007dfaa  mov r7,r29
ram:0007dfac  mov 0xd56c8,r17
ram:0007dfb2  st.w r17,0x4[sp]
ram:0007dfb6  movea 0x0,sp,r6
ram:0007dfba  mov 0x1,r7
ram:0007dfbc  jarl 0x000b5324,lp
ram:0007dfc0  mov 0xd518c,r16
ram:0007dfc6  st.w r16,0x4[sp]
ram:0007dfca  movea 0x0,sp,r6
ram:0007dfce  jarl 0x0007bc98,lp
ram:0007dfd2  st.h r10,0x0[r29]
ram:0007dfd6  ld.w 0xc[sp],lp
ram:0007dfda  ld.w 0x8[sp],r29
ram:0007dfde  addi 0x10,sp,sp
ram:0007dfe2  jmp [lp]
*/
