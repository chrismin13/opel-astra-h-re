// FUN_ram_0003c0a4 @ ram:0003c0a4  (90 bytes)

void FUN_ram_0003c0a4(undefined4 *param_1)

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
ram:0003c0a4  stsr EIPC,r10
ram:0003c0a8  st.w r10,0x0[r6]
ram:0003c0ac  stsr EIPSW,r11
ram:0003c0b0  st.w r11,0x4[r6]
ram:0003c0b4  stsr FEPC,r12
ram:0003c0b8  st.w r12,0x8[r6]
ram:0003c0bc  stsr FEPSW,r10
ram:0003c0c0  st.w r10,0xc[r6]
ram:0003c0c4  stsr ECR,r11
ram:0003c0c8  st.w r11,0x10[r6]
ram:0003c0cc  stsr PSW,r12
ram:0003c0d0  st.w r12,0x14[r6]
ram:0003c0d4  stsr CTPC,r10
ram:0003c0d8  st.w r10,0x18[r6]
ram:0003c0dc  stsr CTPSW,r11
ram:0003c0e0  st.w r11,0x1c[r6]
ram:0003c0e4  stsr DBPC,r12
ram:0003c0e8  st.w r12,0x20[r6]
ram:0003c0ec  stsr DBPSW,r10
ram:0003c0f0  st.w r10,0x24[r6]
ram:0003c0f4  stsr CTBP,r11
ram:0003c0f8  st.w r11,0x28[r6]
ram:0003c0fc  jmp [lp]
*/
