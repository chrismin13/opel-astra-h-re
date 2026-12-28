// FUN_ram_00049806 @ ram:00049806  (38 bytes)

void FUN_ram_00049806(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = Txt_FontToLetter(param_1,param_2,*(undefined1 *)(param_1 + 3));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00049806  add -0x8,sp
ram:00049808  st.w lp,0x4[sp]
ram:0004980c  st.w r29,0x0[sp]
ram:00049810  mov r6,r29
ram:00049812  ld.bu 0x3[r29],r8
ram:00049816  zxh r7
ram:00049818  jarl 0x000491fe,lp
ram:0004981c  st.h r10,0x18[r29]
ram:00049820  ld.w 0x0[sp],r29
ram:00049824  ld.w 0x4[sp],lp
ram:00049828  add 0x8,sp
ram:0004982a  jmp [lp]
*/
