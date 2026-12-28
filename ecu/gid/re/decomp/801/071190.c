// FUN_ram_00071190 @ ram:00071190  (82 bytes)

void FUN_ram_00071190(int param_1,int param_2)

{
  undefined1 auStack_40 [52];
  
  if (param_2 != *(int *)(param_1 + 0x30)) {
    FUN_ram_000bd96e(auStack_40,"Changing state: %d -> %d",*(undefined4 *)(param_1 + 0x30),param_2);
    FUN_ram_000711e2(param_1,2,auStack_40);
  }
  *(int *)(param_1 + 0x30) = param_2;
  return;
}


/* ---- disassembly ----
ram:00071190  addi -0x40,sp,sp
ram:00071194  st.w lp,0x3c[sp]
ram:00071198  st.w r28,0x38[sp]
ram:0007119c  st.w r29,0x34[sp]
ram:000711a0  mov r6,r29
ram:000711a2  mov r7,r28
ram:000711a4  ld.w 0x30[r29],r17
ram:000711a8  cmp r17,r28
ram:000711aa  be 0x000711cc
ram:000711ac  ld.w 0x30[r29],r8
ram:000711b0  mov r28,r9
ram:000711b2  movea 0x0,sp,r6
ram:000711b6  mov 0xd437c,r7
ram:000711bc  jarl 0x000bd96e,lp
ram:000711c0  mov r29,r6
ram:000711c2  mov 0x2,r7
ram:000711c4  movea 0x0,sp,r8
ram:000711c8  jarl 0x000711e2,lp
ram:000711cc  LAB_ram_000711cc: st.w r28,0x30[r29]
ram:000711d0  ld.w 0x3c[sp],lp
ram:000711d4  ld.w 0x34[sp],r29
ram:000711d8  ld.w 0x38[sp],r28
ram:000711dc  addi 0x40,sp,sp
ram:000711e0  jmp [lp]
*/
