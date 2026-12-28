// FUN_ram_000537e8 @ ram:000537e8  (50 bytes)

void FUN_ram_000537e8(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  FUN_ram_0005371a(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  return;
}


/* ---- disassembly ----
ram:000537e8  add -0x10,sp
ram:000537ea  st.w lp,0xc[sp]
ram:000537ee  ld.hu 0x10[sp],r14
ram:000537f2  sxh r7
ram:000537f4  ld.bu 0x14[sp],r13
ram:000537f8  sxh r8
ram:000537fa  ld.w 0x18[sp],r10
ram:000537fe  zxh r9
ram:00053800  st.w r14,0x0[sp]
ram:00053804  st.w r13,0x4[sp]
ram:00053808  st.w r10,0x8[sp]
ram:0005380c  jarl 0x0005371a,lp
ram:00053810  ld.w 0xc[sp],lp
ram:00053814  addi 0x10,sp,sp
ram:00053818  jmp [lp]
*/
