// FUN_ram_00074e3a @ ram:00074e3a  (78 bytes)

void FUN_ram_00074e3a(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x74),0xf,param_1);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x78),0xf,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074e3a  add -0x8,sp
ram:00074e3c  st.w lp,0x4[sp]
ram:00074e40  st.w r29,0x0[sp]
ram:00074e44  mov r6,r29
ram:00074e46  cmp r0,r29
ram:00074e48  be 0x00074e7c
ram:00074e4a  mov r29,r6
ram:00074e4c  mov 0x0,r7
ram:00074e4e  mov 0x7,r8
ram:00074e50  jarl 0x000acc18,lp
ram:00074e54  jarl 0x00073590,lp
ram:00074e58  ld.w 0x74[r10],r6
ram:00074e5c  mov r29,r8
ram:00074e5e  mov 0xf,r7
ram:00074e60  jarl 0x000714ec,lp
ram:00074e64  jarl 0x00073590,lp
ram:00074e68  movea 0x74,r10,r10
ram:00074e6c  addi 0x4,r10,r10
ram:00074e70  ld.w 0x0[r10],r6
ram:00074e74  mov r29,r8
ram:00074e76  mov 0xf,r7
ram:00074e78  jarl 0x000714ec,lp
ram:00074e7c  LAB_ram_00074e7c: ld.w 0x4[sp],lp
ram:00074e80  ld.w 0x0[sp],r29
ram:00074e84  add 0x8,sp
ram:00074e86  jmp [lp]
*/
