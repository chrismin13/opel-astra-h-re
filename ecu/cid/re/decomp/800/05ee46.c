// CMenuItem_HandleWod @ ram:0005ee46  (22 bytes)

/* takes its part of a page message */

undefined1 CMenuItem_HandleWod(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = CItem_HandleWod(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005ee46  add -0x4,sp
ram:0005ee48  st.w lp,0x0[sp]
ram:0005ee4c  zxh r8
ram:0005ee4e  jarl 0x0005f5b0,lp
ram:0005ee52  ld.w 0x0[sp],lp
ram:0005ee56  zxb r10
ram:0005ee58  add 0x4,sp
ram:0005ee5a  jmp [lp]
*/
