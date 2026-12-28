// FUN_ram_0008b94c @ ram:0008b94c  (118 bytes)

void FUN_ram_0008b94c(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 5);
  iVar4 = FUN_ram_000bd5de(param_2);
  if (iVar4 + (uint)bVar2 < 0x80) {
    cVar3 = FUN_ram_0008b8ae(param_1,(uint)bVar1 * 2 + param_1 + 0xc,param_2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + cVar3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b94c  addi -0x14,sp,sp
ram:0008b950  st.w lp,0x10[sp]
ram:0008b954  st.w r26,0xc[sp]
ram:0008b958  st.w r27,0x8[sp]
ram:0008b95c  st.w r28,0x4[sp]
ram:0008b960  st.w r29,0x0[sp]
ram:0008b964  mov r6,r29
ram:0008b966  mov r7,r27
ram:0008b968  ld.bu 0x5[r29],r15
ram:0008b96c  mov r15,r16
ram:0008b96e  shl 0x1,r16
ram:0008b970  mov r16,r17
ram:0008b972  movea 0xc,r29,r14
ram:0008b976  mov r17,r28
ram:0008b978  add r14,r28
ram:0008b97a  ld.bu 0x5[r29],r26
ram:0008b97e  mov r27,r6
ram:0008b980  jarl 0x000bd5de,lp
ram:0008b984  add r26,r10
ram:0008b986  addi -0x80,r10,r0
ram:0008b98a  bc 0x0008b9a8
ram:0008b98c  mov r29,r6
ram:0008b98e  mov r28,r7
ram:0008b990  mov r27,r8
ram:0008b992  jarl 0x0008b8ae,lp
ram:0008b996  mov r10,r11
ram:0008b998  ld.bu 0x5[r29],r10
ram:0008b99c  add r11,r10
ram:0008b99e  st.b r10,0x5[r29]
ram:0008b9a2  mov 0x1,r13
ram:0008b9a4  st.b r13,0x8[r29]
ram:0008b9a8  LAB_ram_0008b9a8: ld.w 0x10[sp],lp
ram:0008b9ac  ld.w 0x0[sp],r29
ram:0008b9b0  ld.w 0x4[sp],r28
ram:0008b9b4  ld.w 0x8[sp],r27
ram:0008b9b8  ld.w 0xc[sp],r26
ram:0008b9bc  addi 0x14,sp,sp
ram:0008b9c0  jmp [lp]
*/
