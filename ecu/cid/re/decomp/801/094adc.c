// CMainPageNavi_dtor @ ram:00094adc  (48 bytes)

/* Destructor */

void CMainPageNavi_dtor(undefined4 *param_1,uint param_2)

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
ram:00094adc  add -0x4,sp
ram:00094ade  st.w lp,0x0[sp]
ram:00094ae2  mov r6,r10
ram:00094ae4  cmp r0,r10
ram:00094ae6  be 0x00094b04
ram:00094ae8  mov 0xd5688,r17
ram:00094aee  st.w r17,0x0[r10]
ram:00094af2  st.w r0,0x4[r10]
ram:00094af6  andi 0x1,r7,r16
ram:00094afa  cmp r0,r16
ram:00094afc  be 0x00094b04
ram:00094afe  mov r10,r6
ram:00094b00  jarl 0x000b0c1e,lp
ram:00094b04  LAB_ram_00094b04: ld.w 0x0[sp],lp
ram:00094b08  add 0x4,sp
ram:00094b0a  jmp [lp]
*/
