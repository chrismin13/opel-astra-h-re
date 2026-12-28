// FUN_ram_00086c96 @ ram:00086c96  (74 bytes)

void FUN_ram_00086c96(byte *param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0xdb);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
         *(undefined1 *)(&PTR_FUN_ram_00086f18_ram_000d8fd0 + (uint)*param_1 * 2);
  }
  return;
}


/* ---- disassembly ----
ram:00086c96  add -0x4,sp
ram:00086c98  st.w lp,0x0[sp]
ram:00086c9c  ld.w 0x4[r6],r17
ram:00086ca0  cmp r0,r17
ram:00086ca2  bne 0x00086cb4
ram:00086ca4  mov 0xd8f2c,r6
ram:00086caa  movea 0xdb,r0,r7
ram:00086cae  jarl 0x0002ebe2,lp
ram:00086cb2  br 0x00086cd8
ram:00086cb4  LAB_ram_00086cb4: ld.w 0x4[r6],r10
ram:00086cb8  mov 0xd8fd4,r15
ram:00086cbe  addi -0x8,r15,r16
ram:00086cc2  ld.bu 0x0[r6],r12
ram:00086cc6  mov r12,r13
ram:00086cc8  shl 0x3,r13
ram:00086cca  mov r13,r14
ram:00086ccc  mov r14,r11
ram:00086cce  add r16,r11
ram:00086cd0  ld.bu 0x4[r11],r11
ram:00086cd4  st.b r11,0x3e4[r10]
ram:00086cd8  LAB_ram_00086cd8: ld.w 0x0[sp],lp
ram:00086cdc  add 0x4,sp
ram:00086cde  jmp [lp]
*/
