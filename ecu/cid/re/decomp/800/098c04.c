// CSetTimePage_dtor @ ram:00098c04  (48 bytes)

/* Destructor */

void CSetTimePage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00098c04  add -0x4,sp
ram:00098c06  st.w lp,0x0[sp]
ram:00098c0a  mov r6,r10
ram:00098c0c  cmp r0,r10
ram:00098c0e  be 0x00098c2c
ram:00098c10  mov 0xd44f8,r17
ram:00098c16  st.w r17,0x0[r10]
ram:00098c1a  st.w r0,0x4[r10]
ram:00098c1e  andi 0x1,r7,r16
ram:00098c22  cmp r0,r16
ram:00098c24  be 0x00098c2c
ram:00098c26  mov r10,r6
ram:00098c28  jarl 0x000afd6e,lp
ram:00098c2c  LAB_ram_00098c2c: ld.w 0x0[sp],lp
ram:00098c30  add 0x4,sp
ram:00098c32  jmp [lp]
*/
