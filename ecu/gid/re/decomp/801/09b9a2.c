// FUN_ram_0009b9a2 @ ram:0009b9a2  (80 bytes)

void FUN_ram_0009b9a2(int param_1)

{
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  if (*(int *)(param_1 + 0x8c) != 2) {
    FUN_ram_000ab8e0(&uStack_a,&uStack_9,&uStack_b);
    FUN_ram_0008cc38(param_1 + 0x628,uStack_a);
    FUN_ram_0008cc38(param_1 + 0x750,uStack_9);
  }
  return;
}


/* ---- disassembly ----
ram:0009b9a2  add -0xc,sp
ram:0009b9a4  st.w lp,0x8[sp]
ram:0009b9a8  st.w r29,0x4[sp]
ram:0009b9ac  mov r6,r29
ram:0009b9ae  ld.w 0x8c[r29],r17
ram:0009b9b2  cmp 0x2,r17
ram:0009b9b4  be 0x0009b9e6
ram:0009b9b6  movea 0x2,sp,r6
ram:0009b9ba  movea 0x3,sp,r7
ram:0009b9be  movea 0x1,sp,r8
ram:0009b9c2  jarl 0x000ab8e0,lp
ram:0009b9c6  movea 0x628,r29,r6
ram:0009b9ca  ld.bu 0x2[sp],r16
ram:0009b9ce  mov r16,r15
ram:0009b9d0  mov r15,r7
ram:0009b9d2  jarl 0x0008cc38,lp
ram:0009b9d6  movea 0x750,r29,r6
ram:0009b9da  ld.bu 0x3[sp],r14
ram:0009b9de  mov r14,r13
ram:0009b9e0  mov r13,r7
ram:0009b9e2  jarl 0x0008cc38,lp
ram:0009b9e6  LAB_ram_0009b9e6: ld.w 0x8[sp],lp
ram:0009b9ea  ld.w 0x4[sp],r29
ram:0009b9ee  add 0xc,sp
ram:0009b9f0  jmp [lp]
*/
