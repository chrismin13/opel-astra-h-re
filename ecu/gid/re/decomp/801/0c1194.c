// FUN_ram_000c1194 @ ram:000c1194  (66 bytes)

int FUN_ram_000c1194(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000c1232(param_2,param_1);
  iVar2 = FUN_ram_000c1156(param_1,uVar1);
  return param_2 - iVar2;
}


/* ---- disassembly ----
ram:000c1194  add -0x10,sp
ram:000c1196  st.w lp,0xc[sp]
ram:000c119a  st.w r28,0x8[sp]
ram:000c119e  addi 0x8,sp,r28
ram:000c11a2  st.w r29,0x0[sp]
ram:000c11a6  mov r6,r29
ram:000c11a8  st.w r27,0x4[sp]
ram:000c11ac  mov r7,r27
ram:000c11ae  mov r27,r6
ram:000c11b0  mov r29,r7
ram:000c11b2  jarl 0x000c1232,lp
ram:000c11b6  mov r29,r6
ram:000c11b8  mov r10,r7
ram:000c11ba  jarl 0x000c1156,lp
ram:000c11be  subr r27,r10
ram:000c11c0  ld.w 0x4[sp],r27
ram:000c11c4  ld.w 0x0[sp],r29
ram:000c11c8  ld.w 0x8[sp],r28
ram:000c11cc  ld.w 0xc[sp],lp
ram:000c11d0  addi 0x10,sp,sp
ram:000c11d4  jmp [lp]
*/
