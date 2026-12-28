// FUN_ram_0004a4d4 @ ram:0004a4d4  (148 bytes)

uint FUN_ram_0004a4d4(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  short sStack_e;
  
  param_2 = param_2 & 0xffff;
  sVar1 = *(short *)(param_2 * 2 + *(int *)(param_1 + 4));
  if (sVar1 == 0x6c) {
    iVar2 = FUN_ram_0004a488(param_1,param_2 + 1 & 0xffff,&sStack_e);
    if (iVar2 == 0) {
      return 1;
    }
    puVar3 = (undefined1 *)(param_1 + 0x47);
  }
  else {
    if (sVar1 != 0x72) {
      return 0;
    }
    iVar2 = FUN_ram_0004a488(param_1,param_2 + 1 & 0xffff,&sStack_e);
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
ram:0004a4d4  add -0x10,sp
ram:0004a4d6  st.w lp,0xc[sp]
ram:0004a4da  st.w r29,0x4[sp]
ram:0004a4de  st.w r28,0x8[sp]
ram:0004a4e2  mov r6,r28
ram:0004a4e4  ld.w 0x4[r28],r13
ram:0004a4e8  zxh r7
ram:0004a4ea  mov r7,r17
ram:0004a4ec  shl 0x1,r17
ram:0004a4ee  add r13,r17
ram:0004a4f0  ld.hu 0x0[r17],r10
ram:0004a4f4  mov 0x0,r29
ram:0004a4f6  addi -0x6c,r10,r0
ram:0004a4fa  bne 0x0004a518
ram:0004a4fc  mov 0x1,r29
ram:0004a4fe  zxh r29
ram:0004a500  add 0x1,r7
ram:0004a502  zxh r7
ram:0004a504  movea 0x2,sp,r8
ram:0004a508  jarl 0x0004a488,lp
ram:0004a50c  mov r10,r14
ram:0004a50e  cmp r0,r14
ram:0004a510  be 0x0004a54e
ram:0004a512  movea 0x47,r28,r10
ram:0004a516  br 0x0004a53a
ram:0004a518  LAB_ram_0004a518: addi -0x72,r10,r0
ram:0004a51c  bne 0x0004a554
ram:0004a51e  add 0x1,r29
ram:0004a520  zxh r29
ram:0004a522  mov r28,r6
ram:0004a524  add 0x1,r7
ram:0004a526  zxh r7
ram:0004a528  movea 0x2,sp,r8
ram:0004a52c  jarl 0x0004a488,lp
ram:0004a530  mov r10,r14
ram:0004a532  cmp r0,r14
ram:0004a534  be 0x0004a54e
ram:0004a536  movea 0x48,r28,r10
ram:0004a53a  LAB_ram_0004a53a: mov 0x1,r12
ram:0004a53c  st.b r12,0x0[r10]
ram:0004a540  ld.hu 0x2[sp],r17
ram:0004a544  add r14,r29
ram:0004a546  zxh r29
ram:0004a548  shl 0x1,r17
ram:0004a54a  st.h r17,0x4a[r28]
ram:0004a54e  LAB_ram_0004a54e: mov r29,r10
ram:0004a550  zxh r10
ram:0004a552  br 0x0004a556
ram:0004a554  LAB_ram_0004a554: mov 0x0,r10
ram:0004a556  LAB_ram_0004a556: ld.w 0x8[sp],r28
ram:0004a55a  ld.w 0x4[sp],r29
ram:0004a55e  ld.w 0xc[sp],lp
ram:0004a562  addi 0x10,sp,sp
ram:0004a566  jmp [lp]
*/
