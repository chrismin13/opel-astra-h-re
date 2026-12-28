// FUN_ram_000b7c1a @ ram:000b7c1a  (124 bytes)

void FUN_ram_000b7c1a(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  iVar1 = (int)*(short *)(iVar1 + 0x18);
  puVar2 = (undefined1 *)FUN_ram_000b7afe(param_1,param_2);
  *puVar2 = param_3;
  if (iVar1 != 0) {
    iVar3 = FUN_ram_000baa34(iVar1);
    puVar5 = *(undefined4 **)(iVar3 + 8);
    uVar4 = FUN_ram_000baa34(iVar1);
    (*(code *)*puVar5)(uVar4,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b7c1a  addi -0x14,sp,sp
ram:000b7c1e  st.w lp,0x10[sp]
ram:000b7c22  st.w r26,0xc[sp]
ram:000b7c26  st.w r27,0x8[sp]
ram:000b7c2a  st.w r29,0x0[sp]
ram:000b7c2e  st.w r28,0x4[sp]
ram:000b7c32  mov r6,r28
ram:000b7c34  movhi 0x104,r0,r6
ram:000b7c38  ld.h 0x54ec[r6],r6
ram:000b7c3c  mov r8,r26
ram:000b7c3e  mov r7,r27
ram:000b7c40  jarl 0x000baa34,lp
ram:000b7c44  ld.h 0x18[r10],r29
ram:000b7c48  mov r28,r6
ram:000b7c4a  mov r27,r7
ram:000b7c4c  jarl 0x000b7afe,lp
ram:000b7c50  st.b r26,0x0[r10]
ram:000b7c54  cmp r0,r29
ram:000b7c56  be 0x000b7c7c
ram:000b7c58  mov r29,r6
ram:000b7c5a  jarl 0x000baa34,lp
ram:000b7c5e  ld.w 0x8[r10],r26
ram:000b7c62  mov r29,r6
ram:000b7c64  jarl 0x000baa34,lp
ram:000b7c68  mov r10,r6
ram:000b7c6a  mov r28,r7
ram:000b7c6c  ld.w 0x0[r26],r13
ram:000b7c70  mov r27,r8
ram:000b7c72  movhi 0xb,r0,lp
ram:000b7c76  movea 0x7c7c,lp,lp
ram:000b7c7a  jmp [r13]
ram:000b7c7c  LAB_ram_000b7c7c: ld.w 0xc[sp],r26
ram:000b7c80  ld.w 0x8[sp],r27
ram:000b7c84  ld.w 0x4[sp],r28
ram:000b7c88  ld.w 0x0[sp],r29
ram:000b7c8c  ld.w 0x10[sp],lp
ram:000b7c90  addi 0x14,sp,sp
ram:000b7c94  jmp [lp]
*/
