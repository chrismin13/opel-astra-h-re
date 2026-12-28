// FUN_ram_000a7416 @ ram:000a7416  (94 bytes)

void FUN_ram_000a7416(void)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  FUN_ram_000aaa22(&uStack_a,&uStack_9,&uStack_8);
  FUN_ram_000aae26(&uStack_7,&uStack_6,&uStack_5);
  FUN_ram_000a7ace(uStack_7,uStack_6,uStack_5,uStack_a,uStack_9,uStack_8);
  return;
}


/* ---- disassembly ----
ram:000a7416  addi -0x14,sp,sp
ram:000a741a  st.w lp,0x10[sp]
ram:000a741e  movea 0xa,sp,r6
ram:000a7422  movea 0xb,sp,r7
ram:000a7426  movea 0xc,sp,r8
ram:000a742a  jarl 0x000aaa22,lp
ram:000a742e  movea 0xd,sp,r6
ram:000a7432  movea 0xe,sp,r7
ram:000a7436  movea 0xf,sp,r8
ram:000a743a  jarl 0x000aae26,lp
ram:000a743e  ld.bu 0xd[sp],r17
ram:000a7442  mov r17,r6
ram:000a7444  ld.bu 0xe[sp],r16
ram:000a7448  mov r16,r7
ram:000a744a  ld.bu 0xf[sp],r15
ram:000a744e  mov r15,r8
ram:000a7450  ld.bu 0xa[sp],r14
ram:000a7454  mov r14,r9
ram:000a7456  ld.bu 0xb[sp],r13
ram:000a745a  st.w r13,0x0[sp]
ram:000a745e  ld.bu 0xc[sp],r12
ram:000a7462  st.w r12,0x4[sp]
ram:000a7466  jarl 0x000a7ace,lp
ram:000a746a  ld.w 0x10[sp],lp
ram:000a746e  addi 0x14,sp,sp
ram:000a7472  jmp [lp]
*/
