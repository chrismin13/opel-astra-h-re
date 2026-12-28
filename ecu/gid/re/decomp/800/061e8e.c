// FUN_ram_00061e8e @ ram:00061e8e  (50 bytes)

void FUN_ram_00061e8e(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_ram_00061dc0(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  return;
}


/* ---- disassembly ----
ram:00061e8e  add -0x10,sp
ram:00061e90  st.w lp,0xc[sp]
ram:00061e94  ld.hu 0x10[sp],r14
ram:00061e98  sxh r7
ram:00061e9a  ld.bu 0x14[sp],r13
ram:00061e9e  sxh r8
ram:00061ea0  ld.w 0x18[sp],r10
ram:00061ea4  zxh r9
ram:00061ea6  st.w r14,0x0[sp]
ram:00061eaa  st.w r13,0x4[sp]
ram:00061eae  st.w r10,0x8[sp]
ram:00061eb2  jarl 0x00061dc0,lp
ram:00061eb6  ld.w 0xc[sp],lp
ram:00061eba  addi 0x10,sp,sp
ram:00061ebe  jmp [lp]
*/
