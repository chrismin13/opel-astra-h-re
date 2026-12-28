// FUN_ram_000b53d0 @ ram:000b53d0  (88 bytes)

void FUN_ram_000b53d0(undefined4 param_1)

{
  int unaff_gp;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_ram_000b5344(1);
  uVar2 = FUN_ram_000b5344(param_1);
  FUN_ram_000bc9e0(unaff_gp + 0x3d534,unaff_gp + -0x55f4,uVar1,uVar2);
  FUN_ram_000bde82();
  return;
}


/* ---- disassembly ----
ram:000b53d0  add -0x10,sp
ram:000b53d2  st.w lp,0xc[sp]
ram:000b53d6  st.w r28,0x8[sp]
ram:000b53da  addi 0x8,sp,r28
ram:000b53de  st.w r27,0x4[sp]
ram:000b53e2  st.w r29,0x0[sp]
ram:000b53e6  mov r6,r29
ram:000b53e8  mov 0x1,r6
ram:000b53ea  jarl 0x000b5344,lp
ram:000b53ee  mov r10,r27
ram:000b53f0  mov r29,r6
ram:000b53f2  jarl 0x000b5344,lp
ram:000b53f6  movhi 0x4,gp,r6
ram:000b53fa  movea -0x2acc,r6,r6
ram:000b53fe  mov r27,r8
ram:000b5400  mov r10,r9
ram:000b5402  movhi 0x0,gp,r7
ram:000b5406  movea -0x55f4,r7,r7
ram:000b540a  jarl 0x000bc9e0,lp
ram:000b540e  jarl 0x000bde82,lp
ram:000b5412  ld.w 0x4[sp],r27
ram:000b5416  ld.w 0x0[sp],r29
ram:000b541a  ld.w 0xc[sp],lp
ram:000b541e  ld.w 0x8[sp],r28
ram:000b5422  addi 0x10,sp,sp
ram:000b5426  jmp [lp]
*/
