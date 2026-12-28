// FUN_ram_000b6290 @ ram:000b6290  (88 bytes)

void FUN_ram_000b6290(undefined4 param_1)

{
  int unaff_gp;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_ram_000b6204(1);
  uVar2 = FUN_ram_000b6204(param_1);
  FUN_ram_000bd8a0(unaff_gp + 0x3de60,unaff_gp + -22000,uVar1,uVar2);
  FUN_ram_000bed42();
  return;
}


/* ---- disassembly ----
ram:000b6290  add -0x10,sp
ram:000b6292  st.w lp,0xc[sp]
ram:000b6296  st.w r28,0x8[sp]
ram:000b629a  addi 0x8,sp,r28
ram:000b629e  st.w r27,0x4[sp]
ram:000b62a2  st.w r29,0x0[sp]
ram:000b62a6  mov r6,r29
ram:000b62a8  mov 0x1,r6
ram:000b62aa  jarl 0x000b6204,lp
ram:000b62ae  mov r10,r27
ram:000b62b0  mov r29,r6
ram:000b62b2  jarl 0x000b6204,lp
ram:000b62b6  movhi 0x4,gp,r6
ram:000b62ba  movea -0x21a0,r6,r6
ram:000b62be  mov r27,r8
ram:000b62c0  mov r10,r9
ram:000b62c2  movhi 0x0,gp,r7
ram:000b62c6  movea -0x55f0,r7,r7
ram:000b62ca  jarl 0x000bd8a0,lp
ram:000b62ce  jarl 0x000bed42,lp
ram:000b62d2  ld.w 0x4[sp],r27
ram:000b62d6  ld.w 0x0[sp],r29
ram:000b62da  ld.w 0xc[sp],lp
ram:000b62de  ld.w 0x8[sp],r28
ram:000b62e2  addi 0x10,sp,sp
ram:000b62e6  jmp [lp]
*/
