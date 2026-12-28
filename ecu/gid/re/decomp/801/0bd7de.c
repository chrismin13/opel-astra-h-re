// FUN_ram_000bd7de @ ram:000bd7de  (66 bytes)

void FUN_ram_000bd7de(undefined4 param_1,undefined4 param_2)

{
  int unaff_r29;
  undefined4 uStack00000000;
  int iStack0000000c;
  int iStack00000010;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  iStack0000000c = unaff_r29 + -0x7e;
  iStack00000010 = unaff_r29 + -0x4c;
  uStack00000000 = param_1;
  FUN_ram_000bd026(&stack0x00000004,param_2,in_stack_0000002c,in_stack_00000030);
  return;
}


/* ---- disassembly ----
ram:000bd7de  st.w sp,0x4[sp]
ram:000bd7e2  movhi 0x0,r29,r11
ram:000bd7e6  movea -0x7e,r11,r11
ram:000bd7ea  st.w r11,0xc[sp]
ram:000bd7ee  movhi 0x0,r29,r10
ram:000bd7f2  movea -0x4c,r10,r10
ram:000bd7f6  ld.w 0x2c[sp],r8
ram:000bd7fa  ld.w 0x30[sp],r9
ram:000bd7fe  st.w r10,0x10[sp]
ram:000bd802  st.w r6,0x0[sp]
ram:000bd806  movea 0x4,sp,r6
ram:000bd80a  jarl 0x000bd026,lp
ram:000bd80e  ld.w 0x18[sp],r29
ram:000bd812  ld.w 0x20[sp],lp
ram:000bd816  ld.w 0x1c[sp],r28
ram:000bd81a  addi 0x34,sp,sp
ram:000bd81e  jmp [lp]
*/
