// cxx_static_init_body @ ram:000af472  (100 bytes)

/* Body of the function above */

void cxx_static_init_body(void)

{
  int unaff_gp;
  int unaff_r29;
  
  if (*(int *)(unaff_gp + -0x5384) == 0) {
    *(undefined4 *)(unaff_gp + -0x5384) = 1;
    atexit(unaff_r29 + -0x58);
    if (*(code **)(unaff_gp + -0xf66dc8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000af4a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf66dc8))(unaff_gp + -0xf66dc8);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000af472  movhi 0x0,gp,r14
ram:000af476  ld.w -0x5384[r14],r14
ram:000af47a  mov 0x0,r27
ram:000af47c  cmp r0,r14
ram:000af47e  bne 0x000af4bc
ram:000af480  mov 0x1,r14
ram:000af482  movhi 0x0,gp,r1
ram:000af486  st.w r14,-0x5384[r1]
ram:000af48a  movhi 0x0,r29,r6
ram:000af48e  movea -0x58,r6,r6
ram:000af492  jarl 0x000b88a8,lp
ram:000af496  br 0x000af4a6
ram:000af498  LAB_ram_000af498: add 0x1,r27
ram:000af49a  mov r9,r26
ram:000af49c  movhi 0x0,r29,lp
ram:000af4a0  movea 0x34,lp,lp
ram:000af4a4  jmp [r26]
ram:000af4a6  LAB_ram_000af4a6: mov r27,r6
ram:000af4a8  shl 0x2,r6
ram:000af4aa  movhi -0xf6,gp,r10
ram:000af4ae  add r10,r6
ram:000af4b0  ld.w -0x6dc8[r6],r9
ram:000af4b4  movea -0x6dc8,r6,r6
ram:000af4b8  cmp r0,r9
ram:000af4ba  bne 0x000af498
ram:000af4bc  LAB_ram_000af4bc: ld.w 0x8[sp],r26
ram:000af4c0  ld.w 0x4[sp],r27
ram:000af4c4  ld.w 0x0[sp],r29
ram:000af4c8  ld.w 0x10[sp],lp
ram:000af4cc  ld.w 0xc[sp],r28
ram:000af4d0  addi 0x14,sp,sp
ram:000af4d4  jmp [lp]
*/
