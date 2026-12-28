// cxx_vec_new_body @ ram:000af72a  (276 bytes)

/* Body of the function above */

int cxx_vec_new_body(int param_1,uint param_2,int param_3,int param_4)

{
  int unaff_gp;
  int *piVar1;
  int iVar2;
  int iStack00000018;
  int iStack0000001c;
  int in_stack_00000038;
  code *UNRECOVERED_JUMPTABLE_01;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000050;
  
  iStack00000018 = param_3;
  iStack0000001c = param_4;
  if ((param_1 == 0) || (param_4 != 0)) {
    if (param_1 == 0) {
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000af768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_4 + param_3 * param_2);
        return iVar2;
      }
      param_1 = operator_new_array();
      if (param_1 != 0) {
        param_1 = param_1 + iStack0000001c;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    if (iStack0000001c != 0) {
      piVar1 = (int *)(param_1 - *(int *)(unaff_gp + -0x5380));
      *piVar1 = param_3 * param_2;
      piVar1[1] = ~param_2;
    }
  }
  if (in_stack_00000050 != 0) {
    memzero(param_1,param_3 * param_2);
  }
  if ((UNRECOVERED_JUMPTABLE_01 != (code *)0x0) && (0 < (int)param_2)) {
    iStack0000001c = param_1;
    if (in_stack_00000038 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000af804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,0,0,0);
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000af81a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,in_stack_00000038);
    return iVar2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000af72a  mov r6,r26
ram:000af72c  mov r7,r25
ram:000af72e  st.w r8,0x18[sp]
ram:000af732  st.w r9,0x1c[sp]
ram:000af736  cmp r0,r26
ram:000af738  be 0x000af73e
ram:000af73a  cmp r0,r9
ram:000af73c  be 0x000af798
ram:000af73e  LAB_ram_000af73e: ld.w 0x18[sp],r27
ram:000af742  cmp r0,r26
ram:000af744  mulu r25,r27,r0
ram:000af748  bne 0x000af77a
ram:000af74a  ld.w 0x1c[sp],r6
ram:000af74e  ld.w 0x44[sp],r14
ram:000af752  add r27,r6
ram:000af754  cmp r0,r14
ram:000af756  bne 0x000af75e
ram:000af758  jarl 0x000afd8e,lp
ram:000af75c  br 0x000af76a
ram:000af75e  LAB_ram_000af75e: movhi 0x0,r29,lp
ram:000af762  movea 0x40,lp,lp
ram:000af766  mov r14,r13
ram:000af768  jmp [r13]
ram:000af76a  LAB_ram_000af76a: mov r10,r26
ram:000af76c  cmp r0,r26
ram:000af76e  be 0x000af776
ram:000af770  ld.w 0x1c[sp],r13
ram:000af774  add r13,r26
ram:000af776  LAB_ram_000af776: cmp r0,r26
ram:000af778  be 0x000af83e
ram:000af77a  LAB_ram_000af77a: ld.w 0x1c[sp],r14
ram:000af77e  cmp r0,r14
ram:000af780  be 0x000af7aa
ram:000af782  movhi 0x0,gp,r6
ram:000af786  ld.w -0x5380[r6],r6
ram:000af78a  subr r26,r6
ram:000af78c  st.w r27,0x0[r6]
ram:000af790  not r25,r9
ram:000af792  st.w r9,0x4[r6]
ram:000af796  br 0x000af7aa
ram:000af798  LAB_ram_000af798: ld.w 0x50[sp],r14
ram:000af79c  cmp r0,r14
ram:000af79e  be 0x000af7ba
ram:000af7a0  ld.w 0x18[sp],r27
ram:000af7a4  mulu r25,r27,r0
ram:000af7a8  br 0x000af7b2
ram:000af7aa  LAB_ram_000af7aa: ld.w 0x50[sp],r14
ram:000af7ae  cmp r0,r14
ram:000af7b0  be 0x000af7ba
ram:000af7b2  LAB_ram_000af7b2: mov r26,r6
ram:000af7b4  mov r27,r7
ram:000af7b6  jarl 0x000afc6a,lp
ram:000af7ba  LAB_ram_000af7ba: ld.w 0x3c[sp],r14
ram:000af7be  cmp r0,r14
ram:000af7c0  be 0x000af83e
ram:000af7c2  mov 0x0,r27
ram:000af7c4  st.w r26,0x1c[sp]
ram:000af7c8  br 0x000af83a
ram:000af7ca  LAB_ram_000af7ca: ld.w 0x38[sp],r14
ram:000af7ce  ld.w 0x1c[sp],r6
ram:000af7d2  ld.w 0x3c[sp],r7
ram:000af7d6  cmp r0,r14
ram:000af7d8  bne 0x000af808
ram:000af7da  st.w r7,0x14[sp]
ram:000af7de  mov 0x0,r7
ram:000af7e0  st.w r0,0x0[sp]
ram:000af7e4  st.w r0,0x4[sp]
ram:000af7e8  st.w r0,0x8[sp]
ram:000af7ec  st.w r0,0xc[sp]
ram:000af7f0  st.w r0,0x10[sp]
ram:000af7f4  mov 0x0,r8
ram:000af7f6  ld.w 0x14[sp],r13
ram:000af7fa  mov 0x0,r9
ram:000af7fc  movhi 0x0,r29,lp
ram:000af800  movea 0xdc,lp,lp
ram:000af804  jmp [r13]
ram:000af808  LAB_ram_000af808: st.w r7,0x14[sp]
ram:000af80c  ld.w 0x14[sp],r13
ram:000af810  mov r14,r7
ram:000af812  movhi 0x0,r29,lp
ram:000af816  movea 0xf2,lp,lp
ram:000af81a  jmp [r13]
ram:000af83a  LAB_ram_000af83a: cmp r25,r27
ram:000af83c  blt 0x000af7ca
ram:000af83e  LAB_ram_000af83e: mov r26,r10
ram:000af840  ld.w 0x2c[sp],r25
ram:000af844  ld.w 0x28[sp],r26
ram:000af848  ld.w 0x20[sp],r29
ram:000af84c  ld.w 0x34[sp],lp
ram:000af850  ld.w 0x30[sp],r28
ram:000af854  ld.w 0x24[sp],r27
ram:000af858  addi 0x38,sp,sp
ram:000af85c  jmp [lp]
*/
