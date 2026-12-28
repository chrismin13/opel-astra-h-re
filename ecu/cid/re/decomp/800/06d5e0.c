// FuRuCom_ForwardWod @ ram:0006d5e0  (102 bytes)

/* Hands a filled buffer to the display host (DAH_WOD_IND 0x31); releases it on failure */

void FuRuCom_ForwardWod(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x10) = DAT_ram_010d3fac;
    local_8 = param_1;
    iVar1 = cs_post_message(0x31,&local_8,4);
    if (iVar1 == 0) {
      FuRuCom_ReleaseBuffer(local_8);
      log_begin_module(DAT_ram_010aa418,1);
      log_printf("ProcessWodInd: CS_PostMessage returns false\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006d5e0  add -0x8,sp
ram:0006d5e2  st.w lp,0x4[sp]
ram:0006d5e6  st.w r6,0x0[sp]
ram:0006d5ea  ld.w 0x0[sp],r17
ram:0006d5ee  cmp r0,r17
ram:0006d5f0  be 0x0006d63e
ram:0006d5f2  ld.w 0x0[sp],r16
ram:0006d5f6  mov 0x1,r15
ram:0006d5f8  st.w r15,0xc[r16]
ram:0006d5fc  ld.w 0x0[sp],r14
ram:0006d600  movhi 0x10d,r0,r13
ram:0006d604  ld.w 0x3fac[r13],r13
ram:0006d608  st.w r13,0x10[r14]
ram:0006d60c  movea 0x0,sp,r7
ram:0006d610  movea 0x31,r0,r6
ram:0006d614  mov 0x4,r8
ram:0006d616  jarl 0x00039be2,lp
ram:0006d61a  cmp r0,r10
ram:0006d61c  bne 0x0006d63e
ram:0006d61e  ld.w 0x0[sp],r6
ram:0006d622  jarl 0x0006d158,lp
ram:0006d626  movhi 0x10b,r0,r6
ram:0006d62a  ld.w -0x5be8[r6],r6
ram:0006d62e  mov 0x1,r7
ram:0006d630  jarl 0x0002e1c2,lp
ram:0006d634  mov 0xce846,r6
ram:0006d63a  jarl 0x0002e21e,lp
ram:0006d63e  LAB_ram_0006d63e: ld.w 0x4[sp],lp
ram:0006d642  add 0x8,sp
ram:0006d644  jmp [lp]
*/
