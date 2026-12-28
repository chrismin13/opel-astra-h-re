// FUN_ram_000c11d6 @ ram:000c11d6  (66 bytes)

int FUN_ram_000c11d6(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000c1364(param_2,param_1);
  iVar2 = FUN_ram_000c1156(param_1,uVar1);
  return param_2 - iVar2;
}


/* ---- disassembly ----
ram:000c11d6  add -0x10,sp
ram:000c11d8  st.w lp,0xc[sp]
ram:000c11dc  st.w r28,0x8[sp]
ram:000c11e0  addi 0x8,sp,r28
ram:000c11e4  st.w r29,0x0[sp]
ram:000c11e8  mov r6,r29
ram:000c11ea  st.w r27,0x4[sp]
ram:000c11ee  mov r7,r27
ram:000c11f0  mov r27,r6
ram:000c11f2  mov r29,r7
ram:000c11f4  jarl 0x000c1364,lp
ram:000c11f8  mov r29,r6
ram:000c11fa  mov r10,r7
ram:000c11fc  jarl 0x000c1156,lp
ram:000c1200  subr r27,r10
ram:000c1202  ld.w 0x4[sp],r27
ram:000c1206  ld.w 0x0[sp],r29
ram:000c120a  ld.w 0x8[sp],r28
ram:000c120e  ld.w 0xc[sp],lp
ram:000c1212  addi 0x10,sp,sp
ram:000c1216  jmp [lp]
*/
