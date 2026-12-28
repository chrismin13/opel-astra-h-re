// CMenuItem_HandleWodItem @ ram:0005f7e8  (26 bytes)

undefined1 CMenuItem_HandleWodItem(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  *(undefined1 *)(param_1 + 0x6a) = 0;
  uVar1 = CItem_HandleWod(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005f7e8  add -0x4,sp
ram:0005f7ea  st.w lp,0x0[sp]
ram:0005f7ee  zxh r8
ram:0005f7f0  st.b r0,0x6a[r6]
ram:0005f7f4  jarl 0x0005f5b0,lp
ram:0005f7f8  ld.w 0x0[sp],lp
ram:0005f7fc  zxb r10
ram:0005f7fe  add 0x4,sp
ram:0005f800  jmp [lp]
*/
