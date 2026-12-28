// CList_CheckRecords @ ram:000539ca  (130 bytes)

/* number of records must match */

char CList_CheckRecords(undefined4 param_1,int param_2,ushort param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  char cStack_19;
  
  uVar2 = 0;
  cStack_19 = '\x01';
  for (uVar3 = 9; (cStack_19 != '\0' && (uVar3 < (param_4 & 0xffff)));
      uVar3 = uVar3 + iVar1 & 0xffff) {
    uVar2 = uVar2 + 1 & 0xff;
    iVar1 = Wod_ItemRecordLength(uVar3 + param_2,(param_4 & 0xffff) - uVar3 & 0xffff,&cStack_19);
  }
  if (uVar2 != param_3) {
    cStack_19 = '\0';
  }
  return cStack_19;
}


/* ---- disassembly ----
ram:000539ca  addi -0x1c,sp,sp
ram:000539ce  st.w lp,0x18[sp]
ram:000539d2  st.w r25,0x14[sp]
ram:000539d6  st.w r26,0x10[sp]
ram:000539da  st.w r27,0xc[sp]
ram:000539de  st.w r28,0x8[sp]
ram:000539e2  st.w r29,0x4[sp]
ram:000539e6  mov r7,r25
ram:000539e8  mov r8,r26
ram:000539ea  zxh r26
ram:000539ec  mov r9,r27
ram:000539ee  zxh r27
ram:000539f0  mov 0x0,r28
ram:000539f2  mov 0x9,r29
ram:000539f4  mov 0x1,r17
ram:000539f6  st.b r17,0x3[sp]
ram:000539fa  br 0x00053a16
ram:000539fc  LAB_ram_000539fc: add 0x1,r28
ram:000539fe  zxb r28
ram:00053a00  mov r29,r6
ram:00053a02  add r25,r6
ram:00053a04  mov r27,r7
ram:00053a06  sub r29,r7
ram:00053a08  zxh r7
ram:00053a0a  movea 0x3,sp,r8
ram:00053a0e  jarl 0x0005fe42,lp
ram:00053a12  add r10,r29
ram:00053a14  zxh r29
ram:00053a16  LAB_ram_00053a16: ld.bu 0x3[sp],r10
ram:00053a1a  cmp r0,r10
ram:00053a1c  be 0x00053a22
ram:00053a1e  cmp r27,r29
ram:00053a20  bc 0x000539fc
ram:00053a22  LAB_ram_00053a22: cmp r26,r28
ram:00053a24  be 0x00053a2a
ram:00053a26  st.b r0,0x3[sp]
ram:00053a2a  LAB_ram_00053a2a: ld.w 0x14[sp],r25
ram:00053a2e  ld.w 0x10[sp],r26
ram:00053a32  ld.w 0xc[sp],r27
ram:00053a36  ld.w 0x8[sp],r28
ram:00053a3a  ld.w 0x4[sp],r29
ram:00053a3e  ld.w 0x18[sp],lp
ram:00053a42  ld.bu 0x3[sp],r10
ram:00053a46  addi 0x1c,sp,sp
ram:00053a4a  jmp [lp]
*/
