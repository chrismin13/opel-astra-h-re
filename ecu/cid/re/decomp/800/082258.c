// CTimerOptScreen_BuildUpdate @ ram:00082258  (226 bytes)

/* Screen data plus title and tone item on opening and every 2000 ms */

uint CTimerOptScreen_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((*(uint *)(param_1 + 0x54c) <= DAT_ram_010d3fac) && (param_2 != 0)) {
      *(uint *)(param_1 + 0x54c) = DAT_ram_010d3fac + 2000;
      iVar2 = CWodToneItem_Build(param_1 + 0x760,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x550,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = CWodToneItem_Build(param_1 + 0x760,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x550,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00082258  addi -0x14,sp,sp
ram:0008225c  st.w lp,0x10[sp]
ram:00082260  st.w r26,0xc[sp]
ram:00082264  st.w r27,0x8[sp]
ram:00082268  st.w r28,0x4[sp]
ram:0008226c  st.w r29,0x0[sp]
ram:00082270  mov r6,r28
ram:00082272  mov r7,r27
ram:00082274  mov r8,r10
ram:00082276  zxb r10
ram:00082278  mov r9,r26
ram:0008227a  mov r28,r6
ram:0008227c  mov r27,r7
ram:0008227e  mov r10,r17
ram:00082280  mov r17,r8
ram:00082282  mov r26,r9
ram:00082284  jarl 0x0008d9ca,lp
ram:00082288  mov r10,r11
ram:0008228a  mov r11,r29
ram:0008228c  mov r29,r16
ram:0008228e  cmp r0,r16
ram:00082290  bnh 0x000822ca
ram:00082292  cmp 0x1,r27
ram:00082294  be 0x0008229e
ram:00082296  cmp 0x3,r27
ram:00082298  be 0x0008229e
ram:0008229a  cmp 0x2,r27
ram:0008229c  bne 0x000822ca
ram:0008229e  LAB_ram_0008229e: movea 0x760,r28,r6
ram:000822a2  mov r29,r15
ram:000822a4  add r26,r15
ram:000822a6  mov r15,r8
ram:000822a8  mov 0x7,r7
ram:000822aa  jarl 0x0008a828,lp
ram:000822ae  add r10,r29
ram:000822b0  zxh r29
ram:000822b2  movea 0x550,r28,r6
ram:000822b6  mov r29,r14
ram:000822b8  add r26,r14
ram:000822ba  mov r14,r8
ram:000822bc  mov 0x5,r7
ram:000822be  jarl 0x0008a6ae,lp
ram:000822c2  mov r10,r11
ram:000822c4  add r11,r29
ram:000822c6  zxh r29
ram:000822c8  br 0x00082318
ram:000822ca  LAB_ram_000822ca: movhi 0x10d,r0,r13
ram:000822ce  ld.w 0x3fac[r13],r13
ram:000822d2  ld.w 0x54c[r28],r12
ram:000822d6  cmp r13,r12
ram:000822d8  bh 0x00082318
ram:000822da  cmp r0,r27
ram:000822dc  be 0x00082318
ram:000822de  movhi 0x10d,r0,r11
ram:000822e2  ld.w 0x3fac[r11],r11
ram:000822e6  addi 0x7d0,r11,r11
ram:000822ea  st.w r11,0x54c[r28]
ram:000822ee  movea 0x760,r28,r6
ram:000822f2  mov r29,r10
ram:000822f4  add r26,r10
ram:000822f6  mov r10,r8
ram:000822f8  mov 0x7,r7
ram:000822fa  jarl 0x0008a828,lp
ram:000822fe  add r10,r29
ram:00082300  zxh r29
ram:00082302  movea 0x550,r28,r6
ram:00082306  mov r29,r17
ram:00082308  add r26,r17
ram:0008230a  mov r17,r8
ram:0008230c  mov 0x5,r7
ram:0008230e  jarl 0x0008a6ae,lp
ram:00082312  mov r10,r11
ram:00082314  add r11,r29
ram:00082316  zxh r29
ram:00082318  LAB_ram_00082318: mov r29,r16
ram:0008231a  mov r16,r11
ram:0008231c  zxh r11
ram:0008231e  mov r11,r10
ram:00082320  ld.w 0x10[sp],lp
ram:00082324  ld.w 0x0[sp],r29
ram:00082328  ld.w 0x4[sp],r28
ram:0008232c  ld.w 0x8[sp],r27
ram:00082330  ld.w 0xc[sp],r26
ram:00082334  addi 0x14,sp,sp
ram:00082338  jmp [lp]
*/
