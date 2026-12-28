// FUN_ram_0005d84c @ ram:0005d84c  (176 bytes)

undefined1 FUN_ram_0005d84c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_0005d7c0(param_1 + 0xb0,*(undefined4 *)(param_1 + 0xa0),
                           *(undefined4 *)(param_1 + 0xa4));
  FUN_ram_0005d786(param_1 + 0xb0,iVar2 != 0);
  iVar2 = FUN_ram_0005d7c0(param_1 + 0x17c,*(undefined4 *)(param_1 + 0xa0),
                           *(undefined4 *)(param_1 + 0xa4));
  FUN_ram_0005d786(param_1 + 0x17c,iVar2 != 0);
  uVar1 = FUN_ram_0004ccf2(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005d84c  addi -0x1c,sp,sp
ram:0005d850  st.w lp,0x18[sp]
ram:0005d854  st.w r28,0x14[sp]
ram:0005d858  st.w r29,0x10[sp]
ram:0005d85c  mov r6,r29
ram:0005d85e  ld.h 0xa0[r29],r15
ram:0005d862  st.h r15,0x8[sp]
ram:0005d866  ld.h 0xa2[r29],r14
ram:0005d86a  st.h r14,0xa[sp]
ram:0005d86e  ld.h 0xa4[r29],r13
ram:0005d872  st.h r13,0xc[sp]
ram:0005d876  ld.h 0xa6[r29],r12
ram:0005d87a  ld.w 0x8[sp],r7
ram:0005d87e  st.h r12,0xe[sp]
ram:0005d882  ld.w 0xc[sp],r8
ram:0005d886  mov 0x0,r28
ram:0005d888  movea 0xb0,r29,r6
ram:0005d88c  jarl 0x0005d7c0,lp
ram:0005d890  cmp r0,r10
ram:0005d892  be 0x0005d896
ram:0005d894  mov 0x1,r28
ram:0005d896  LAB_ram_0005d896: movea 0xb0,r29,r6
ram:0005d89a  mov r28,r7
ram:0005d89c  jarl 0x0005d786,lp
ram:0005d8a0  ld.h 0xa0[r29],r17
ram:0005d8a4  st.h r17,0x0[sp]
ram:0005d8a8  ld.h 0xa2[r29],r16
ram:0005d8ac  st.h r16,0x2[sp]
ram:0005d8b0  ld.h 0xa4[r29],r15
ram:0005d8b4  st.h r15,0x4[sp]
ram:0005d8b8  ld.h 0xa6[r29],r14
ram:0005d8bc  ld.w 0x0[sp],r7
ram:0005d8c0  st.h r14,0x6[sp]
ram:0005d8c4  ld.w 0x4[sp],r8
ram:0005d8c8  mov 0x0,r28
ram:0005d8ca  movea 0x17c,r29,r6
ram:0005d8ce  jarl 0x0005d7c0,lp
ram:0005d8d2  cmp r0,r10
ram:0005d8d4  be 0x0005d8d8
ram:0005d8d6  mov 0x1,r28
ram:0005d8d8  LAB_ram_0005d8d8: movea 0x17c,r29,r6
ram:0005d8dc  mov r28,r7
ram:0005d8de  jarl 0x0005d786,lp
ram:0005d8e2  mov r29,r6
ram:0005d8e4  jarl 0x0004ccf2,lp
ram:0005d8e8  ld.w 0x18[sp],lp
ram:0005d8ec  ld.w 0x10[sp],r29
ram:0005d8f0  ld.w 0x14[sp],r28
ram:0005d8f4  zxb r10
ram:0005d8f6  addi 0x1c,sp,sp
ram:0005d8fa  jmp [lp]
*/
