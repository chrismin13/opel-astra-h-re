// CWodScreen_dtor @ ram:0008d96a  (48 bytes)

/* Destructor */

void CWodScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d96a  add -0x4,sp
ram:0008d96c  st.w lp,0x0[sp]
ram:0008d970  mov r6,r10
ram:0008d972  cmp r0,r10
ram:0008d974  be 0x0008d992
ram:0008d976  mov 0xd4588,r17
ram:0008d97c  st.w r17,0x0[r10]
ram:0008d980  st.w r0,0x8[r10]
ram:0008d984  andi 0x1,r7,r16
ram:0008d988  cmp r0,r16
ram:0008d98a  be 0x0008d992
ram:0008d98c  mov r10,r6
ram:0008d98e  jarl 0x000afd6e,lp
ram:0008d992  LAB_ram_0008d992: ld.w 0x0[sp],lp
ram:0008d996  add 0x4,sp
ram:0008d998  jmp [lp]
*/
