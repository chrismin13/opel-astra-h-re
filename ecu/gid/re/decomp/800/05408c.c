// FUN_ram_0005408c @ ram:0005408c  (68 bytes)

void FUN_ram_0005408c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 0xffff) < 200) {
    FUN_ram_00053f2a();
    iVar1 = (param_3 & 0xffff) * 0x78 + param_1;
    *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(param_1 + 0x5e80);
    *(int *)(param_1 + 0x5e80) = iVar1 + 0xc0;
  }
  return;
}


/* ---- disassembly ----
ram:0005408c  add -0xc,sp
ram:0005408e  st.w lp,0x8[sp]
ram:00054092  st.w r28,0x4[sp]
ram:00054096  st.w r29,0x0[sp]
ram:0005409a  mov r6,r29
ram:0005409c  mov r8,r28
ram:0005409e  zxh r28
ram:000540a0  addi -0xc8,r28,r0
ram:000540a4  bc 0x000540c0
ram:000540a6  jarl 0x00053f2a,lp
ram:000540aa  ld.w 0x5e80[r29],r13
ram:000540ae  mul 0x78,r28,r0
ram:000540b2  add r29,r28
ram:000540b4  st.w r13,0x134[r28]
ram:000540b8  addi 0xc0,r28,r28
ram:000540bc  st.w r28,0x5e80[r29]
ram:000540c0  LAB_ram_000540c0: ld.w 0x4[sp],r28
ram:000540c4  ld.w 0x0[sp],r29
ram:000540c8  ld.w 0x8[sp],lp
ram:000540cc  add 0xc,sp
ram:000540ce  jmp [lp]
*/
