// cxx_vec_dtor_call_body @ ram:000af682  (102 bytes)

/* Body of the function above */

void cxx_vec_dtor_call_body(int param_1,uint param_2,uint param_3,code *param_4)

{
  int unaff_gp;
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    UNRECOVERED_JUMPTABLE = param_4;
    if (param_2 == 0xffffffff) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5380));
      param_2 = *puVar1;
      if (param_2 != ~puVar1[1] * param_3) {
        cxx_array_cookie_error();
      }
      param_2 = param_2 / param_3;
    }
                    /* WARNING: Could not recover jumptable at 0x000af6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000af682  mov r6,r26
ram:000af684  mov r7,r27
ram:000af686  mov r8,r25
ram:000af688  st.w r9,0x8[sp]
ram:000af68c  cmp r0,r26
ram:000af68e  be 0x000af6e6
ram:000af690  cmp -0x1,r27
ram:000af692  bne 0x000af6b8
ram:000af694  movhi 0x0,gp,r6
ram:000af698  ld.w -0x5380[r6],r6
ram:000af69c  subr r26,r6
ram:000af69e  ld.w 0x4[r6],r10
ram:000af6a2  ld.w 0x0[r6],r27
ram:000af6a6  not r10,r6
ram:000af6a8  mulu r25,r6,r0
ram:000af6ac  cmp r6,r27
ram:000af6ae  be 0x000af6b4
ram:000af6b0  jarl 0x000af4d6,lp
ram:000af6b4  LAB_ram_000af6b4: divu r25,r27,r0
ram:000af6b8  LAB_ram_000af6b8: mov r26,r6
ram:000af6ba  ld.w 0x8[sp],r13
ram:000af6be  mov r27,r7
ram:000af6c0  movhi 0x0,r29,lp
ram:000af6c4  movea 0x48,lp,lp
ram:000af6c8  jmp [r13]
ram:000af6e6  LAB_ram_000af6e6: ld.w 0x18[sp],r25
ram:000af6ea  ld.w 0x14[sp],r26
ram:000af6ee  ld.w 0x10[sp],r27
ram:000af6f2  ld.w 0xc[sp],r29
ram:000af6f6  ld.w 0x20[sp],lp
ram:000af6fa  ld.w 0x1c[sp],r28
ram:000af6fe  addi 0x24,sp,sp
ram:000af702  jmp [lp]
*/
