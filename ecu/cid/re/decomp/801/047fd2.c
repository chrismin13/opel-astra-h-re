// Txt_ParseTab @ ram:00047fd2  (148 bytes)

/* tab stop: l<n>m = text starts at column n*2, r<n>m = text ends at column n*2 */

uint Txt_ParseTab(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  short sStack_e;
  
  param_2 = param_2 & 0xffff;
  sVar1 = *(short *)(param_2 * 2 + *(int *)(param_1 + 4));
  if (sVar1 == 0x6c) {
    iVar2 = Txt_ParseNumber(param_1,param_2 + 1 & 0xffff,&sStack_e);
    if (iVar2 == 0) {
      return 1;
    }
    puVar3 = (undefined1 *)(param_1 + 0x47);
  }
  else {
    if (sVar1 != 0x72) {
      return 0;
    }
    iVar2 = Txt_ParseNumber(param_1,param_2 + 1 & 0xffff,&sStack_e);
    if (iVar2 == 0) {
      return 1;
    }
    puVar3 = (undefined1 *)(param_1 + 0x48);
  }
  *puVar3 = 1;
  *(short *)(param_1 + 0x4a) = sStack_e << 2;
  return iVar2 + 1U & 0xffff;
}


/* ---- disassembly ----
ram:00047fd2  add -0x10,sp
ram:00047fd4  st.w lp,0xc[sp]
ram:00047fd8  st.w r29,0x4[sp]
ram:00047fdc  st.w r28,0x8[sp]
ram:00047fe0  mov r6,r28
ram:00047fe2  ld.w 0x4[r28],r13
ram:00047fe6  zxh r7
ram:00047fe8  mov r7,r17
ram:00047fea  shl 0x1,r17
ram:00047fec  add r13,r17
ram:00047fee  ld.hu 0x0[r17],r10
ram:00047ff2  mov 0x0,r29
ram:00047ff4  addi -0x6c,r10,r0
ram:00047ff8  bne 0x00048016
ram:00047ffa  mov 0x1,r29
ram:00047ffc  zxh r29
ram:00047ffe  add 0x1,r7
ram:00048000  zxh r7
ram:00048002  movea 0x2,sp,r8
ram:00048006  jarl 0x00047f86,lp
ram:0004800a  mov r10,r14
ram:0004800c  cmp r0,r14
ram:0004800e  be 0x0004804c
ram:00048010  movea 0x47,r28,r10
ram:00048014  br 0x00048038
ram:00048016  LAB_ram_00048016: addi -0x72,r10,r0
ram:0004801a  bne 0x00048052
ram:0004801c  add 0x1,r29
ram:0004801e  zxh r29
ram:00048020  mov r28,r6
ram:00048022  add 0x1,r7
ram:00048024  zxh r7
ram:00048026  movea 0x2,sp,r8
ram:0004802a  jarl 0x00047f86,lp
ram:0004802e  mov r10,r14
ram:00048030  cmp r0,r14
ram:00048032  be 0x0004804c
ram:00048034  movea 0x48,r28,r10
ram:00048038  LAB_ram_00048038: mov 0x1,r12
ram:0004803a  st.b r12,0x0[r10]
ram:0004803e  ld.hu 0x2[sp],r17
ram:00048042  add r14,r29
ram:00048044  zxh r29
ram:00048046  shl 0x2,r17
ram:00048048  st.h r17,0x4a[r28]
ram:0004804c  LAB_ram_0004804c: mov r29,r10
ram:0004804e  zxh r10
ram:00048050  br 0x00048054
ram:00048052  LAB_ram_00048052: mov 0x0,r10
ram:00048054  LAB_ram_00048054: ld.w 0x8[sp],r28
ram:00048058  ld.w 0x4[sp],r29
ram:0004805c  ld.w 0xc[sp],lp
ram:00048060  addi 0x10,sp,sp
ram:00048064  jmp [lp]
*/
