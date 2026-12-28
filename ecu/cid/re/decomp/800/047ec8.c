// Txt_ParseTab @ ram:00047ec8  (148 bytes)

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
ram:00047ec8  add -0x10,sp
ram:00047eca  st.w lp,0xc[sp]
ram:00047ece  st.w r29,0x4[sp]
ram:00047ed2  st.w r28,0x8[sp]
ram:00047ed6  mov r6,r28
ram:00047ed8  ld.w 0x4[r28],r13
ram:00047edc  zxh r7
ram:00047ede  mov r7,r17
ram:00047ee0  shl 0x1,r17
ram:00047ee2  add r13,r17
ram:00047ee4  ld.hu 0x0[r17],r10
ram:00047ee8  mov 0x0,r29
ram:00047eea  addi -0x6c,r10,r0
ram:00047eee  bne 0x00047f0c
ram:00047ef0  mov 0x1,r29
ram:00047ef2  zxh r29
ram:00047ef4  add 0x1,r7
ram:00047ef6  zxh r7
ram:00047ef8  movea 0x2,sp,r8
ram:00047efc  jarl 0x00047e7c,lp
ram:00047f00  mov r10,r14
ram:00047f02  cmp r0,r14
ram:00047f04  be 0x00047f42
ram:00047f06  movea 0x47,r28,r10
ram:00047f0a  br 0x00047f2e
ram:00047f0c  LAB_ram_00047f0c: addi -0x72,r10,r0
ram:00047f10  bne 0x00047f48
ram:00047f12  add 0x1,r29
ram:00047f14  zxh r29
ram:00047f16  mov r28,r6
ram:00047f18  add 0x1,r7
ram:00047f1a  zxh r7
ram:00047f1c  movea 0x2,sp,r8
ram:00047f20  jarl 0x00047e7c,lp
ram:00047f24  mov r10,r14
ram:00047f26  cmp r0,r14
ram:00047f28  be 0x00047f42
ram:00047f2a  movea 0x48,r28,r10
ram:00047f2e  LAB_ram_00047f2e: mov 0x1,r12
ram:00047f30  st.b r12,0x0[r10]
ram:00047f34  ld.hu 0x2[sp],r17
ram:00047f38  add r14,r29
ram:00047f3a  zxh r29
ram:00047f3c  shl 0x2,r17
ram:00047f3e  st.h r17,0x4a[r28]
ram:00047f42  LAB_ram_00047f42: mov r29,r10
ram:00047f44  zxh r10
ram:00047f46  br 0x00047f4a
ram:00047f48  LAB_ram_00047f48: mov 0x0,r10
ram:00047f4a  LAB_ram_00047f4a: ld.w 0x8[sp],r28
ram:00047f4e  ld.w 0x4[sp],r29
ram:00047f52  ld.w 0xc[sp],lp
ram:00047f56  addi 0x10,sp,sp
ram:00047f5a  jmp [lp]
*/
