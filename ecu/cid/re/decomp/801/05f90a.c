// CMenuItem_HandleWodItem @ ram:0005f90a  (26 bytes)

undefined1 CMenuItem_HandleWodItem(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  *(undefined1 *)(param_1 + 0x6a) = 0;
  uVar1 = CItem_HandleWod(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005f90a  add -0x4,sp
ram:0005f90c  st.w lp,0x0[sp]
ram:0005f910  zxh r8
ram:0005f912  st.b r0,0x6a[r6]
ram:0005f916  jarl 0x0005f6d2,lp
ram:0005f91a  ld.w 0x0[sp],lp
ram:0005f91e  zxb r10
ram:0005f920  add 0x4,sp
ram:0005f922  jmp [lp]
*/
