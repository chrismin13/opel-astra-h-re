// vsscanf_body @ ram:000b73a2  (66 bytes)

/* Body of the function above */

void vsscanf_body(undefined4 param_1,undefined4 param_2)

{
  int unaff_r29;
  undefined4 uStack00000000;
  int iStack0000000c;
  int iStack00000010;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  iStack0000000c = unaff_r29 + -0x7e;
  iStack00000010 = unaff_r29 + -0x4c;
  uStack00000000 = param_1;
  doscan(&stack0x00000004,param_2,in_stack_0000002c,in_stack_00000030);
  return;
}


/* ---- disassembly ----
ram:000b73a2  st.w sp,0x4[sp]
ram:000b73a6  movhi 0x0,r29,r11
ram:000b73aa  movea -0x7e,r11,r11
ram:000b73ae  st.w r11,0xc[sp]
ram:000b73b2  movhi 0x0,r29,r10
ram:000b73b6  movea -0x4c,r10,r10
ram:000b73ba  ld.w 0x2c[sp],r8
ram:000b73be  ld.w 0x30[sp],r9
ram:000b73c2  st.w r10,0x10[sp]
ram:000b73c6  st.w r6,0x0[sp]
ram:000b73ca  movea 0x4,sp,r6
ram:000b73ce  jarl 0x000b6bea,lp
ram:000b73d2  ld.w 0x18[sp],r29
ram:000b73d6  ld.w 0x20[sp],lp
ram:000b73da  ld.w 0x1c[sp],r28
ram:000b73de  addi 0x34,sp,sp
ram:000b73e2  jmp [lp]
*/
