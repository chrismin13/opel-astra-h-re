// FUN_ram_0005d812 @ ram:0005d812  (176 bytes)

undefined1 FUN_ram_0005d812(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_0005d786(param_1 + 0xb0,*(undefined4 *)(param_1 + 0xa0),
                           *(undefined4 *)(param_1 + 0xa4));
  FUN_ram_0005d74c(param_1 + 0xb0,iVar2 != 0);
  iVar2 = FUN_ram_0005d786(param_1 + 0x17c,*(undefined4 *)(param_1 + 0xa0),
                           *(undefined4 *)(param_1 + 0xa4));
  FUN_ram_0005d74c(param_1 + 0x17c,iVar2 != 0);
  uVar1 = FUN_ram_0004ccd0(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005d812  addi -0x1c,sp,sp
ram:0005d816  st.w lp,0x18[sp]
ram:0005d81a  st.w r28,0x14[sp]
ram:0005d81e  st.w r29,0x10[sp]
ram:0005d822  mov r6,r29
ram:0005d824  ld.h 0xa0[r29],r15
ram:0005d828  st.h r15,0x8[sp]
ram:0005d82c  ld.h 0xa2[r29],r14
ram:0005d830  st.h r14,0xa[sp]
ram:0005d834  ld.h 0xa4[r29],r13
ram:0005d838  st.h r13,0xc[sp]
ram:0005d83c  ld.h 0xa6[r29],r12
ram:0005d840  ld.w 0x8[sp],r7
ram:0005d844  st.h r12,0xe[sp]
ram:0005d848  ld.w 0xc[sp],r8
ram:0005d84c  mov 0x0,r28
ram:0005d84e  movea 0xb0,r29,r6
ram:0005d852  jarl 0x0005d786,lp
ram:0005d856  cmp r0,r10
ram:0005d858  be 0x0005d85c
ram:0005d85a  mov 0x1,r28
ram:0005d85c  LAB_ram_0005d85c: movea 0xb0,r29,r6
ram:0005d860  mov r28,r7
ram:0005d862  jarl 0x0005d74c,lp
ram:0005d866  ld.h 0xa0[r29],r17
ram:0005d86a  st.h r17,0x0[sp]
ram:0005d86e  ld.h 0xa2[r29],r16
ram:0005d872  st.h r16,0x2[sp]
ram:0005d876  ld.h 0xa4[r29],r15
ram:0005d87a  st.h r15,0x4[sp]
ram:0005d87e  ld.h 0xa6[r29],r14
ram:0005d882  ld.w 0x0[sp],r7
ram:0005d886  st.h r14,0x6[sp]
ram:0005d88a  ld.w 0x4[sp],r8
ram:0005d88e  mov 0x0,r28
ram:0005d890  movea 0x17c,r29,r6
ram:0005d894  jarl 0x0005d786,lp
ram:0005d898  cmp r0,r10
ram:0005d89a  be 0x0005d89e
ram:0005d89c  mov 0x1,r28
ram:0005d89e  LAB_ram_0005d89e: movea 0x17c,r29,r6
ram:0005d8a2  mov r28,r7
ram:0005d8a4  jarl 0x0005d74c,lp
ram:0005d8a8  mov r29,r6
ram:0005d8aa  jarl 0x0004ccd0,lp
ram:0005d8ae  ld.w 0x18[sp],lp
ram:0005d8b2  ld.w 0x10[sp],r29
ram:0005d8b6  ld.w 0x14[sp],r28
ram:0005d8ba  zxb r10
ram:0005d8bc  addi 0x1c,sp,sp
ram:0005d8c0  jmp [lp]
*/
