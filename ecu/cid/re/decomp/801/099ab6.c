// CSetTimePage_dtor @ ram:00099ab6  (48 bytes)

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
ram:00099ab6  add -0x4,sp
ram:00099ab8  st.w lp,0x0[sp]
ram:00099abc  mov r6,r10
ram:00099abe  cmp r0,r10
ram:00099ac0  be 0x00099ade
ram:00099ac2  mov 0xd5688,r17
ram:00099ac8  st.w r17,0x0[r10]
ram:00099acc  st.w r0,0x4[r10]
ram:00099ad0  andi 0x1,r7,r16
ram:00099ad4  cmp r0,r16
ram:00099ad6  be 0x00099ade
ram:00099ad8  mov r10,r6
ram:00099ada  jarl 0x000b0c1e,lp
ram:00099ade  LAB_ram_00099ade: ld.w 0x0[sp],lp
ram:00099ae2  add 0x4,sp
ram:00099ae4  jmp [lp]
*/
