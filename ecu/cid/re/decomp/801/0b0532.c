// cxx_vec_dtor_call_body @ ram:000b0532  (102 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000b0578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b0532  mov r6,r26
ram:000b0534  mov r7,r27
ram:000b0536  mov r8,r25
ram:000b0538  st.w r9,0x8[sp]
ram:000b053c  cmp r0,r26
ram:000b053e  be 0x000b0596
ram:000b0540  cmp -0x1,r27
ram:000b0542  bne 0x000b0568
ram:000b0544  movhi 0x0,gp,r6
ram:000b0548  ld.w -0x5380[r6],r6
ram:000b054c  subr r26,r6
ram:000b054e  ld.w 0x4[r6],r10
ram:000b0552  ld.w 0x0[r6],r27
ram:000b0556  not r10,r6
ram:000b0558  mulu r25,r6,r0
ram:000b055c  cmp r6,r27
ram:000b055e  be 0x000b0564
ram:000b0560  jarl 0x000b0386,lp
ram:000b0564  LAB_ram_000b0564: divu r25,r27,r0
ram:000b0568  LAB_ram_000b0568: mov r26,r6
ram:000b056a  ld.w 0x8[sp],r13
ram:000b056e  mov r27,r7
ram:000b0570  movhi 0x0,r29,lp
ram:000b0574  movea 0x48,lp,lp
ram:000b0578  jmp [r13]
ram:000b0596  LAB_ram_000b0596: ld.w 0x18[sp],r25
ram:000b059a  ld.w 0x14[sp],r26
ram:000b059e  ld.w 0x10[sp],r27
ram:000b05a2  ld.w 0xc[sp],r29
ram:000b05a6  ld.w 0x20[sp],lp
ram:000b05aa  ld.w 0x1c[sp],r28
ram:000b05ae  addi 0x24,sp,sp
ram:000b05b2  jmp [lp]
*/
