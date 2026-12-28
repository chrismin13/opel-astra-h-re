// cxx_runtime_error @ ram:000b0bc6  (88 bytes)

/* Prints the error text and aborts */

void cxx_runtime_error(undefined4 param_1)

{
  int unaff_gp;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = cxx_error_text(1);
  uVar2 = cxx_error_text(param_1);
  fprintf(unaff_gp + 0x4d070,unaff_gp + -21000,uVar1,uVar2);
  abort();
  return;
}


/* ---- disassembly ----
ram:000b0bc6  add -0x10,sp
ram:000b0bc8  st.w lp,0xc[sp]
ram:000b0bcc  st.w r28,0x8[sp]
ram:000b0bd0  addi 0x8,sp,r28
ram:000b0bd4  st.w r27,0x4[sp]
ram:000b0bd8  st.w r29,0x0[sp]
ram:000b0bdc  mov r6,r29
ram:000b0bde  mov 0x1,r6
ram:000b0be0  jarl 0x000b0b3a,lp
ram:000b0be4  mov r10,r27
ram:000b0be6  mov r29,r6
ram:000b0be8  jarl 0x000b0b3a,lp
ram:000b0bec  movhi 0x5,gp,r6
ram:000b0bf0  movea -0x2f90,r6,r6
ram:000b0bf4  mov r27,r8
ram:000b0bf6  mov r10,r9
ram:000b0bf8  movhi 0x0,gp,r7
ram:000b0bfc  movea -0x5208,r7,r7
ram:000b0c00  jarl 0x000b8314,lp
ram:000b0c04  jarl 0x000b97b6,lp
ram:000b0c08  ld.w 0x4[sp],r27
ram:000b0c0c  ld.w 0x0[sp],r29
ram:000b0c10  ld.w 0xc[sp],lp
ram:000b0c14  ld.w 0x8[sp],r28
ram:000b0c18  addi 0x10,sp,sp
ram:000b0c1c  jmp [lp]
*/
