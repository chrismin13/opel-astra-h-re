// cxx_runtime_error @ ram:000afd16  (88 bytes)

/* Prints the error text and aborts */

void cxx_runtime_error(undefined4 param_1)

{
  int unaff_gp;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = cxx_error_text(1);
  uVar2 = cxx_error_text(param_1);
  fprintf(unaff_gp + 0x4c748,unaff_gp + -21000,uVar1,uVar2);
  abort();
  return;
}


/* ---- disassembly ----
ram:000afd16  add -0x10,sp
ram:000afd18  st.w lp,0xc[sp]
ram:000afd1c  st.w r28,0x8[sp]
ram:000afd20  addi 0x8,sp,r28
ram:000afd24  st.w r27,0x4[sp]
ram:000afd28  st.w r29,0x0[sp]
ram:000afd2c  mov r6,r29
ram:000afd2e  mov 0x1,r6
ram:000afd30  jarl 0x000afc8a,lp
ram:000afd34  mov r10,r27
ram:000afd36  mov r29,r6
ram:000afd38  jarl 0x000afc8a,lp
ram:000afd3c  movhi 0x5,gp,r6
ram:000afd40  movea -0x38b8,r6,r6
ram:000afd44  mov r27,r8
ram:000afd46  mov r10,r9
ram:000afd48  movhi 0x0,gp,r7
ram:000afd4c  movea -0x5208,r7,r7
ram:000afd50  jarl 0x000b7464,lp
ram:000afd54  jarl 0x000b8906,lp
ram:000afd58  ld.w 0x4[sp],r27
ram:000afd5c  ld.w 0x0[sp],r29
ram:000afd60  ld.w 0xc[sp],lp
ram:000afd64  ld.w 0x8[sp],r28
ram:000afd68  addi 0x10,sp,sp
ram:000afd6c  jmp [lp]
*/
