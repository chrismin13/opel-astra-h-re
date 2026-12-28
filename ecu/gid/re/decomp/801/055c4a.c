// FUN_ram_00055c4a @ ram:00055c4a  (130 bytes)

char FUN_ram_00055c4a(undefined4 param_1,int param_2,ushort param_3,uint param_4)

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
    iVar1 = FUN_ram_000613e6(uVar3 + param_2,(param_4 & 0xffff) - uVar3 & 0xffff,&cStack_19);
  }
  if (uVar2 != param_3) {
    cStack_19 = '\0';
  }
  return cStack_19;
}


/* ---- disassembly ----
ram:00055c4a  addi -0x1c,sp,sp
ram:00055c4e  st.w lp,0x18[sp]
ram:00055c52  st.w r25,0x14[sp]
ram:00055c56  st.w r26,0x10[sp]
ram:00055c5a  st.w r27,0xc[sp]
ram:00055c5e  st.w r28,0x8[sp]
ram:00055c62  st.w r29,0x4[sp]
ram:00055c66  mov r7,r25
ram:00055c68  mov r8,r26
ram:00055c6a  zxh r26
ram:00055c6c  mov r9,r27
ram:00055c6e  zxh r27
ram:00055c70  mov 0x0,r28
ram:00055c72  mov 0x9,r29
ram:00055c74  mov 0x1,r17
ram:00055c76  st.b r17,0x3[sp]
ram:00055c7a  br 0x00055c96
ram:00055c7c  LAB_ram_00055c7c: add 0x1,r28
ram:00055c7e  zxb r28
ram:00055c80  mov r29,r6
ram:00055c82  add r25,r6
ram:00055c84  mov r27,r7
ram:00055c86  sub r29,r7
ram:00055c88  zxh r7
ram:00055c8a  movea 0x3,sp,r8
ram:00055c8e  jarl 0x000613e6,lp
ram:00055c92  add r10,r29
ram:00055c94  zxh r29
ram:00055c96  LAB_ram_00055c96: ld.bu 0x3[sp],r10
ram:00055c9a  cmp r0,r10
ram:00055c9c  be 0x00055ca2
ram:00055c9e  cmp r27,r29
ram:00055ca0  bc 0x00055c7c
ram:00055ca2  LAB_ram_00055ca2: cmp r26,r28
ram:00055ca4  be 0x00055caa
ram:00055ca6  st.b r0,0x3[sp]
ram:00055caa  LAB_ram_00055caa: ld.w 0x14[sp],r25
ram:00055cae  ld.w 0x10[sp],r26
ram:00055cb2  ld.w 0xc[sp],r27
ram:00055cb6  ld.w 0x8[sp],r28
ram:00055cba  ld.w 0x4[sp],r29
ram:00055cbe  ld.w 0x18[sp],lp
ram:00055cc2  ld.bu 0x3[sp],r10
ram:00055cc6  addi 0x1c,sp,sp
ram:00055cca  jmp [lp]
*/
