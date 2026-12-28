// ListView_ScrollDown @ ram:0005228c  (130 bytes)

void ListView_ScrollDown(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) + -2;
  if (*(char *)(param_1 + 0x12) != '\0') {
    iVar4 = *(int *)(param_1 + 4);
  }
  iVar2 = 0;
  iVar3 = iVar4;
  while ((iVar3 = iVar3 + 1, iVar3 <= (int)((param_2 & 0xffff) + iVar4) &&
         (iVar1 = ListView_Loaded(param_1,iVar3), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
  return;
}


/* ---- disassembly ----
ram:0005228c  addi -0x18,sp,sp
ram:00052290  st.w lp,0x14[sp]
ram:00052294  st.w r25,0x10[sp]
ram:00052298  st.w r26,0xc[sp]
ram:0005229c  st.w r27,0x8[sp]
ram:000522a0  st.w r28,0x4[sp]
ram:000522a4  st.w r29,0x0[sp]
ram:000522a8  mov r6,r29
ram:000522aa  ld.w 0xc[r29],r17
ram:000522ae  ld.w 0x4[r29],r10
ram:000522b2  ld.bu 0x12[r29],r16
ram:000522b6  mov r7,r25
ram:000522b8  add r10,r17
ram:000522ba  addi -0x2,r17,r28
ram:000522be  zxh r25
ram:000522c0  cmp r0,r16
ram:000522c2  be 0x000522c6
ram:000522c4  mov r10,r28
ram:000522c6  LAB_ram_000522c6: mov 0x0,r26
ram:000522c8  addi 0x1,r28,r27
ram:000522cc  br 0x000522de
ram:000522ce  LAB_ram_000522ce: mov r29,r6
ram:000522d0  mov r27,r7
ram:000522d2  jarl 0x00052110,lp
ram:000522d6  cmp r0,r10
ram:000522d8  be 0x000522e6
ram:000522da  add 0x1,r26
ram:000522dc  add 0x1,r27
ram:000522de  LAB_ram_000522de: mov r25,r15
ram:000522e0  add r28,r15
ram:000522e2  cmp r15,r27
ram:000522e4  ble 0x000522ce
ram:000522e6  LAB_ram_000522e6: ld.w 0x4[r29],r13
ram:000522ea  add r26,r13
ram:000522ec  st.w r13,0x4[r29]
ram:000522f0  ld.w 0x10[sp],r25
ram:000522f4  ld.w 0xc[sp],r26
ram:000522f8  ld.w 0x8[sp],r27
ram:000522fc  ld.w 0x4[sp],r28
ram:00052300  ld.w 0x0[sp],r29
ram:00052304  ld.w 0x14[sp],lp
ram:00052308  addi 0x18,sp,sp
ram:0005230c  jmp [lp]
*/
