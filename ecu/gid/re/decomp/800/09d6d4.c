// FUN_ram_0009d6d4 @ ram:0009d6d4  (174 bytes)

uint FUN_ram_0009d6d4(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008b416(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008b416(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008b416(param_1 + 0xa0,4,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009d6d4  addi -0x18,sp,sp
ram:0009d6d8  st.w lp,0x14[sp]
ram:0009d6dc  st.w r25,0x10[sp]
ram:0009d6e0  st.w r26,0xc[sp]
ram:0009d6e4  st.w r27,0x8[sp]
ram:0009d6e8  st.w r28,0x4[sp]
ram:0009d6ec  st.w r29,0x0[sp]
ram:0009d6f0  mov r6,r27
ram:0009d6f2  mov r7,r25
ram:0009d6f4  mov r8,r28
ram:0009d6f6  zxb r28
ram:0009d6f8  mov r9,r26
ram:0009d6fa  mov 0x0,r29
ram:0009d6fc  mov r27,r6
ram:0009d6fe  mov r25,r7
ram:0009d700  mov r28,r17
ram:0009d702  mov r17,r8
ram:0009d704  mov r26,r9
ram:0009d706  jarl 0x0008e92c,lp
ram:0009d70a  mov r10,r11
ram:0009d70c  mov r11,r29
ram:0009d70e  cmp 0x3,r25
ram:0009d710  bne 0x0009d75c
ram:0009d712  movea 0xc0,r27,r6
ram:0009d716  mov r28,r16
ram:0009d718  mov r16,r8
ram:0009d71a  mov r29,r15
ram:0009d71c  add r26,r15
ram:0009d71e  mov r15,r9
ram:0009d720  mov 0x3,r7
ram:0009d722  jarl 0x0008b416,lp
ram:0009d726  add r10,r29
ram:0009d728  zxh r29
ram:0009d72a  movea 0xb0,r27,r6
ram:0009d72e  mov r28,r14
ram:0009d730  mov r14,r8
ram:0009d732  mov r29,r13
ram:0009d734  add r26,r13
ram:0009d736  mov r13,r9
ram:0009d738  mov 0x3,r7
ram:0009d73a  jarl 0x0008b416,lp
ram:0009d73e  add r10,r29
ram:0009d740  zxh r29
ram:0009d742  movea 0xa0,r27,r6
ram:0009d746  mov r28,r12
ram:0009d748  mov r12,r8
ram:0009d74a  mov r29,r11
ram:0009d74c  add r26,r11
ram:0009d74e  mov r11,r9
ram:0009d750  mov 0x4,r7
ram:0009d752  jarl 0x0008b416,lp
ram:0009d756  mov r10,r11
ram:0009d758  add r11,r29
ram:0009d75a  zxh r29
ram:0009d75c  LAB_ram_0009d75c: mov r29,r10
ram:0009d75e  mov r10,r11
ram:0009d760  zxh r11
ram:0009d762  mov r11,r10
ram:0009d764  ld.w 0x14[sp],lp
ram:0009d768  ld.w 0x0[sp],r29
ram:0009d76c  ld.w 0x4[sp],r28
ram:0009d770  ld.w 0x8[sp],r27
ram:0009d774  ld.w 0xc[sp],r26
ram:0009d778  ld.w 0x10[sp],r25
ram:0009d77c  addi 0x18,sp,sp
ram:0009d780  jmp [lp]
*/
