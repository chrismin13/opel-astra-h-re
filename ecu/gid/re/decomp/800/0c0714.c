// FUN_ram_000c0714 @ ram:000c0714  (60 bytes)

void FUN_ram_000c0714(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  while (param_3 = param_3 + -1, -1 < param_3) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000c0714  add -0x10,sp
ram:000c0716  st.w r6,0x0[sp]
ram:000c071a  st.w r7,0x4[sp]
ram:000c071e  st.w r8,0x8[sp]
ram:000c0722  st.w r9,0xc[sp]
ram:000c0726  br 0x000c0734
ram:000c0728  LAB_ram_000c0728: ld.b 0x0[r6],r9
ram:000c072c  add 0x1,r6
ram:000c072e  st.b r9,0x0[r7]
ram:000c0732  add 0x1,r7
ram:000c0734  LAB_ram_000c0734: add -0x1,r8
ram:000c0736  cmp r0,r8
ram:000c0738  bge 0x000c0728
ram:000c073a  ld.w 0xc[sp],r9
ram:000c073e  ld.w 0x8[sp],r8
ram:000c0742  ld.w 0x4[sp],r7
ram:000c0746  ld.w 0x0[sp],r6
ram:000c074a  addi 0x10,sp,sp
ram:000c074e  jmp [lp]
*/
