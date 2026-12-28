// FuRuCom_OnTpWod @ ram:0006d9f0  (160 bytes)

/* A received display text: copy into a buffer, post DAH_WOD_IND, free the transport buffer */

void FuRuCom_OnTpWod(int param_1)

{
  int iVar1;
  int local_c;
  
  if (param_1 != 0) {
    local_c = FuRuCom_AllocBuffer(*(undefined2 *)(param_1 + 8));
    if (local_c == 0) {
      FuRuCom_LogOutOfBuffers();
    }
    else {
      FuRuCom_CopyToBuffer(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_c);
      *(undefined4 *)(local_c + 0xc) = 1;
      *(undefined4 *)(local_c + 0x10) = DAT_ram_010d3fac;
      iVar1 = cs_post_message(0x31,&local_c,4);
      if (iVar1 == 0) {
        FuRuCom_ReleaseBuffer(local_c);
        log_begin_module(DAT_ram_010aa418,1);
        log_printf("FURUCOM_WodIndicationHandler: CS_PostMessage returns false\n");
      }
    }
  }
  if (param_1 != 0) {
    tp_free_buffer(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006d9f0  add -0xc,sp
ram:0006d9f2  st.w lp,0x8[sp]
ram:0006d9f6  st.w r29,0x4[sp]
ram:0006d9fa  mov r6,r29
ram:0006d9fc  cmp r0,r29
ram:0006d9fe  be 0x0006da7a
ram:0006da00  ld.hu 0x8[r29],r17
ram:0006da04  mov r17,r6
ram:0006da06  jarl 0x0006d1d6,lp
ram:0006da0a  st.w r10,0x0[sp]
ram:0006da0e  ld.w 0x0[sp],r10
ram:0006da12  cmp r0,r10
ram:0006da14  be 0x0006da76
ram:0006da16  ld.w 0x4[r29],r6
ram:0006da1a  ld.hu 0x8[r29],r16
ram:0006da1e  mov r16,r7
ram:0006da20  ld.w 0x0[sp],r8
ram:0006da24  jarl 0x0006d19e,lp
ram:0006da28  ld.w 0x0[sp],r15
ram:0006da2c  mov 0x1,r14
ram:0006da2e  st.w r14,0xc[r15]
ram:0006da32  ld.w 0x0[sp],r13
ram:0006da36  movhi 0x10d,r0,r12
ram:0006da3a  ld.w 0x3fac[r12],r12
ram:0006da3e  st.w r12,0x10[r13]
ram:0006da42  movea 0x0,sp,r7
ram:0006da46  movea 0x31,r0,r6
ram:0006da4a  mov 0x4,r8
ram:0006da4c  jarl 0x00039be2,lp
ram:0006da50  cmp r0,r10
ram:0006da52  bne 0x0006da7a
ram:0006da54  ld.w 0x0[sp],r6
ram:0006da58  jarl 0x0006d158,lp
ram:0006da5c  movhi 0x10b,r0,r6
ram:0006da60  ld.w -0x5be8[r6],r6
ram:0006da64  mov 0x1,r7
ram:0006da66  jarl 0x0002e1c2,lp
ram:0006da6a  mov 0xce966,r6
ram:0006da70  jarl 0x0002e21e,lp
ram:0006da74  br 0x0006da7a
ram:0006da76  LAB_ram_0006da76: jarl 0x0006d014,lp
ram:0006da7a  LAB_ram_0006da7a: cmp r0,r29
ram:0006da7c  be 0x0006da84
ram:0006da7e  mov r29,r6
ram:0006da80  jarl 0x00022ada,lp
ram:0006da84  LAB_ram_0006da84: ld.w 0x8[sp],lp
ram:0006da88  ld.w 0x4[sp],r29
ram:0006da8c  add 0xc,sp
ram:0006da8e  jmp [lp]
*/
