// FUN_ram_0004a4b2 @ ram:0004a4b2  (148 bytes)

uint FUN_ram_0004a4b2(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  short sStack_e;
  
  param_2 = param_2 & 0xffff;
  sVar1 = *(short *)(param_2 * 2 + *(int *)(param_1 + 4));
  if (sVar1 == 0x6c) {
    iVar2 = FUN_ram_0004a466(param_1,param_2 + 1 & 0xffff,&sStack_e);
    if (iVar2 == 0) {
      return 1;
    }
    puVar3 = (undefined1 *)(param_1 + 0x47);
  }
  else {
    if (sVar1 != 0x72) {
      return 0;
    }
    iVar2 = FUN_ram_0004a466(param_1,param_2 + 1 & 0xffff,&sStack_e);
    if (iVar2 == 0) {
      return 1;
    }
    puVar3 = (undefined1 *)(param_1 + 0x48);
  }
  *puVar3 = 1;
  *(short *)(param_1 + 0x4a) = sStack_e << 1;
  return iVar2 + 1U & 0xffff;
}


/* ---- disassembly ----
ram:0004a4b2  add -0x10,sp
ram:0004a4b4  st.w lp,0xc[sp]
ram:0004a4b8  st.w r29,0x4[sp]
ram:0004a4bc  st.w r28,0x8[sp]
ram:0004a4c0  mov r6,r28
ram:0004a4c2  ld.w 0x4[r28],r13
ram:0004a4c6  zxh r7
ram:0004a4c8  mov r7,r17
ram:0004a4ca  shl 0x1,r17
ram:0004a4cc  add r13,r17
ram:0004a4ce  ld.hu 0x0[r17],r10
ram:0004a4d2  mov 0x0,r29
ram:0004a4d4  addi -0x6c,r10,r0
ram:0004a4d8  bne 0x0004a4f6
ram:0004a4da  mov 0x1,r29
ram:0004a4dc  zxh r29
ram:0004a4de  add 0x1,r7
ram:0004a4e0  zxh r7
ram:0004a4e2  movea 0x2,sp,r8
ram:0004a4e6  jarl 0x0004a466,lp
ram:0004a4ea  mov r10,r14
ram:0004a4ec  cmp r0,r14
ram:0004a4ee  be 0x0004a52c
ram:0004a4f0  movea 0x47,r28,r10
ram:0004a4f4  br 0x0004a518
ram:0004a4f6  LAB_ram_0004a4f6: addi -0x72,r10,r0
ram:0004a4fa  bne 0x0004a532
ram:0004a4fc  add 0x1,r29
ram:0004a4fe  zxh r29
ram:0004a500  mov r28,r6
ram:0004a502  add 0x1,r7
ram:0004a504  zxh r7
ram:0004a506  movea 0x2,sp,r8
ram:0004a50a  jarl 0x0004a466,lp
ram:0004a50e  mov r10,r14
ram:0004a510  cmp r0,r14
ram:0004a512  be 0x0004a52c
ram:0004a514  movea 0x48,r28,r10
ram:0004a518  LAB_ram_0004a518: mov 0x1,r12
ram:0004a51a  st.b r12,0x0[r10]
ram:0004a51e  ld.hu 0x2[sp],r17
ram:0004a522  add r14,r29
ram:0004a524  zxh r29
ram:0004a526  shl 0x1,r17
ram:0004a528  st.h r17,0x4a[r28]
ram:0004a52c  LAB_ram_0004a52c: mov r29,r10
ram:0004a52e  zxh r10
ram:0004a530  br 0x0004a534
ram:0004a532  LAB_ram_0004a532: mov 0x0,r10
ram:0004a534  LAB_ram_0004a534: ld.w 0x8[sp],r28
ram:0004a538  ld.w 0x4[sp],r29
ram:0004a53c  ld.w 0xc[sp],lp
ram:0004a540  addi 0x10,sp,sp
ram:0004a544  jmp [lp]
*/
