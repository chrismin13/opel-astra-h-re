// FUN_ram_000bd932 @ ram:000bd932  (60 bytes)

void FUN_ram_000bd932(undefined1 *param_1,undefined4 param_2)

{
  int unaff_r29;
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uStack00000000 = in_stack_00000020;
  puStack00000004 = param_1;
  FUN_ram_000bdd78(&stack0x00000004,unaff_r29 + -0x4c,param_2,in_stack_0000001c);
  *puStack00000004 = 0;
  return;
}


/* ---- disassembly ----
ram:000bd932  st.w r6,0x4[sp]
ram:000bd936  movea 0x4,sp,r6
ram:000bd93a  mov r7,r8
ram:000bd93c  ld.w 0x20[sp],r12
ram:000bd940  ld.w 0x1c[sp],r9
ram:000bd944  movhi 0x0,r29,r7
ram:000bd948  movea -0x4c,r7,r7
ram:000bd94c  st.w r12,0x0[sp]
ram:000bd950  jarl 0x000bdd78,lp
ram:000bd954  ld.w 0x4[sp],r11
ram:000bd958  st.b r0,0x0[r11]
ram:000bd95c  ld.w 0x8[sp],r29
ram:000bd960  ld.w 0x10[sp],lp
ram:000bd964  ld.w 0xc[sp],r28
ram:000bd968  addi 0x24,sp,sp
ram:000bd96c  jmp [lp]
*/
