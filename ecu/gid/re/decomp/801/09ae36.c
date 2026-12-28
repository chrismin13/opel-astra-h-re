// FUN_ram_0009ae36 @ ram:0009ae36  (66 bytes)

void FUN_ram_0009ae36(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0009079e(param_1,param_2,0);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar2,1);
    log_printf("Could not build screen\n");
  }
  return;
}


/* ---- disassembly ----
ram:0009ae36  add -0x8,sp
ram:0009ae38  st.w lp,0x4[sp]
ram:0009ae3c  st.w r29,0x0[sp]
ram:0009ae40  mov r6,r29
ram:0009ae42  mov r7,r10
ram:0009ae44  mov r29,r6
ram:0009ae46  mov r10,r7
ram:0009ae48  mov 0x0,r8
ram:0009ae4a  jarl 0x0009079e,lp
ram:0009ae4e  cmp r0,r10
ram:0009ae50  bne 0x0009ae6c
ram:0009ae52  ld.w 0x5c[r29],r6
ram:0009ae56  jarl 0x0002e9d0,lp
ram:0009ae5a  mov r10,r6
ram:0009ae5c  mov 0x1,r7
ram:0009ae5e  jarl 0x0002ea64,lp
ram:0009ae62  mov 0xdaf68,r6
ram:0009ae68  jarl 0x0002eac0,lp
ram:0009ae6c  LAB_ram_0009ae6c: ld.w 0x4[sp],lp
ram:0009ae70  ld.w 0x0[sp],r29
ram:0009ae74  add 0x8,sp
ram:0009ae76  jmp [lp]
*/
