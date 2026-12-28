// FUN_ram_000bd866 @ ram:000bd866  (58 bytes)

void FUN_ram_000bd866(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;
  
  FUN_ram_000be35e(unaff_gp + 0x3de50,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bd866  addi -0x18,sp,sp
ram:000bd86a  st.w r8,0x10[sp]
ram:000bd86e  st.w r7,0xc[sp]
ram:000bd872  st.w lp,0x4[sp]
ram:000bd876  st.w r28,0x0[sp]
ram:000bd87a  mov sp,r28
ram:000bd87c  ld.w 0xc[sp],r8
ram:000bd880  ld.w 0x10[sp],r9
ram:000bd884  mov r6,r7
ram:000bd886  movhi 0x4,gp,r6
ram:000bd88a  movea -0x21b0,r6,r6
ram:000bd88e  jarl 0x000be35e,lp
ram:000bd892  ld.w 0x4[sp],lp
ram:000bd896  ld.w 0x0[sp],r28
ram:000bd89a  addi 0x18,sp,sp
ram:000bd89e  jmp [lp]
*/
