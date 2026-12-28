// CMainPageDriving_dtor @ ram:00095fca  (48 bytes)

/* Destructor */

void CMainPageDriving_dtor(undefined4 *param_1,uint param_2)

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
ram:00095fca  add -0x4,sp
ram:00095fcc  st.w lp,0x0[sp]
ram:00095fd0  mov r6,r10
ram:00095fd2  cmp r0,r10
ram:00095fd4  be 0x00095ff2
ram:00095fd6  mov 0xd5688,r17
ram:00095fdc  st.w r17,0x0[r10]
ram:00095fe0  st.w r0,0x4[r10]
ram:00095fe4  andi 0x1,r7,r16
ram:00095fe8  cmp r0,r16
ram:00095fea  be 0x00095ff2
ram:00095fec  mov r10,r6
ram:00095fee  jarl 0x000b0c1e,lp
ram:00095ff2  LAB_ram_00095ff2: ld.w 0x0[sp],lp
ram:00095ff6  add 0x4,sp
ram:00095ff8  jmp [lp]
*/
