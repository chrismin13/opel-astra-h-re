// CSetContrastPage_dtor @ ram:0009af5a  (48 bytes)

/* Destructor */

void CSetContrastPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009af5a  add -0x4,sp
ram:0009af5c  st.w lp,0x0[sp]
ram:0009af60  mov r6,r10
ram:0009af62  cmp r0,r10
ram:0009af64  be 0x0009af82
ram:0009af66  mov 0xd44f8,r17
ram:0009af6c  st.w r17,0x0[r10]
ram:0009af70  st.w r0,0x4[r10]
ram:0009af74  andi 0x1,r7,r16
ram:0009af78  cmp r0,r16
ram:0009af7a  be 0x0009af82
ram:0009af7c  mov r10,r6
ram:0009af7e  jarl 0x000afd6e,lp
ram:0009af82  LAB_ram_0009af82: ld.w 0x0[sp],lp
ram:0009af86  add 0x4,sp
ram:0009af88  jmp [lp]
*/
