// CMainScreen_Build @ ram:00093912  (170 bytes)

/* Screen, time, date and the icon of the blank page */

uint CMainScreen_Build(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = CWodTitleItem_Build(param_1 + 0x1a4c,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x1c5c,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    if (*(int *)(param_1 + 8) == param_1 + 0xc38) {
      iVar2 = CWodToneItem_Build(param_1 + 0x207c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00093912  addi -0x14,sp,sp
ram:00093916  st.w lp,0x10[sp]
ram:0009391a  st.w r26,0xc[sp]
ram:0009391e  st.w r27,0x8[sp]
ram:00093922  st.w r28,0x4[sp]
ram:00093926  st.w r29,0x0[sp]
ram:0009392a  mov r6,r28
ram:0009392c  mov r7,r26
ram:0009392e  mov r8,r10
ram:00093930  zxb r10
ram:00093932  mov r9,r27
ram:00093934  mov 0x0,r29
ram:00093936  mov r28,r6
ram:00093938  mov r26,r7
ram:0009393a  mov r10,r17
ram:0009393c  mov r17,r8
ram:0009393e  mov r27,r9
ram:00093940  jarl 0x0008e478,lp
ram:00093944  mov r10,r11
ram:00093946  mov r11,r29
ram:00093948  cmp 0x1,r26
ram:0009394a  be 0x00093950
ram:0009394c  cmp 0x3,r26
ram:0009394e  bne 0x0009399c
ram:00093950  LAB_ram_00093950: movea 0x1a4c,r28,r6
ram:00093954  mov r29,r16
ram:00093956  add r27,r16
ram:00093958  mov r16,r8
ram:0009395a  mov 0x4,r7
ram:0009395c  jarl 0x0008b15c,lp
ram:00093960  add r10,r29
ram:00093962  zxh r29
ram:00093964  movea 0x1c5c,r28,r6
ram:00093968  mov r29,r15
ram:0009396a  add r27,r15
ram:0009396c  mov r15,r8
ram:0009396e  mov 0x4,r7
ram:00093970  jarl 0x0008b15c,lp
ram:00093974  mov r10,r11
ram:00093976  add r11,r29
ram:00093978  zxh r29
ram:0009397a  movea 0xc38,r28,r14
ram:0009397e  ld.w 0x8[r28],r13
ram:00093982  cmp r14,r13
ram:00093984  bne 0x0009399c
ram:00093986  movea 0x207c,r28,r6
ram:0009398a  mov r29,r12
ram:0009398c  add r27,r12
ram:0009398e  mov r12,r8
ram:00093990  mov 0x7,r7
ram:00093992  jarl 0x0008b2d6,lp
ram:00093996  mov r10,r11
ram:00093998  add r11,r29
ram:0009399a  zxh r29
ram:0009399c  LAB_ram_0009399c: mov r29,r11
ram:0009399e  zxh r11
ram:000939a0  mov r11,r10
ram:000939a2  ld.w 0x10[sp],lp
ram:000939a6  ld.w 0x0[sp],r29
ram:000939aa  ld.w 0x4[sp],r28
ram:000939ae  ld.w 0x8[sp],r27
ram:000939b2  ld.w 0xc[sp],r26
ram:000939b6  addi 0x14,sp,sp
ram:000939ba  jmp [lp]
*/
