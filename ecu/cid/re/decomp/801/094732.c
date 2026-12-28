// CMainPagePhone_dtor @ ram:00094732  (48 bytes)

/* Destructor */

void CMainPagePhone_dtor(undefined4 *param_1,uint param_2)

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
ram:00094732  add -0x4,sp
ram:00094734  st.w lp,0x0[sp]
ram:00094738  mov r6,r10
ram:0009473a  cmp r0,r10
ram:0009473c  be 0x0009475a
ram:0009473e  mov 0xd5688,r17
ram:00094744  st.w r17,0x0[r10]
ram:00094748  st.w r0,0x4[r10]
ram:0009474c  andi 0x1,r7,r16
ram:00094750  cmp r0,r16
ram:00094752  be 0x0009475a
ram:00094754  mov r10,r6
ram:00094756  jarl 0x000b0c1e,lp
ram:0009475a  LAB_ram_0009475a: ld.w 0x0[sp],lp
ram:0009475e  add 0x4,sp
ram:00094760  jmp [lp]
*/
