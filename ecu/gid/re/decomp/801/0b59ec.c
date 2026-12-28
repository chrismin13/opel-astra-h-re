// FUN_ram_000b59ec @ ram:000b59ec  (100 bytes)

void FUN_ram_000b59ec(void)

{
  int unaff_gp;
  int unaff_r29;
  
  if (*(int *)(unaff_gp + -0x576c) == 0) {
    *(undefined4 *)(unaff_gp + -0x576c) = 1;
    FUN_ram_000bece4(unaff_r29 + -0x58);
    if (*(code **)(unaff_gp + -0xf15308) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b5a1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf15308))(unaff_gp + -0xf15308);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b59ec  movhi 0x0,gp,r14
ram:000b59f0  ld.w -0x576c[r14],r14
ram:000b59f4  mov 0x0,r27
ram:000b59f6  cmp r0,r14
ram:000b59f8  bne 0x000b5a36
ram:000b59fa  mov 0x1,r14
ram:000b59fc  movhi 0x0,gp,r1
ram:000b5a00  st.w r14,-0x576c[r1]
ram:000b5a04  movhi 0x0,r29,r6
ram:000b5a08  movea -0x58,r6,r6
ram:000b5a0c  jarl 0x000bece4,lp
ram:000b5a10  br 0x000b5a20
ram:000b5a12  LAB_ram_000b5a12: add 0x1,r27
ram:000b5a14  mov r9,r26
ram:000b5a16  movhi 0x0,r29,lp
ram:000b5a1a  movea 0x34,lp,lp
ram:000b5a1e  jmp [r26]
ram:000b5a20  LAB_ram_000b5a20: mov r27,r6
ram:000b5a22  shl 0x2,r6
ram:000b5a24  movhi -0xf1,gp,r10
ram:000b5a28  add r10,r6
ram:000b5a2a  ld.w -0x5308[r6],r9
ram:000b5a2e  movea -0x5308,r6,r6
ram:000b5a32  cmp r0,r9
ram:000b5a34  bne 0x000b5a12
ram:000b5a36  LAB_ram_000b5a36: ld.w 0x8[sp],r26
ram:000b5a3a  ld.w 0x4[sp],r27
ram:000b5a3e  ld.w 0x0[sp],r29
ram:000b5a42  ld.w 0x10[sp],lp
ram:000b5a46  ld.w 0xc[sp],r28
ram:000b5a4a  addi 0x14,sp,sp
ram:000b5a4e  jmp [lp]
*/
