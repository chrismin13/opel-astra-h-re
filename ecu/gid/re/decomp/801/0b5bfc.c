// FUN_ram_000b5bfc @ ram:000b5bfc  (102 bytes)

void FUN_ram_000b5bfc(int param_1,uint param_2,uint param_3,code *param_4)

{
  int unaff_gp;
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    UNRECOVERED_JUMPTABLE = param_4;
    if (param_2 == 0xffffffff) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5768));
      param_2 = *puVar1;
      if (param_2 != ~puVar1[1] * param_3) {
        FUN_ram_000b5a50();
      }
      param_2 = param_2 / param_3;
    }
                    /* WARNING: Could not recover jumptable at 0x000b5c42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b5bfc  mov r6,r26
ram:000b5bfe  mov r7,r27
ram:000b5c00  mov r8,r25
ram:000b5c02  st.w r9,0x8[sp]
ram:000b5c06  cmp r0,r26
ram:000b5c08  be 0x000b5c60
ram:000b5c0a  cmp -0x1,r27
ram:000b5c0c  bne 0x000b5c32
ram:000b5c0e  movhi 0x0,gp,r6
ram:000b5c12  ld.w -0x5768[r6],r6
ram:000b5c16  subr r26,r6
ram:000b5c18  ld.w 0x4[r6],r10
ram:000b5c1c  ld.w 0x0[r6],r27
ram:000b5c20  not r10,r6
ram:000b5c22  mulu r25,r6,r0
ram:000b5c26  cmp r6,r27
ram:000b5c28  be 0x000b5c2e
ram:000b5c2a  jarl 0x000b5a50,lp
ram:000b5c2e  LAB_ram_000b5c2e: divu r25,r27,r0
ram:000b5c32  LAB_ram_000b5c32: mov r26,r6
ram:000b5c34  ld.w 0x8[sp],r13
ram:000b5c38  mov r27,r7
ram:000b5c3a  movhi 0x0,r29,lp
ram:000b5c3e  movea 0x48,lp,lp
ram:000b5c42  jmp [r13]
ram:000b5c60  LAB_ram_000b5c60: ld.w 0x18[sp],r25
ram:000b5c64  ld.w 0x14[sp],r26
ram:000b5c68  ld.w 0x10[sp],r27
ram:000b5c6c  ld.w 0xc[sp],r29
ram:000b5c70  ld.w 0x20[sp],lp
ram:000b5c74  ld.w 0x1c[sp],r28
ram:000b5c78  addi 0x24,sp,sp
ram:000b5c7c  jmp [lp]
*/
