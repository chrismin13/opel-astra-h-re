// FUN_ram_000710d4 @ ram:000710d4  (82 bytes)

void FUN_ram_000710d4(int param_1,int param_2)

{
  undefined1 auStack_40 [52];
  
  if (param_2 != *(int *)(param_1 + 0x30)) {
    FUN_ram_000bcaae(auStack_40,"Changing state: %d -> %d",*(undefined4 *)(param_1 + 0x30),param_2);
    FUN_ram_00071126(param_1,2,auStack_40);
  }
  *(int *)(param_1 + 0x30) = param_2;
  return;
}


/* ---- disassembly ----
ram:000710d4  addi -0x40,sp,sp
ram:000710d8  st.w lp,0x3c[sp]
ram:000710dc  st.w r28,0x38[sp]
ram:000710e0  st.w r29,0x34[sp]
ram:000710e4  mov r6,r29
ram:000710e6  mov r7,r28
ram:000710e8  ld.w 0x30[r29],r17
ram:000710ec  cmp r17,r28
ram:000710ee  be 0x00071110
ram:000710f0  ld.w 0x30[r29],r8
ram:000710f4  mov r28,r9
ram:000710f6  movea 0x0,sp,r6
ram:000710fa  mov 0xd3274,r7
ram:00071100  jarl 0x000bcaae,lp
ram:00071104  mov r29,r6
ram:00071106  mov 0x2,r7
ram:00071108  movea 0x0,sp,r8
ram:0007110c  jarl 0x00071126,lp
ram:00071110  LAB_ram_00071110: st.w r28,0x30[r29]
ram:00071114  ld.w 0x3c[sp],lp
ram:00071118  ld.w 0x34[sp],r29
ram:0007111c  ld.w 0x38[sp],r28
ram:00071120  addi 0x40,sp,sp
ram:00071124  jmp [lp]
*/
