// vsprintf_body @ ram:000b74f6  (60 bytes)

/* Body of the function above */

void vsprintf_body(undefined1 *param_1,undefined4 param_2)

{
  int unaff_r29;
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uStack00000000 = in_stack_00000020;
  puStack00000004 = param_1;
  doprnt(&stack0x00000004,unaff_r29 + -0x4c,param_2,in_stack_0000001c);
  *puStack00000004 = 0;
  return;
}


/* ---- disassembly ----
ram:000b74f6  st.w r6,0x4[sp]
ram:000b74fa  movea 0x4,sp,r6
ram:000b74fe  mov r7,r8
ram:000b7500  ld.w 0x20[sp],r12
ram:000b7504  ld.w 0x1c[sp],r9
ram:000b7508  movhi 0x0,r29,r7
ram:000b750c  movea -0x4c,r7,r7
ram:000b7510  st.w r12,0x0[sp]
ram:000b7514  jarl 0x000b793c,lp
ram:000b7518  ld.w 0x4[sp],r11
ram:000b751c  st.b r0,0x0[r11]
ram:000b7520  ld.w 0x8[sp],r29
ram:000b7524  ld.w 0x10[sp],lp
ram:000b7528  ld.w 0xc[sp],r28
ram:000b752c  addi 0x24,sp,sp
ram:000b7530  jmp [lp]
*/
