// FUN_ram_00055c10 @ ram:00055c10  (130 bytes)

char FUN_ram_00055c10(undefined4 param_1,int param_2,ushort param_3,uint param_4)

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
    iVar1 = FUN_ram_000613ac(uVar3 + param_2,(param_4 & 0xffff) - uVar3 & 0xffff,&cStack_19);
  }
  if (uVar2 != param_3) {
    cStack_19 = '\0';
  }
  return cStack_19;
}


/* ---- disassembly ----
ram:00055c10  addi -0x1c,sp,sp
ram:00055c14  st.w lp,0x18[sp]
ram:00055c18  st.w r25,0x14[sp]
ram:00055c1c  st.w r26,0x10[sp]
ram:00055c20  st.w r27,0xc[sp]
ram:00055c24  st.w r28,0x8[sp]
ram:00055c28  st.w r29,0x4[sp]
ram:00055c2c  mov r7,r25
ram:00055c2e  mov r8,r26
ram:00055c30  zxh r26
ram:00055c32  mov r9,r27
ram:00055c34  zxh r27
ram:00055c36  mov 0x0,r28
ram:00055c38  mov 0x9,r29
ram:00055c3a  mov 0x1,r17
ram:00055c3c  st.b r17,0x3[sp]
ram:00055c40  br 0x00055c5c
ram:00055c42  LAB_ram_00055c42: add 0x1,r28
ram:00055c44  zxb r28
ram:00055c46  mov r29,r6
ram:00055c48  add r25,r6
ram:00055c4a  mov r27,r7
ram:00055c4c  sub r29,r7
ram:00055c4e  zxh r7
ram:00055c50  movea 0x3,sp,r8
ram:00055c54  jarl 0x000613ac,lp
ram:00055c58  add r10,r29
ram:00055c5a  zxh r29
ram:00055c5c  LAB_ram_00055c5c: ld.bu 0x3[sp],r10
ram:00055c60  cmp r0,r10
ram:00055c62  be 0x00055c68
ram:00055c64  cmp r27,r29
ram:00055c66  bc 0x00055c42
ram:00055c68  LAB_ram_00055c68: cmp r26,r28
ram:00055c6a  be 0x00055c70
ram:00055c6c  st.b r0,0x3[sp]
ram:00055c70  LAB_ram_00055c70: ld.w 0x14[sp],r25
ram:00055c74  ld.w 0x10[sp],r26
ram:00055c78  ld.w 0xc[sp],r27
ram:00055c7c  ld.w 0x8[sp],r28
ram:00055c80  ld.w 0x4[sp],r29
ram:00055c84  ld.w 0x18[sp],lp
ram:00055c88  ld.bu 0x3[sp],r10
ram:00055c8c  addi 0x1c,sp,sp
ram:00055c90  jmp [lp]
*/
