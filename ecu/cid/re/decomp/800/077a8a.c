// CBcMenuPage_dtor @ ram:00077a8a  (118 bytes)

/* Destructor */

void CBcMenuPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x15a] = &CBCFunctionItem_vt;
    param_1[0x19e] = 0;
    param_1[0x112] = &CBCFunctionItem_vt;
    param_1[0x156] = 0;
    param_1[0xca] = &CBCFunctionItem_vt;
    param_1[0x10e] = 0;
    param_1[0x82] = &CBCFunctionItem_vt;
    param_1[0xc6] = 0;
    param_1[0x3d] = &CBcResetAllItem_vt;
    param_1[0x81] = 0;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00077a8a  add -0x4,sp
ram:00077a8c  st.w lp,0x0[sp]
ram:00077a90  mov r6,r10
ram:00077a92  cmp r0,r10
ram:00077a94  be 0x00077af8
ram:00077a96  mov 0xd0818,r17
ram:00077a9c  st.w r17,0x568[r10]
ram:00077aa0  st.w r0,0x678[r10]
ram:00077aa4  mov 0xd0818,r16
ram:00077aaa  st.w r16,0x448[r10]
ram:00077aae  st.w r0,0x558[r10]
ram:00077ab2  mov 0xd0818,r15
ram:00077ab8  st.w r15,0x328[r10]
ram:00077abc  st.w r0,0x438[r10]
ram:00077ac0  mov 0xd0818,r14
ram:00077ac6  st.w r14,0x208[r10]
ram:00077aca  st.w r0,0x318[r10]
ram:00077ace  mov 0xd0680,r13
ram:00077ad4  st.w r13,0xf4[r10]
ram:00077ad8  st.w r0,0x204[r10]
ram:00077adc  mov 0xd44f8,r12
ram:00077ae2  st.w r12,0x0[r10]
ram:00077ae6  st.w r0,0x4[r10]
ram:00077aea  andi 0x1,r7,r11
ram:00077aee  cmp r0,r11
ram:00077af0  be 0x00077af8
ram:00077af2  mov r10,r6
ram:00077af4  jarl 0x000afd6e,lp
ram:00077af8  LAB_ram_00077af8: ld.w 0x0[sp],lp
ram:00077afc  add 0x4,sp
ram:00077afe  jmp [lp]
*/
