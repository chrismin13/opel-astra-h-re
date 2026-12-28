// CMainPageStandby_dtor @ ram:00094e8a  (48 bytes)

/* Destructor */

void CMainPageStandby_dtor(undefined4 *param_1,uint param_2)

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
ram:00094e8a  add -0x4,sp
ram:00094e8c  st.w lp,0x0[sp]
ram:00094e90  mov r6,r10
ram:00094e92  cmp r0,r10
ram:00094e94  be 0x00094eb2
ram:00094e96  mov 0xd5688,r17
ram:00094e9c  st.w r17,0x0[r10]
ram:00094ea0  st.w r0,0x4[r10]
ram:00094ea4  andi 0x1,r7,r16
ram:00094ea8  cmp r0,r16
ram:00094eaa  be 0x00094eb2
ram:00094eac  mov r10,r6
ram:00094eae  jarl 0x000b0c1e,lp
ram:00094eb2  LAB_ram_00094eb2: ld.w 0x0[sp],lp
ram:00094eb6  add 0x4,sp
ram:00094eb8  jmp [lp]
*/
