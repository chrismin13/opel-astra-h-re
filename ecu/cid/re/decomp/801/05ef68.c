// CMenuItem_HandleWod @ ram:0005ef68  (22 bytes)

/* takes its part of a page message */

undefined1 CMenuItem_HandleWod(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = CItem_HandleWod(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005ef68  add -0x4,sp
ram:0005ef6a  st.w lp,0x0[sp]
ram:0005ef6e  zxh r8
ram:0005ef70  jarl 0x0005f6d2,lp
ram:0005ef74  ld.w 0x0[sp],lp
ram:0005ef78  zxb r10
ram:0005ef7a  add 0x4,sp
ram:0005ef7c  jmp [lp]
*/
