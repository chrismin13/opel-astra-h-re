// FUN_ram_0007e442 @ ram:0007e442  (68 bytes)

void FUN_ram_0007e442(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &DAT_ram_000d6804;
  FUN_ram_000b61e4(auStack_10,1);
  puStack_c = &DAT_ram_000d62c8;
  uVar1 = FUN_ram_0007c13a(auStack_10);
  *param_2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:0007e442  add -0x10,sp
ram:0007e444  st.w lp,0xc[sp]
ram:0007e448  st.w r29,0x8[sp]
ram:0007e44c  mov r7,r29
ram:0007e44e  mov 0xd6804,r17
ram:0007e454  st.w r17,0x4[sp]
ram:0007e458  movea 0x0,sp,r6
ram:0007e45c  mov 0x1,r7
ram:0007e45e  jarl 0x000b61e4,lp
ram:0007e462  mov 0xd62c8,r16
ram:0007e468  st.w r16,0x4[sp]
ram:0007e46c  movea 0x0,sp,r6
ram:0007e470  jarl 0x0007c13a,lp
ram:0007e474  st.h r10,0x0[r29]
ram:0007e478  ld.w 0xc[sp],lp
ram:0007e47c  ld.w 0x8[sp],r29
ram:0007e480  addi 0x10,sp,sp
ram:0007e484  jmp [lp]
*/
