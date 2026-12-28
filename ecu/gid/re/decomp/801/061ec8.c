// FUN_ram_00061ec8 @ ram:00061ec8  (50 bytes)

void FUN_ram_00061ec8(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_ram_00061dfa(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  return;
}


/* ---- disassembly ----
ram:00061ec8  add -0x10,sp
ram:00061eca  st.w lp,0xc[sp]
ram:00061ece  ld.hu 0x10[sp],r14
ram:00061ed2  sxh r7
ram:00061ed4  ld.bu 0x14[sp],r13
ram:00061ed8  sxh r8
ram:00061eda  ld.w 0x18[sp],r10
ram:00061ede  zxh r9
ram:00061ee0  st.w r14,0x0[sp]
ram:00061ee4  st.w r13,0x4[sp]
ram:00061ee8  st.w r10,0x8[sp]
ram:00061eec  jarl 0x00061dfa,lp
ram:00061ef0  ld.w 0xc[sp],lp
ram:00061ef4  addi 0x10,sp,sp
ram:00061ef8  jmp [lp]
*/
