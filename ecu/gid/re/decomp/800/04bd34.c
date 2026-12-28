// FUN_ram_0004bd34 @ ram:0004bd34  (30 bytes)

undefined2 FUN_ram_0004bd34(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0004b832(*(undefined2 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 3));
  return uVar1;
}


/* ---- disassembly ----
ram:0004bd34  add -0x4,sp
ram:0004bd36  st.w lp,0x0[sp]
ram:0004bd3a  mov r6,r10
ram:0004bd3c  ld.bu 0x3[r10],r7
ram:0004bd40  ld.hu 0x18[r10],r6
ram:0004bd44  jarl 0x0004b832,lp
ram:0004bd48  ld.w 0x0[sp],lp
ram:0004bd4c  zxh r10
ram:0004bd4e  add 0x4,sp
ram:0004bd50  jmp [lp]
*/
