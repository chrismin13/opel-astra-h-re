// FUN_ram_0004e93a @ ram:0004e93a  (102 bytes)

void FUN_ram_0004e93a(int param_1,int param_2)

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
ram:0004e93a  add -0x8,sp
ram:0004e93c  st.w lp,0x4[sp]
ram:0004e940  st.w r29,0x0[sp]
ram:0004e944  mov r6,r29
ram:0004e946  ld.bu 0x17d[r29],r11
ram:0004e94a  addi -0x20,r11,r0
ram:0004e94e  bc 0x0004e994
ram:0004e950  mov r11,r13
ram:0004e952  mov r13,r12
ram:0004e954  shl 0x2,r11
ram:0004e956  mov r11,r15
ram:0004e958  add r29,r11
ram:0004e95a  ld.w 0xf8[r11],r10
ram:0004e95e  ld.w 0x2c[r7],r11
ram:0004e962  shl 0x2,r12
ram:0004e964  add r29,r15
ram:0004e966  st.w r10,0xfc[r15]
ram:0004e96a  ld.h 0xf8[r11],r10
ram:0004e96e  add r29,r12
ram:0004e970  st.w r7,0xf8[r12]
ram:0004e974  st.w r29,0x78[r7]
ram:0004e978  mov r10,r6
ram:0004e97a  ld.w 0xfc[r11],r17
ram:0004e97e  add r7,r6
ram:0004e980  mov r29,r7
ram:0004e982  mov 0x4e98a,lp
ram:0004e988  jmp [r17]
ram:0004e98a  ld.bu 0x17d[r29],r16
ram:0004e98e  add 0x1,r16
ram:0004e990  st.b r16,0x17d[r29]
ram:0004e994  LAB_ram_0004e994: ld.w 0x0[sp],r29
ram:0004e998  ld.w 0x4[sp],lp
ram:0004e99c  add 0x8,sp
ram:0004e99e  jmp [lp]
*/
