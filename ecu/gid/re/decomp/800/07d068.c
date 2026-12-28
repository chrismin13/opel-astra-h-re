// FUN_ram_0007d068 @ ram:0007d068  (174 bytes)

void FUN_ram_0007d068(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_5c [16];
  undefined1 auStack_4c [64];
  
  puVar1 = local_5c;
  puVar2 = &DAT_ram_000d5428;
  do {
    *puVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (puVar2 != &UNK_ram_000d5435);
  FUN_ram_000416b2(local_5c);
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d540c,local_5c);
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d5410,auStack_4c,&DAT_ram_000d5418);
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d5410,auStack_4c,"8.0.0/-----");
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5408);
  FUN_ram_0008baa0(param_2,1,5);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d068  addi -0x5c,sp,sp
ram:0007d06c  st.w lp,0x58[sp]
ram:0007d070  st.w r28,0x54[sp]
ram:0007d074  st.w r29,0x50[sp]
ram:0007d078  mov r7,r28
ram:0007d07a  mov 0xd5428,r15
ram:0007d080  movea 0x0,sp,r14
ram:0007d084  addi 0xd,r15,r13
ram:0007d088  LAB_ram_0007d088: ld.b 0x0[r15],r12
ram:0007d08c  st.b r12,0x0[r14]
ram:0007d090  add 0x1,r15
ram:0007d092  add 0x1,r14
ram:0007d094  cmp r15,r13
ram:0007d096  bne 0x0007d088
ram:0007d098  movea 0x10,sp,r29
ram:0007d09c  movea 0x0,sp,r6
ram:0007d0a0  jarl 0x000416b2,lp
ram:0007d0a4  mov r29,r6
ram:0007d0a6  mov 0xd540c,r7
ram:0007d0ac  movea 0x0,sp,r8
ram:0007d0b0  jarl 0x000bcaae,lp
ram:0007d0b4  mov r29,r6
ram:0007d0b6  mov r29,r8
ram:0007d0b8  mov 0xd5410,r7
ram:0007d0be  mov 0xd5418,r9
ram:0007d0c4  jarl 0x000bcaae,lp
ram:0007d0c8  mov r29,r6
ram:0007d0ca  mov r29,r8
ram:0007d0cc  mov 0xd5410,r7
ram:0007d0d2  mov 0xd541c,r9
ram:0007d0d8  jarl 0x000bcaae,lp
ram:0007d0dc  mov r28,r6
ram:0007d0de  mov 0x0,r7
ram:0007d0e0  mov 0x0,r8
ram:0007d0e2  jarl 0x0008b59a,lp
ram:0007d0e6  mov r28,r6
ram:0007d0e8  mov 0xd5408,r7
ram:0007d0ee  jarl 0x0008b94c,lp
ram:0007d0f2  mov r28,r6
ram:0007d0f4  mov 0x1,r7
ram:0007d0f6  mov 0x5,r8
ram:0007d0f8  jarl 0x0008baa0,lp
ram:0007d0fc  mov r28,r6
ram:0007d0fe  mov r29,r7
ram:0007d100  jarl 0x0008b94c,lp
ram:0007d104  ld.w 0x58[sp],lp
ram:0007d108  ld.w 0x50[sp],r29
ram:0007d10c  ld.w 0x54[sp],r28
ram:0007d110  addi 0x5c,sp,sp
ram:0007d114  jmp [lp]
*/
