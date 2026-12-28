// FUN_ram_000bca72 @ ram:000bca72  (60 bytes)

void FUN_ram_000bca72(undefined1 *param_1,undefined4 param_2)

{
  int unaff_r29;
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uStack00000000 = in_stack_00000020;
  puStack00000004 = param_1;
  FUN_ram_000bceb8(&stack0x00000004,unaff_r29 + -0x4c,param_2,in_stack_0000001c);
  *puStack00000004 = 0;
  return;
}


/* ---- disassembly ----
ram:000bca72  st.w r6,0x4[sp]
ram:000bca76  movea 0x4,sp,r6
ram:000bca7a  mov r7,r8
ram:000bca7c  ld.w 0x20[sp],r12
ram:000bca80  ld.w 0x1c[sp],r9
ram:000bca84  movhi 0x0,r29,r7
ram:000bca88  movea -0x4c,r7,r7
ram:000bca8c  st.w r12,0x0[sp]
ram:000bca90  jarl 0x000bceb8,lp
ram:000bca94  ld.w 0x4[sp],r11
ram:000bca98  st.b r0,0x0[r11]
ram:000bca9c  ld.w 0x8[sp],r29
ram:000bcaa0  ld.w 0x10[sp],lp
ram:000bcaa4  ld.w 0xc[sp],r28
ram:000bcaa8  addi 0x24,sp,sp
ram:000bcaac  jmp [lp]
*/
