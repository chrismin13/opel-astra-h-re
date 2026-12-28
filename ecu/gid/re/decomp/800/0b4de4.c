// FUN_ram_000b4de4 @ ram:000b4de4  (276 bytes)

int FUN_ram_000b4de4(int param_1,uint param_2,int param_3,int param_4)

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
                    /* WARNING: Could not recover jumptable at 0x000b4e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_4 + param_3 * param_2);
        return iVar2;
      }
      param_1 = FUN_ram_000b5448();
      if (param_1 != 0) {
        param_1 = param_1 + iStack0000001c;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    if (iStack0000001c != 0) {
      piVar1 = (int *)(param_1 - *(int *)(unaff_gp + -0x576c));
      *piVar1 = param_3 * param_2;
      piVar1[1] = ~param_2;
    }
  }
  if (in_stack_00000050 != 0) {
    FUN_ram_000b5324(param_1,param_3 * param_2);
  }
  if ((UNRECOVERED_JUMPTABLE_01 != (code *)0x0) && (0 < (int)param_2)) {
    iStack0000001c = param_1;
    if (in_stack_00000038 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4ebe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,0,0,0);
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000b4ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,in_stack_00000038);
    return iVar2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b4de4  mov r6,r26
ram:000b4de6  mov r7,r25
ram:000b4de8  st.w r8,0x18[sp]
ram:000b4dec  st.w r9,0x1c[sp]
ram:000b4df0  cmp r0,r26
ram:000b4df2  be 0x000b4df8
ram:000b4df4  cmp r0,r9
ram:000b4df6  be 0x000b4e52
ram:000b4df8  LAB_ram_000b4df8: ld.w 0x18[sp],r27
ram:000b4dfc  cmp r0,r26
ram:000b4dfe  mulu r25,r27,r0
ram:000b4e02  bne 0x000b4e34
ram:000b4e04  ld.w 0x1c[sp],r6
ram:000b4e08  ld.w 0x44[sp],r14
ram:000b4e0c  add r27,r6
ram:000b4e0e  cmp r0,r14
ram:000b4e10  bne 0x000b4e18
ram:000b4e12  jarl 0x000b5448,lp
ram:000b4e16  br 0x000b4e24
ram:000b4e18  LAB_ram_000b4e18: movhi 0x0,r29,lp
ram:000b4e1c  movea 0x40,lp,lp
ram:000b4e20  mov r14,r13
ram:000b4e22  jmp [r13]
ram:000b4e24  LAB_ram_000b4e24: mov r10,r26
ram:000b4e26  cmp r0,r26
ram:000b4e28  be 0x000b4e30
ram:000b4e2a  ld.w 0x1c[sp],r13
ram:000b4e2e  add r13,r26
ram:000b4e30  LAB_ram_000b4e30: cmp r0,r26
ram:000b4e32  be 0x000b4ef8
ram:000b4e34  LAB_ram_000b4e34: ld.w 0x1c[sp],r14
ram:000b4e38  cmp r0,r14
ram:000b4e3a  be 0x000b4e64
ram:000b4e3c  movhi 0x0,gp,r6
ram:000b4e40  ld.w -0x576c[r6],r6
ram:000b4e44  subr r26,r6
ram:000b4e46  st.w r27,0x0[r6]
ram:000b4e4a  not r25,r9
ram:000b4e4c  st.w r9,0x4[r6]
ram:000b4e50  br 0x000b4e64
ram:000b4e52  LAB_ram_000b4e52: ld.w 0x50[sp],r14
ram:000b4e56  cmp r0,r14
ram:000b4e58  be 0x000b4e74
ram:000b4e5a  ld.w 0x18[sp],r27
ram:000b4e5e  mulu r25,r27,r0
ram:000b4e62  br 0x000b4e6c
ram:000b4e64  LAB_ram_000b4e64: ld.w 0x50[sp],r14
ram:000b4e68  cmp r0,r14
ram:000b4e6a  be 0x000b4e74
ram:000b4e6c  LAB_ram_000b4e6c: mov r26,r6
ram:000b4e6e  mov r27,r7
ram:000b4e70  jarl 0x000b5324,lp
ram:000b4e74  LAB_ram_000b4e74: ld.w 0x3c[sp],r14
ram:000b4e78  cmp r0,r14
ram:000b4e7a  be 0x000b4ef8
ram:000b4e7c  mov 0x0,r27
ram:000b4e7e  st.w r26,0x1c[sp]
ram:000b4e82  br 0x000b4ef4
ram:000b4e84  LAB_ram_000b4e84: ld.w 0x38[sp],r14
ram:000b4e88  ld.w 0x1c[sp],r6
ram:000b4e8c  ld.w 0x3c[sp],r7
ram:000b4e90  cmp r0,r14
ram:000b4e92  bne 0x000b4ec2
ram:000b4e94  st.w r7,0x14[sp]
ram:000b4e98  mov 0x0,r7
ram:000b4e9a  st.w r0,0x0[sp]
ram:000b4e9e  st.w r0,0x4[sp]
ram:000b4ea2  st.w r0,0x8[sp]
ram:000b4ea6  st.w r0,0xc[sp]
ram:000b4eaa  st.w r0,0x10[sp]
ram:000b4eae  mov 0x0,r8
ram:000b4eb0  ld.w 0x14[sp],r13
ram:000b4eb4  mov 0x0,r9
ram:000b4eb6  movhi 0x0,r29,lp
ram:000b4eba  movea 0xdc,lp,lp
ram:000b4ebe  jmp [r13]
ram:000b4ec2  LAB_ram_000b4ec2: st.w r7,0x14[sp]
ram:000b4ec6  ld.w 0x14[sp],r13
ram:000b4eca  mov r14,r7
ram:000b4ecc  movhi 0x0,r29,lp
ram:000b4ed0  movea 0xf2,lp,lp
ram:000b4ed4  jmp [r13]
ram:000b4ef4  LAB_ram_000b4ef4: cmp r25,r27
ram:000b4ef6  blt 0x000b4e84
ram:000b4ef8  LAB_ram_000b4ef8: mov r26,r10
ram:000b4efa  ld.w 0x2c[sp],r25
ram:000b4efe  ld.w 0x28[sp],r26
ram:000b4f02  ld.w 0x20[sp],r29
ram:000b4f06  ld.w 0x34[sp],lp
ram:000b4f0a  ld.w 0x30[sp],r28
ram:000b4f0e  ld.w 0x24[sp],r27
ram:000b4f12  addi 0x38,sp,sp
ram:000b4f16  jmp [lp]
*/
