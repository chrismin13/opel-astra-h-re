// FUN_ram_00049910 @ ram:00049910  (38 bytes)

void FUN_ram_00049910(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = Txt_FontToLetter(param_1,param_2,*(undefined1 *)(param_1 + 3));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00049910  add -0x8,sp
ram:00049912  st.w lp,0x4[sp]
ram:00049916  st.w r29,0x0[sp]
ram:0004991a  mov r6,r29
ram:0004991c  ld.bu 0x3[r29],r8
ram:00049920  zxh r7
ram:00049922  jarl 0x00049308,lp
ram:00049926  st.h r10,0x18[r29]
ram:0004992a  ld.w 0x0[sp],r29
ram:0004992e  ld.w 0x4[sp],lp
ram:00049932  add 0x8,sp
ram:00049934  jmp [lp]
*/
