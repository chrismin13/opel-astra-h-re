// FUN_ram_0005908c @ ram:0005908c  (50 bytes)

void FUN_ram_0005908c(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_ram_00058fbe(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  return;
}


/* ---- disassembly ----
ram:0005908c  add -0x10,sp
ram:0005908e  st.w lp,0xc[sp]
ram:00059092  ld.hu 0x10[sp],r14
ram:00059096  sxh r7
ram:00059098  ld.bu 0x14[sp],r13
ram:0005909c  sxh r8
ram:0005909e  ld.w 0x18[sp],r10
ram:000590a2  zxh r9
ram:000590a4  st.w r14,0x0[sp]
ram:000590a8  st.w r13,0x4[sp]
ram:000590ac  st.w r10,0x8[sp]
ram:000590b0  jarl 0x00058fbe,lp
ram:000590b4  ld.w 0xc[sp],lp
ram:000590b8  addi 0x10,sp,sp
ram:000590bc  jmp [lp]
*/
