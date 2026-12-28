// FUN_ram_000b4b2c @ ram:000b4b2c  (100 bytes)

void FUN_ram_000b4b2c(void)

{
  int unaff_gp;
  int unaff_r29;
  
  if (*(int *)(unaff_gp + -0x5770) == 0) {
    *(undefined4 *)(unaff_gp + -0x5770) = 1;
    FUN_ram_000bde24(unaff_r29 + -0x58);
    if (*(code **)(unaff_gp + -0xf166a0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b4b5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf166a0))(unaff_gp + -0xf166a0);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4b2c  movhi 0x0,gp,r14
ram:000b4b30  ld.w -0x5770[r14],r14
ram:000b4b34  mov 0x0,r27
ram:000b4b36  cmp r0,r14
ram:000b4b38  bne 0x000b4b76
ram:000b4b3a  mov 0x1,r14
ram:000b4b3c  movhi 0x0,gp,r1
ram:000b4b40  st.w r14,-0x5770[r1]
ram:000b4b44  movhi 0x0,r29,r6
ram:000b4b48  movea -0x58,r6,r6
ram:000b4b4c  jarl 0x000bde24,lp
ram:000b4b50  br 0x000b4b60
ram:000b4b52  LAB_ram_000b4b52: add 0x1,r27
ram:000b4b54  mov r9,r26
ram:000b4b56  movhi 0x0,r29,lp
ram:000b4b5a  movea 0x34,lp,lp
ram:000b4b5e  jmp [r26]
ram:000b4b60  LAB_ram_000b4b60: mov r27,r6
ram:000b4b62  shl 0x2,r6
ram:000b4b64  movhi -0xf1,gp,r10
ram:000b4b68  add r10,r6
ram:000b4b6a  ld.w -0x66a0[r6],r9
ram:000b4b6e  movea -0x66a0,r6,r6
ram:000b4b72  cmp r0,r9
ram:000b4b74  bne 0x000b4b52
ram:000b4b76  LAB_ram_000b4b76: ld.w 0x8[sp],r26
ram:000b4b7a  ld.w 0x4[sp],r27
ram:000b4b7e  ld.w 0x0[sp],r29
ram:000b4b82  ld.w 0x10[sp],lp
ram:000b4b86  ld.w 0xc[sp],r28
ram:000b4b8a  addi 0x14,sp,sp
ram:000b4b8e  jmp [lp]
*/
