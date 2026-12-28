// FUN_ram_0005461a @ ram:0005461a  (82 bytes)

undefined4 FUN_ram_0005461a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00054606();
  if (((iVar1 != 0) && ((int)(uint)**(ushort **)(param_1 + 0x14) <= param_2)) &&
     (param_2 < (int)(uint)(*(ushort **)(param_1 + 0x14))[1])) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005461a  add -0x10,sp
ram:0005461c  st.w lp,0xc[sp]
ram:00054620  st.w r27,0x8[sp]
ram:00054624  st.w r28,0x4[sp]
ram:00054628  st.w r29,0x0[sp]
ram:0005462c  mov 0x0,r29
ram:0005462e  mov r6,r27
ram:00054630  mov r7,r28
ram:00054632  jarl 0x00054606,lp
ram:00054636  cmp r0,r10
ram:00054638  be 0x00054650
ram:0005463a  ld.w 0x14[r27],r10
ram:0005463e  ld.hu 0x0[r10],r17
ram:00054642  cmp r17,r28
ram:00054644  blt 0x00054650
ram:00054646  ld.hu 0x2[r10],r16
ram:0005464a  cmp r16,r28
ram:0005464c  bge 0x00054650
ram:0005464e  mov 0x1,r29
ram:00054650  LAB_ram_00054650: zxb r29
ram:00054652  mov r29,r10
ram:00054654  ld.w 0x0[sp],r29
ram:00054658  ld.w 0xc[sp],lp
ram:0005465c  ld.w 0x4[sp],r28
ram:00054660  ld.w 0x8[sp],r27
ram:00054664  zxb r10
ram:00054666  addi 0x10,sp,sp
ram:0005466a  jmp [lp]
*/
