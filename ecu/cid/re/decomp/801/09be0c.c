// CSetContrastPage_dtor @ ram:0009be0c  (48 bytes)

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
ram:0009be0c  add -0x4,sp
ram:0009be0e  st.w lp,0x0[sp]
ram:0009be12  mov r6,r10
ram:0009be14  cmp r0,r10
ram:0009be16  be 0x0009be34
ram:0009be18  mov 0xd5688,r17
ram:0009be1e  st.w r17,0x0[r10]
ram:0009be22  st.w r0,0x4[r10]
ram:0009be26  andi 0x1,r7,r16
ram:0009be2a  cmp r0,r16
ram:0009be2c  be 0x0009be34
ram:0009be2e  mov r10,r6
ram:0009be30  jarl 0x000b0c1e,lp
ram:0009be34  LAB_ram_0009be34: ld.w 0x0[sp],lp
ram:0009be38  add 0x4,sp
ram:0009be3a  jmp [lp]
*/
