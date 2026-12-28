// FUN_ram_0007d50a @ ram:0007d50a  (174 bytes)

void FUN_ram_0007d50a(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_5c [16];
  undefined1 auStack_4c [64];
  
  puVar1 = local_5c;
  puVar2 = &DAT_ram_000d6564;
  do {
    *puVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (puVar2 != &UNK_ram_000d6571);
  FUN_ram_0004145e(local_5c);
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6548,local_5c);
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d654c,auStack_4c,&DAT_ram_000d6554);
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d654c,auStack_4c,"8.0.1/-----");
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6544);
  FUN_ram_0008c466(param_2,1,5);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d50a  addi -0x5c,sp,sp
ram:0007d50e  st.w lp,0x58[sp]
ram:0007d512  st.w r28,0x54[sp]
ram:0007d516  st.w r29,0x50[sp]
ram:0007d51a  mov r7,r28
ram:0007d51c  mov 0xd6564,r15
ram:0007d522  movea 0x0,sp,r14
ram:0007d526  addi 0xd,r15,r13
ram:0007d52a  LAB_ram_0007d52a: ld.b 0x0[r15],r12
ram:0007d52e  st.b r12,0x0[r14]
ram:0007d532  add 0x1,r15
ram:0007d534  add 0x1,r14
ram:0007d536  cmp r15,r13
ram:0007d538  bne 0x0007d52a
ram:0007d53a  movea 0x10,sp,r29
ram:0007d53e  movea 0x0,sp,r6
ram:0007d542  jarl 0x0004145e,lp
ram:0007d546  mov r29,r6
ram:0007d548  mov 0xd6548,r7
ram:0007d54e  movea 0x0,sp,r8
ram:0007d552  jarl 0x000bd96e,lp
ram:0007d556  mov r29,r6
ram:0007d558  mov r29,r8
ram:0007d55a  mov 0xd654c,r7
ram:0007d560  mov 0xd6554,r9
ram:0007d566  jarl 0x000bd96e,lp
ram:0007d56a  mov r29,r6
ram:0007d56c  mov r29,r8
ram:0007d56e  mov 0xd654c,r7
ram:0007d574  mov 0xd6558,r9
ram:0007d57a  jarl 0x000bd96e,lp
ram:0007d57e  mov r28,r6
ram:0007d580  mov 0x0,r7
ram:0007d582  mov 0x0,r8
ram:0007d584  jarl 0x0008bf60,lp
ram:0007d588  mov r28,r6
ram:0007d58a  mov 0xd6544,r7
ram:0007d590  jarl 0x0008c312,lp
ram:0007d594  mov r28,r6
ram:0007d596  mov 0x1,r7
ram:0007d598  mov 0x5,r8
ram:0007d59a  jarl 0x0008c466,lp
ram:0007d59e  mov r28,r6
ram:0007d5a0  mov r29,r7
ram:0007d5a2  jarl 0x0008c312,lp
ram:0007d5a6  ld.w 0x58[sp],lp
ram:0007d5aa  ld.w 0x50[sp],r29
ram:0007d5ae  ld.w 0x54[sp],r28
ram:0007d5b2  addi 0x5c,sp,sp
ram:0007d5b6  jmp [lp]
*/
