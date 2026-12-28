// FUN_ram_0004bd58 @ ram:0004bd58  (38 bytes)

void FUN_ram_0004bd58(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0004b750(param_1,param_2,*(undefined1 *)(param_1 + 3));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  return;
}


/* ---- disassembly ----
ram:0004bd58  add -0x8,sp
ram:0004bd5a  st.w lp,0x4[sp]
ram:0004bd5e  st.w r29,0x0[sp]
ram:0004bd62  mov r6,r29
ram:0004bd64  ld.bu 0x3[r29],r8
ram:0004bd68  zxh r7
ram:0004bd6a  jarl 0x0004b750,lp
ram:0004bd6e  st.h r10,0x18[r29]
ram:0004bd72  ld.w 0x0[sp],r29
ram:0004bd76  ld.w 0x4[sp],lp
ram:0004bd7a  add 0x8,sp
ram:0004bd7c  jmp [lp]
*/
