// CCGIStore_StoreHeader @ ram:00061516  (106 bytes)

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
ram:00061516  add -0x10,sp
ram:00061518  st.w lp,0xc[sp]
ram:0006151c  st.w r29,0x0[sp]
ram:00061520  st.w r27,0x8[sp]
ram:00061524  mov r6,r27
ram:00061526  st.w r28,0x4[sp]
ram:0006152a  zxh r7
ram:0006152c  mov r7,r28
ram:0006152e  zxb r7
ram:00061530  jarl 0x00061086,lp
ram:00061534  addi -0x80,r28,r29
ram:00061538  mulu 0x12,r29,r0
ram:0006153c  mov r10,r7
ram:0006153e  movea 0x2944,r27,r10
ram:00061542  add r10,r29
ram:00061544  cmp r0,r7
ram:00061546  be 0x00061560
ram:00061548  cmp r29,r7
ram:0006154a  be 0x00061560
ram:0006154c  mov r29,r6
ram:0006154e  movea 0x12,r0,r8
ram:00061552  jarl 0x000a9e48,lp
ram:00061556  mov r28,r15
ram:00061558  shl 0x2,r15
ram:0006155a  add r27,r15
ram:0006155c  st.w r29,-0x1fc[r15]
ram:00061560  LAB_ram_00061560: mov r27,r6
ram:00061562  mov r28,r7
ram:00061564  zxb r7
ram:00061566  jarl 0x00061086,lp
ram:0006156a  ld.w 0x8[sp],r27
ram:0006156e  ld.w 0x4[sp],r28
ram:00061572  ld.w 0x0[sp],r29
ram:00061576  ld.w 0xc[sp],lp
ram:0006157a  addi 0x10,sp,sp
ram:0006157e  jmp [lp]
*/
