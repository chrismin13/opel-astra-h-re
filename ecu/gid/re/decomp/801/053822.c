// FUN_ram_00053822 @ ram:00053822  (50 bytes)

void FUN_ram_00053822(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_ram_00053754(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  return;
}


/* ---- disassembly ----
ram:00053822  add -0x10,sp
ram:00053824  st.w lp,0xc[sp]
ram:00053828  ld.hu 0x10[sp],r14
ram:0005382c  sxh r7
ram:0005382e  ld.bu 0x14[sp],r13
ram:00053832  sxh r8
ram:00053834  ld.w 0x18[sp],r10
ram:00053838  zxh r9
ram:0005383a  st.w r14,0x0[sp]
ram:0005383e  st.w r13,0x4[sp]
ram:00053842  st.w r10,0x8[sp]
ram:00053846  jarl 0x00053754,lp
ram:0005384a  ld.w 0xc[sp],lp
ram:0005384e  addi 0x10,sp,sp
ram:00053852  jmp [lp]
*/
