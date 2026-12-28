// FUN_ram_000a0500 @ ram:000a0500  (54 bytes)

undefined1 FUN_ram_000a0500(short param_1)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_ram_01041d10)[param_1 * 0xc];
  (&DAT_ram_01041d10)[param_1 * 0xc] = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:000a0500  mov r6,r17
ram:000a0502  sxh r17
ram:000a0504  mulhi 0xc,r17,r16
ram:000a0508  mov 0x1041d10,r14
ram:000a050e  mov r16,r15
ram:000a0510  add r14,r15
ram:000a0512  ld.bu 0x0[r15],r14
ram:000a0516  mov r6,r13
ram:000a0518  sxh r13
ram:000a051a  mulhi 0xc,r13,r12
ram:000a051e  mov 0x1041d10,r10
ram:000a0524  mov r12,r11
ram:000a0526  add r10,r11
ram:000a0528  st.b r0,0x0[r11]
ram:000a052c  mov r14,r17
ram:000a052e  mov r17,r11
ram:000a0530  zxb r11
ram:000a0532  mov r11,r10
ram:000a0534  jmp [lp]
*/
