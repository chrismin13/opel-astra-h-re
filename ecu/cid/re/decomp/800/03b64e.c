// cpu_save_system_regs @ ram:0003b64e  (90 bytes)

/* Copies EIPC, PSW, ECR, CTPC and so on to the crash log */

void cpu_save_system_regs(undefined4 *param_1)

{
  undefined4 in_EIPC;
  undefined4 in_EIPSW;
  undefined4 in_FEPC;
  undefined4 in_FEPSW;
  undefined4 in_ECR;
  undefined4 in_PSW;
  undefined4 in_CTPC;
  undefined4 in_CTPSW;
  undefined4 in_DBPC;
  undefined4 in_DBPSW;
  undefined4 unaff_CTBP;
  
  *param_1 = in_EIPC;
  param_1[1] = in_EIPSW;
  param_1[2] = in_FEPC;
  param_1[3] = in_FEPSW;
  param_1[4] = in_ECR;
  param_1[5] = in_PSW;
  param_1[6] = in_CTPC;
  param_1[7] = in_CTPSW;
  param_1[8] = in_DBPC;
  param_1[9] = in_DBPSW;
  param_1[10] = unaff_CTBP;
  return;
}


/* ---- disassembly ----
ram:0003b64e  stsr EIPC,r10
ram:0003b652  st.w r10,0x0[r6]
ram:0003b656  stsr EIPSW,r11
ram:0003b65a  st.w r11,0x4[r6]
ram:0003b65e  stsr FEPC,r12
ram:0003b662  st.w r12,0x8[r6]
ram:0003b666  stsr FEPSW,r10
ram:0003b66a  st.w r10,0xc[r6]
ram:0003b66e  stsr ECR,r11
ram:0003b672  st.w r11,0x10[r6]
ram:0003b676  stsr PSW,r12
ram:0003b67a  st.w r12,0x14[r6]
ram:0003b67e  stsr CTPC,r10
ram:0003b682  st.w r10,0x18[r6]
ram:0003b686  stsr CTPSW,r11
ram:0003b68a  st.w r11,0x1c[r6]
ram:0003b68e  stsr DBPC,r12
ram:0003b692  st.w r12,0x20[r6]
ram:0003b696  stsr DBPSW,r10
ram:0003b69a  st.w r10,0x24[r6]
ram:0003b69e  stsr CTBP,r11
ram:0003b6a2  st.w r11,0x28[r6]
ram:0003b6a6  jmp [lp]
*/
