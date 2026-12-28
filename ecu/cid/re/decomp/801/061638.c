// CCGIStore_StoreHeader @ ram:00061638  (106 bytes)

void CCGIStore_StoreHeader(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = CCGIStore_Object(param_1,param_2 & 0xff);
  iVar2 = ((param_2 & 0xffff) - 0x80) * 0x12 + param_1 + 0x2944;
  if ((iVar1 != 0) && (iVar1 != iVar2)) {
    memcpy(iVar2,iVar1,0x12);
    *(int *)((param_2 & 0xffff) * 4 + param_1 + -0x1fc) = iVar2;
  }
  CCGIStore_Object(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00061638  add -0x10,sp
ram:0006163a  st.w lp,0xc[sp]
ram:0006163e  st.w r29,0x0[sp]
ram:00061642  st.w r27,0x8[sp]
ram:00061646  mov r6,r27
ram:00061648  st.w r28,0x4[sp]
ram:0006164c  zxh r7
ram:0006164e  mov r7,r28
ram:00061650  zxb r7
ram:00061652  jarl 0x000611a8,lp
ram:00061656  addi -0x80,r28,r29
ram:0006165a  mulu 0x12,r29,r0
ram:0006165e  mov r10,r7
ram:00061660  movea 0x2944,r27,r10
ram:00061664  add r10,r29
ram:00061666  cmp r0,r7
ram:00061668  be 0x00061682
ram:0006166a  cmp r29,r7
ram:0006166c  be 0x00061682
ram:0006166e  mov r29,r6
ram:00061670  movea 0x12,r0,r8
ram:00061674  jarl 0x000aacf8,lp
ram:00061678  mov r28,r15
ram:0006167a  shl 0x2,r15
ram:0006167c  add r27,r15
ram:0006167e  st.w r29,-0x1fc[r15]
ram:00061682  LAB_ram_00061682: mov r27,r6
ram:00061684  mov r28,r7
ram:00061686  zxb r7
ram:00061688  jarl 0x000611a8,lp
ram:0006168c  ld.w 0x8[sp],r27
ram:00061690  ld.w 0x4[sp],r28
ram:00061694  ld.w 0x0[sp],r29
ram:00061698  ld.w 0xc[sp],lp
ram:0006169c  addi 0x10,sp,sp
ram:000616a0  jmp [lp]
*/
