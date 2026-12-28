// cpu_save_system_regs @ ram:0003b66c  (90 bytes)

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
ram:0003b66c  stsr EIPC,r10
ram:0003b670  st.w r10,0x0[r6]
ram:0003b674  stsr EIPSW,r11
ram:0003b678  st.w r11,0x4[r6]
ram:0003b67c  stsr FEPC,r12
ram:0003b680  st.w r12,0x8[r6]
ram:0003b684  stsr FEPSW,r10
ram:0003b688  st.w r10,0xc[r6]
ram:0003b68c  stsr ECR,r11
ram:0003b690  st.w r11,0x10[r6]
ram:0003b694  stsr PSW,r12
ram:0003b698  st.w r12,0x14[r6]
ram:0003b69c  stsr CTPC,r10
ram:0003b6a0  st.w r10,0x18[r6]
ram:0003b6a4  stsr CTPSW,r11
ram:0003b6a8  st.w r11,0x1c[r6]
ram:0003b6ac  stsr DBPC,r12
ram:0003b6b0  st.w r12,0x20[r6]
ram:0003b6b4  stsr DBPSW,r10
ram:0003b6b8  st.w r10,0x24[r6]
ram:0003b6bc  stsr CTBP,r11
ram:0003b6c0  st.w r11,0x28[r6]
ram:0003b6c4  jmp [lp]
*/
