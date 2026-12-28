// vsscanf_body @ ram:000b8252  (66 bytes)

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
ram:000b8252  st.w sp,0x4[sp]
ram:000b8256  movhi 0x0,r29,r11
ram:000b825a  movea -0x7e,r11,r11
ram:000b825e  st.w r11,0xc[sp]
ram:000b8262  movhi 0x0,r29,r10
ram:000b8266  movea -0x4c,r10,r10
ram:000b826a  ld.w 0x2c[sp],r8
ram:000b826e  ld.w 0x30[sp],r9
ram:000b8272  st.w r10,0x10[sp]
ram:000b8276  st.w r6,0x0[sp]
ram:000b827a  movea 0x4,sp,r6
ram:000b827e  jarl 0x000b7a9a,lp
ram:000b8282  ld.w 0x18[sp],r29
ram:000b8286  ld.w 0x20[sp],lp
ram:000b828a  ld.w 0x1c[sp],r28
ram:000b828e  addi 0x34,sp,sp
ram:000b8292  jmp [lp]
*/
