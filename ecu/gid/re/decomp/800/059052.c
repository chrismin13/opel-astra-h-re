// FUN_ram_00059052 @ ram:00059052  (50 bytes)

void FUN_ram_00059052(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_ram_00058f84(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  return;
}


/* ---- disassembly ----
ram:00059052  add -0x10,sp
ram:00059054  st.w lp,0xc[sp]
ram:00059058  ld.hu 0x10[sp],r14
ram:0005905c  sxh r7
ram:0005905e  ld.bu 0x14[sp],r13
ram:00059062  sxh r8
ram:00059064  ld.w 0x18[sp],r10
ram:00059068  zxh r9
ram:0005906a  st.w r14,0x0[sp]
ram:0005906e  st.w r13,0x4[sp]
ram:00059072  st.w r10,0x8[sp]
ram:00059076  jarl 0x00058f84,lp
ram:0005907a  ld.w 0xc[sp],lp
ram:0005907e  addi 0x10,sp,sp
ram:00059082  jmp [lp]
*/
