// FUN_ram_0004bd56 @ ram:0004bd56  (30 bytes)

undefined2 FUN_ram_0004bd56(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0004b854(*(undefined2 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 3));
  return uVar1;
}


/* ---- disassembly ----
ram:0004bd56  add -0x4,sp
ram:0004bd58  st.w lp,0x0[sp]
ram:0004bd5c  mov r6,r10
ram:0004bd5e  ld.bu 0x3[r10],r7
ram:0004bd62  ld.hu 0x18[r10],r6
ram:0004bd66  jarl 0x0004b854,lp
ram:0004bd6a  ld.w 0x0[sp],lp
ram:0004bd6e  zxh r10
ram:0004bd70  add 0x4,sp
ram:0004bd72  jmp [lp]
*/
