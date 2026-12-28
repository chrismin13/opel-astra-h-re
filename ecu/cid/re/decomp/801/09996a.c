// CFuSettings_SendHeader @ ram:0009996a  (146 bytes)

/* Header line refresh */

void CFuSettings_SendHeader(int param_1)

{
  uint uVar1;
  int iVar2;
  int *local_10;
  
  local_10 = (int *)FuRuCom_GetBuffer(0x1000);
  if (local_10 != (int *)0x0) {
    uVar1 = CSettingsScreen_SendHeader(param_1 + 0x80,*local_10);
    iVar2 = CSettingsRootScreen_SendHeader(param_1 + 0x62e8,(uVar1 & 0xffff) + *local_10);
    uVar1 = (uVar1 & 0xffff) + iVar2;
    if ((uVar1 & 0xffff) == 0) {
      FuRuCom_ReleaseBuffer(local_10);
    }
    else {
      *(short *)(local_10 + 1) = (short)uVar1;
      cs_call_subscribers(0x76,&local_10,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009996a  add -0x10,sp
ram:0009996c  st.w lp,0xc[sp]
ram:00099970  st.w r28,0x8[sp]
ram:00099974  st.w r29,0x4[sp]
ram:00099978  mov r6,r28
ram:0009997a  mov 0x0,r29
ram:0009997c  movea 0x1000,r0,r6
ram:00099980  jarl 0x0006d284,lp
ram:00099984  st.w r10,0x0[sp]
ram:00099988  ld.w 0x0[sp],r17
ram:0009998c  cmp r0,r17
ram:0009998e  be 0x000999ea
ram:00099990  movea 0x80,r28,r6
ram:00099994  ld.w 0x0[sp],r16
ram:00099998  ld.w 0x0[r16],r14
ram:0009999c  mov r29,r15
ram:0009999e  add r14,r15
ram:000999a0  mov r15,r7
ram:000999a2  jarl 0x0009d066,lp
ram:000999a6  add r10,r29
ram:000999a8  zxh r29
ram:000999aa  movea 0x62e8,r28,r6
ram:000999ae  ld.w 0x0[sp],r13
ram:000999b2  ld.w 0x0[r13],r11
ram:000999b6  mov r29,r12
ram:000999b8  add r11,r12
ram:000999ba  mov r12,r7
ram:000999bc  jarl 0x0009cafa,lp
ram:000999c0  add r10,r29
ram:000999c2  zxh r29
ram:000999c4  mov r29,r10
ram:000999c6  cmp r0,r10
ram:000999c8  be 0x000999e2
ram:000999ca  ld.w 0x0[sp],r17
ram:000999ce  st.h r29,0x4[r17]
ram:000999d2  movea 0x0,sp,r7
ram:000999d6  movea 0x76,r0,r6
ram:000999da  mov 0x4,r8
ram:000999dc  jarl 0x00039aae,lp
ram:000999e0  br 0x000999ea
ram:000999e2  LAB_ram_000999e2: ld.w 0x0[sp],r6
ram:000999e6  jarl 0x0006d2fc,lp
ram:000999ea  LAB_ram_000999ea: ld.w 0xc[sp],lp
ram:000999ee  ld.w 0x4[sp],r29
ram:000999f2  ld.w 0x8[sp],r28
ram:000999f6  addi 0x10,sp,sp
ram:000999fa  jmp [lp]
*/
