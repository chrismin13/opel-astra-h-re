// CAudioSettingsPage_dtor @ ram:0009b4f2  (48 bytes)

/* Destructor */

void CAudioSettingsPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009b4f2  add -0x4,sp
ram:0009b4f4  st.w lp,0x0[sp]
ram:0009b4f8  mov r6,r10
ram:0009b4fa  cmp r0,r10
ram:0009b4fc  be 0x0009b51a
ram:0009b4fe  mov 0xd44f8,r17
ram:0009b504  st.w r17,0x0[r10]
ram:0009b508  st.w r0,0x4[r10]
ram:0009b50c  andi 0x1,r7,r16
ram:0009b510  cmp r0,r16
ram:0009b512  be 0x0009b51a
ram:0009b514  mov r10,r6
ram:0009b516  jarl 0x000afd6e,lp
ram:0009b51a  LAB_ram_0009b51a: ld.w 0x0[sp],lp
ram:0009b51e  add 0x4,sp
ram:0009b520  jmp [lp]
*/
