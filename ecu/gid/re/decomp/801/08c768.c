// FUN_ram_0008c768 @ ram:0008c768  (118 bytes)

void FUN_ram_0008c768(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 5);
  iVar4 = FUN_ram_000be49e(param_2);
  if (iVar4 + (uint)bVar2 < 0xff) {
    cVar3 = FUN_ram_0008c93c(param_1,(uint)bVar1 * 2 + param_1 + 0x10,param_2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + cVar3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c768  addi -0x14,sp,sp
ram:0008c76c  st.w lp,0x10[sp]
ram:0008c770  st.w r26,0xc[sp]
ram:0008c774  st.w r27,0x8[sp]
ram:0008c778  st.w r28,0x4[sp]
ram:0008c77c  st.w r29,0x0[sp]
ram:0008c780  mov r6,r29
ram:0008c782  mov r7,r27
ram:0008c784  ld.bu 0x5[r29],r15
ram:0008c788  mov r15,r16
ram:0008c78a  shl 0x1,r16
ram:0008c78c  mov r16,r17
ram:0008c78e  movea 0x10,r29,r14
ram:0008c792  mov r17,r28
ram:0008c794  add r14,r28
ram:0008c796  ld.bu 0x5[r29],r26
ram:0008c79a  mov r27,r6
ram:0008c79c  jarl 0x000be49e,lp
ram:0008c7a0  add r26,r10
ram:0008c7a2  addi -0xff,r10,r0
ram:0008c7a6  bc 0x0008c7c4
ram:0008c7a8  mov r29,r6
ram:0008c7aa  mov r28,r7
ram:0008c7ac  mov r27,r8
ram:0008c7ae  jarl 0x0008c93c,lp
ram:0008c7b2  mov r10,r11
ram:0008c7b4  ld.bu 0x5[r29],r10
ram:0008c7b8  add r11,r10
ram:0008c7ba  st.b r10,0x5[r29]
ram:0008c7be  mov 0x1,r13
ram:0008c7c0  st.b r13,0x8[r29]
ram:0008c7c4  LAB_ram_0008c7c4: ld.w 0x10[sp],lp
ram:0008c7c8  ld.w 0x0[sp],r29
ram:0008c7cc  ld.w 0x4[sp],r28
ram:0008c7d0  ld.w 0x8[sp],r27
ram:0008c7d4  ld.w 0xc[sp],r26
ram:0008c7d8  addi 0x14,sp,sp
ram:0008c7dc  jmp [lp]
*/
