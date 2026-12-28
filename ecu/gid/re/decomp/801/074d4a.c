// FUN_ram_00074d4a @ ram:00074d4a  (78 bytes)

void FUN_ram_00074d4a(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x74),0xd,param_1);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x78),0xd,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074d4a  add -0x8,sp
ram:00074d4c  st.w lp,0x4[sp]
ram:00074d50  st.w r29,0x0[sp]
ram:00074d54  mov r6,r29
ram:00074d56  cmp r0,r29
ram:00074d58  be 0x00074d8c
ram:00074d5a  mov r29,r6
ram:00074d5c  mov 0x0,r7
ram:00074d5e  mov 0x7,r8
ram:00074d60  jarl 0x000acc18,lp
ram:00074d64  jarl 0x00073590,lp
ram:00074d68  ld.w 0x74[r10],r6
ram:00074d6c  mov r29,r8
ram:00074d6e  mov 0xd,r7
ram:00074d70  jarl 0x000714ec,lp
ram:00074d74  jarl 0x00073590,lp
ram:00074d78  movea 0x74,r10,r10
ram:00074d7c  addi 0x4,r10,r10
ram:00074d80  ld.w 0x0[r10],r6
ram:00074d84  mov r29,r8
ram:00074d86  mov 0xd,r7
ram:00074d88  jarl 0x000714ec,lp
ram:00074d8c  LAB_ram_00074d8c: ld.w 0x4[sp],lp
ram:00074d90  ld.w 0x0[sp],r29
ram:00074d94  add 0x8,sp
ram:00074d96  jmp [lp]
*/
