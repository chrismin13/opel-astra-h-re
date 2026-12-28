// FUN_ram_000b9048 @ ram:000b9048  (102 bytes)

void FUN_ram_000b9048(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  if (DAT_ram_010454d8 != (undefined2 *)0x0) {
    local_10 = *DAT_ram_010454d8;
    uStack_e = DAT_ram_010454d8[1];
    uStack_c = DAT_ram_010454d8[2];
    uStack_a = DAT_ram_010454d8[3];
    uVar1 = FUN_ram_000b902c();
    uVar1 = FUN_ram_000baa34(uVar1);
    FUN_ram_000b898e(uVar1,&local_10);
    FUN_ram_000ba424(&local_10,param_1);
    param_1 = &local_10;
  }
  FUN_ram_000bafaa(param_1);
  return;
}


/* ---- disassembly ----
ram:000b9048  add -0x10,sp
ram:000b904a  st.w lp,0xc[sp]
ram:000b904e  st.w r29,0x8[sp]
ram:000b9052  movhi 0x104,r0,r10
ram:000b9056  ld.w 0x54d8[r10],r10
ram:000b905a  mov r6,r29
ram:000b905c  cmp r0,r10
ram:000b905e  be 0x000b909c
ram:000b9060  ld.h 0x0[r10],r15
ram:000b9064  st.h r15,0x0[sp]
ram:000b9068  ld.h 0x2[r10],r14
ram:000b906c  st.h r14,0x2[sp]
ram:000b9070  ld.h 0x4[r10],r13
ram:000b9074  st.h r13,0x4[sp]
ram:000b9078  ld.h 0x6[r10],r12
ram:000b907c  st.h r12,0x6[sp]
ram:000b9080  jarl 0x000b902c,lp
ram:000b9084  mov r10,r6
ram:000b9086  jarl 0x000baa34,lp
ram:000b908a  mov r10,r6
ram:000b908c  mov sp,r7
ram:000b908e  jarl 0x000b898e,lp
ram:000b9092  mov r29,r7
ram:000b9094  mov sp,r6
ram:000b9096  jarl 0x000ba424,lp
ram:000b909a  mov sp,r6
ram:000b909c  LAB_ram_000b909c: jarl 0x000bafaa,lp
ram:000b90a0  ld.w 0x8[sp],r29
ram:000b90a4  ld.w 0xc[sp],lp
ram:000b90a8  addi 0x10,sp,sp
ram:000b90ac  jmp [lp]
*/
