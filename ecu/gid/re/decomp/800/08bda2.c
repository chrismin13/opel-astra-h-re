// FUN_ram_0008bda2 @ ram:0008bda2  (118 bytes)

void FUN_ram_0008bda2(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 5);
  iVar4 = FUN_ram_000bd5de(param_2);
  if (iVar4 + (uint)bVar2 < 0xff) {
    cVar3 = FUN_ram_0008bf76(param_1,(uint)bVar1 * 2 + param_1 + 0x10,param_2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + cVar3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008bda2  addi -0x14,sp,sp
ram:0008bda6  st.w lp,0x10[sp]
ram:0008bdaa  st.w r26,0xc[sp]
ram:0008bdae  st.w r27,0x8[sp]
ram:0008bdb2  st.w r28,0x4[sp]
ram:0008bdb6  st.w r29,0x0[sp]
ram:0008bdba  mov r6,r29
ram:0008bdbc  mov r7,r27
ram:0008bdbe  ld.bu 0x5[r29],r15
ram:0008bdc2  mov r15,r16
ram:0008bdc4  shl 0x1,r16
ram:0008bdc6  mov r16,r17
ram:0008bdc8  movea 0x10,r29,r14
ram:0008bdcc  mov r17,r28
ram:0008bdce  add r14,r28
ram:0008bdd0  ld.bu 0x5[r29],r26
ram:0008bdd4  mov r27,r6
ram:0008bdd6  jarl 0x000bd5de,lp
ram:0008bdda  add r26,r10
ram:0008bddc  addi -0xff,r10,r0
ram:0008bde0  bc 0x0008bdfe
ram:0008bde2  mov r29,r6
ram:0008bde4  mov r28,r7
ram:0008bde6  mov r27,r8
ram:0008bde8  jarl 0x0008bf76,lp
ram:0008bdec  mov r10,r11
ram:0008bdee  ld.bu 0x5[r29],r10
ram:0008bdf2  add r11,r10
ram:0008bdf4  st.b r10,0x5[r29]
ram:0008bdf8  mov 0x1,r13
ram:0008bdfa  st.b r13,0x8[r29]
ram:0008bdfe  LAB_ram_0008bdfe: ld.w 0x10[sp],lp
ram:0008be02  ld.w 0x0[sp],r29
ram:0008be06  ld.w 0x4[sp],r28
ram:0008be0a  ld.w 0x8[sp],r27
ram:0008be0e  ld.w 0xc[sp],r26
ram:0008be12  addi 0x14,sp,sp
ram:0008be16  jmp [lp]
*/
