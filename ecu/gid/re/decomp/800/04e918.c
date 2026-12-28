// FUN_ram_0004e918 @ ram:0004e918  (102 bytes)

void FUN_ram_0004e918(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x17d);
  if (uVar2 < 0x20) {
    iVar3 = *(int *)(param_2 + 0x2c);
    *(undefined4 *)(uVar2 * 4 + param_1 + 0xfc) = *(undefined4 *)(uVar2 * 4 + param_1 + 0xf8);
    sVar1 = *(short *)(iVar3 + 0xf8);
    *(int *)(uVar2 * 4 + param_1 + 0xf8) = param_2;
    *(int *)(param_2 + 0x78) = param_1;
    (**(code **)(iVar3 + 0xfc))(sVar1 + param_2,param_1);
    *(char *)(param_1 + 0x17d) = *(char *)(param_1 + 0x17d) + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0004e918  add -0x8,sp
ram:0004e91a  st.w lp,0x4[sp]
ram:0004e91e  st.w r29,0x0[sp]
ram:0004e922  mov r6,r29
ram:0004e924  ld.bu 0x17d[r29],r11
ram:0004e928  addi -0x20,r11,r0
ram:0004e92c  bc 0x0004e972
ram:0004e92e  mov r11,r13
ram:0004e930  mov r13,r12
ram:0004e932  shl 0x2,r11
ram:0004e934  mov r11,r15
ram:0004e936  add r29,r11
ram:0004e938  ld.w 0xf8[r11],r10
ram:0004e93c  ld.w 0x2c[r7],r11
ram:0004e940  shl 0x2,r12
ram:0004e942  add r29,r15
ram:0004e944  st.w r10,0xfc[r15]
ram:0004e948  ld.h 0xf8[r11],r10
ram:0004e94c  add r29,r12
ram:0004e94e  st.w r7,0xf8[r12]
ram:0004e952  st.w r29,0x78[r7]
ram:0004e956  mov r10,r6
ram:0004e958  ld.w 0xfc[r11],r17
ram:0004e95c  add r7,r6
ram:0004e95e  mov r29,r7
ram:0004e960  mov 0x4e968,lp
ram:0004e966  jmp [r17]
ram:0004e968  ld.bu 0x17d[r29],r16
ram:0004e96c  add 0x1,r16
ram:0004e96e  st.b r16,0x17d[r29]
ram:0004e972  LAB_ram_0004e972: ld.w 0x0[sp],r29
ram:0004e976  ld.w 0x4[sp],lp
ram:0004e97a  add 0x8,sp
ram:0004e97c  jmp [lp]
*/
