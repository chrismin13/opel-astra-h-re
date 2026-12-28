// cxx_static_init_body @ ram:000b0322  (100 bytes)

/* Body of the function above */

void cxx_static_init_body(void)

{
  int unaff_gp;
  int unaff_r29;
  
  if (*(int *)(unaff_gp + -0x5384) == 0) {
    *(undefined4 *)(unaff_gp + -0x5384) = 1;
    atexit(unaff_r29 + -0x58);
    if (*(code **)(unaff_gp + -0xf703c0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b0354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf703c0))(unaff_gp + -0xf703c0);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b0322  movhi 0x0,gp,r14
ram:000b0326  ld.w -0x5384[r14],r14
ram:000b032a  mov 0x0,r27
ram:000b032c  cmp r0,r14
ram:000b032e  bne 0x000b036c
ram:000b0330  mov 0x1,r14
ram:000b0332  movhi 0x0,gp,r1
ram:000b0336  st.w r14,-0x5384[r1]
ram:000b033a  movhi 0x0,r29,r6
ram:000b033e  movea -0x58,r6,r6
ram:000b0342  jarl 0x000b9758,lp
ram:000b0346  br 0x000b0356
ram:000b0348  LAB_ram_000b0348: add 0x1,r27
ram:000b034a  mov r9,r26
ram:000b034c  movhi 0x0,r29,lp
ram:000b0350  movea 0x34,lp,lp
ram:000b0354  jmp [r26]
ram:000b0356  LAB_ram_000b0356: mov r27,r6
ram:000b0358  shl 0x2,r6
ram:000b035a  movhi -0xf7,gp,r10
ram:000b035e  add r10,r6
ram:000b0360  ld.w -0x3c0[r6],r9
ram:000b0364  movea -0x3c0,r6,r6
ram:000b0368  cmp r0,r9
ram:000b036a  bne 0x000b0348
ram:000b036c  LAB_ram_000b036c: ld.w 0x8[sp],r26
ram:000b0370  ld.w 0x4[sp],r27
ram:000b0374  ld.w 0x0[sp],r29
ram:000b0378  ld.w 0x10[sp],lp
ram:000b037c  ld.w 0xc[sp],r28
ram:000b0380  addi 0x14,sp,sp
ram:000b0384  jmp [lp]
*/
