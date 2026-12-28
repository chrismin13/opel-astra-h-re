// FUN_ram_000b4d3c @ ram:000b4d3c  (102 bytes)

void FUN_ram_000b4d3c(int param_1,uint param_2,uint param_3,code *param_4)

{
  int unaff_gp;
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    UNRECOVERED_JUMPTABLE = param_4;
    if (param_2 == 0xffffffff) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x576c));
      param_2 = *puVar1;
      if (param_2 != ~puVar1[1] * param_3) {
        FUN_ram_000b4b90();
      }
      param_2 = param_2 / param_3;
    }
                    /* WARNING: Could not recover jumptable at 0x000b4d82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b4d3c  mov r6,r26
ram:000b4d3e  mov r7,r27
ram:000b4d40  mov r8,r25
ram:000b4d42  st.w r9,0x8[sp]
ram:000b4d46  cmp r0,r26
ram:000b4d48  be 0x000b4da0
ram:000b4d4a  cmp -0x1,r27
ram:000b4d4c  bne 0x000b4d72
ram:000b4d4e  movhi 0x0,gp,r6
ram:000b4d52  ld.w -0x576c[r6],r6
ram:000b4d56  subr r26,r6
ram:000b4d58  ld.w 0x4[r6],r10
ram:000b4d5c  ld.w 0x0[r6],r27
ram:000b4d60  not r10,r6
ram:000b4d62  mulu r25,r6,r0
ram:000b4d66  cmp r6,r27
ram:000b4d68  be 0x000b4d6e
ram:000b4d6a  jarl 0x000b4b90,lp
ram:000b4d6e  LAB_ram_000b4d6e: divu r25,r27,r0
ram:000b4d72  LAB_ram_000b4d72: mov r26,r6
ram:000b4d74  ld.w 0x8[sp],r13
ram:000b4d78  mov r27,r7
ram:000b4d7a  movhi 0x0,r29,lp
ram:000b4d7e  movea 0x48,lp,lp
ram:000b4d82  jmp [r13]
ram:000b4da0  LAB_ram_000b4da0: ld.w 0x18[sp],r25
ram:000b4da4  ld.w 0x14[sp],r26
ram:000b4da8  ld.w 0x10[sp],r27
ram:000b4dac  ld.w 0xc[sp],r29
ram:000b4db0  ld.w 0x20[sp],lp
ram:000b4db4  ld.w 0x1c[sp],r28
ram:000b4db8  addi 0x24,sp,sp
ram:000b4dbc  jmp [lp]
*/
