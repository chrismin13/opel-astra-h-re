// FUN_ram_000b61ca @ ram:000b61ca  (122 bytes)

void FUN_ram_000b61ca(int param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < DAT_ram_0104199c; iVar4 = iVar4 + 1) {
    sVar1 = (&DAT_ram_010419a0)[iVar4];
    if (bVar2) {
      FUN_ram_000b78ce(iVar3 + param_1,param_2,sVar1 + param_1);
    }
    bVar2 = (bool)(bVar2 ^ 1);
    iVar3 = (int)sVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000b61ca  addi -0x18,sp,sp
ram:000b61ce  st.w lp,0x14[sp]
ram:000b61d2  st.w r25,0x10[sp]
ram:000b61d6  st.w r26,0xc[sp]
ram:000b61da  st.w r27,0x8[sp]
ram:000b61de  st.w r28,0x4[sp]
ram:000b61e2  st.w r29,0x0[sp]
ram:000b61e6  mov r6,r26
ram:000b61e8  mov r7,r25
ram:000b61ea  mov 0x0,r6
ram:000b61ec  mov 0x0,r29
ram:000b61ee  mov 0x0,r28
ram:000b61f0  br 0x000b621a
ram:000b61f2  LAB_ram_000b61f2: mov r28,r17
ram:000b61f4  shl 0x1,r17
ram:000b61f6  movhi 0x104,r17,r17
ram:000b61fa  ld.h 0x19a0[r17],r27
ram:000b61fe  cmp r0,r29
ram:000b6200  be 0x000b620e
ram:000b6202  add r26,r6
ram:000b6204  mov r25,r7
ram:000b6206  mov r27,r8
ram:000b6208  add r26,r8
ram:000b620a  jarl 0x000b78ce,lp
ram:000b620e  LAB_ram_000b620e: xori 0x1,r29,r29
ram:000b6212  shl 0x18,r29
ram:000b6214  sar 0x18,r29
ram:000b6216  mov r27,r6
ram:000b6218  add 0x1,r28
ram:000b621a  LAB_ram_000b621a: movhi 0x104,r0,r10
ram:000b621e  ld.w 0x199c[r10],r10
ram:000b6222  cmp r10,r28
ram:000b6224  blt 0x000b61f2
ram:000b6226  ld.w 0x10[sp],r25
ram:000b622a  ld.w 0xc[sp],r26
ram:000b622e  ld.w 0x8[sp],r27
ram:000b6232  ld.w 0x4[sp],r28
ram:000b6236  ld.w 0x0[sp],r29
ram:000b623a  ld.w 0x14[sp],lp
ram:000b623e  addi 0x18,sp,sp
ram:000b6242  jmp [lp]
*/
