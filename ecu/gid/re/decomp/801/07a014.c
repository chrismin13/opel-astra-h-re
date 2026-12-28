// FUN_ram_0007a014 @ ram:0007a014  (154 bytes)

void FUN_ram_0007a014(int param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0008c01c(param_1 + 0xf4,4);
  uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,0);
  FUN_ram_0007adce(param_1 + 0x688,uVar1);
  uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,1);
  FUN_ram_0007adce(param_1 + 0x7a0,uVar1);
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,2);
    FUN_ram_0007adce(param_1 + 0x8b8,uVar1);
  }
  else {
    uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,3);
    FUN_ram_0007adce(param_1 + 0x8b8,uVar1);
  }
  uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,8);
  FUN_ram_0007adce(param_1 + 0x9d0,uVar1);
  return;
}


/* ---- disassembly ----
ram:0007a014  add -0x8,sp
ram:0007a016  st.w lp,0x4[sp]
ram:0007a01a  st.w r29,0x0[sp]
ram:0007a01e  mov r6,r29
ram:0007a020  movea 0xf4,r29,r6
ram:0007a024  mov 0x4,r7
ram:0007a026  jarl 0x0008c01c,lp
ram:0007a02a  mov 0x10421d8,r6
ram:0007a030  mov 0x0,r7
ram:0007a032  jarl 0x000a572c,lp
ram:0007a036  movea 0x688,r29,r6
ram:0007a03a  mov r10,r7
ram:0007a03c  jarl 0x0007adce,lp
ram:0007a040  mov 0x10421d8,r6
ram:0007a046  mov 0x1,r7
ram:0007a048  jarl 0x000a572c,lp
ram:0007a04c  movea 0x7a0,r29,r6
ram:0007a050  mov r10,r7
ram:0007a052  jarl 0x0007adce,lp
ram:0007a056  ld.bu 0x90[r29],r17
ram:0007a05a  cmp r0,r17
ram:0007a05c  bne 0x0007a076
ram:0007a05e  mov 0x10421d8,r6
ram:0007a064  mov 0x2,r7
ram:0007a066  jarl 0x000a572c,lp
ram:0007a06a  movea 0x8b8,r29,r6
ram:0007a06e  mov r10,r7
ram:0007a070  jarl 0x0007adce,lp
ram:0007a074  br 0x0007a08c
ram:0007a076  LAB_ram_0007a076: mov 0x10421d8,r6
ram:0007a07c  mov 0x3,r7
ram:0007a07e  jarl 0x000a572c,lp
ram:0007a082  movea 0x8b8,r29,r6
ram:0007a086  mov r10,r7
ram:0007a088  jarl 0x0007adce,lp
ram:0007a08c  LAB_ram_0007a08c: mov 0x10421d8,r6
ram:0007a092  mov 0x8,r7
ram:0007a094  jarl 0x000a572c,lp
ram:0007a098  movea 0x9d0,r29,r6
ram:0007a09c  mov r10,r7
ram:0007a09e  jarl 0x0007adce,lp
ram:0007a0a2  ld.w 0x4[sp],lp
ram:0007a0a6  ld.w 0x0[sp],r29
ram:0007a0aa  add 0x8,sp
ram:0007a0ac  jmp [lp]
*/
