// FUN_ram_000540c6 @ ram:000540c6  (68 bytes)

void FUN_ram_000540c6(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 0xffff) < 200) {
    FUN_ram_00053f64();
    iVar1 = (param_3 & 0xffff) * 0x78 + param_1;
    *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(param_1 + 0x5e80);
    *(int *)(param_1 + 0x5e80) = iVar1 + 0xc0;
  }
  return;
}


/* ---- disassembly ----
ram:000540c6  add -0xc,sp
ram:000540c8  st.w lp,0x8[sp]
ram:000540cc  st.w r28,0x4[sp]
ram:000540d0  st.w r29,0x0[sp]
ram:000540d4  mov r6,r29
ram:000540d6  mov r8,r28
ram:000540d8  zxh r28
ram:000540da  addi -0xc8,r28,r0
ram:000540de  bc 0x000540fa
ram:000540e0  jarl 0x00053f64,lp
ram:000540e4  ld.w 0x5e80[r29],r13
ram:000540e8  mul 0x78,r28,r0
ram:000540ec  add r29,r28
ram:000540ee  st.w r13,0x134[r28]
ram:000540f2  addi 0xc0,r28,r28
ram:000540f6  st.w r28,0x5e80[r29]
ram:000540fa  LAB_ram_000540fa: ld.w 0x4[sp],r28
ram:000540fe  ld.w 0x0[sp],r29
ram:00054102  ld.w 0x8[sp],lp
ram:00054106  add 0xc,sp
ram:00054108  jmp [lp]
*/
