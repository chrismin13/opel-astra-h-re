// FUN_ram_000556d0 @ ram:000556d0  (176 bytes)

void FUN_ram_000556d0(int param_1,undefined2 param_2,undefined1 param_3)

{
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0002ed06(DAT_ram_0100042c,8);
    log_printf("SendListEntriesRequired() startpos=%d, nrItems=%d\r\n",param_2,param_3);
    uStack_17 = 0xb0;
    uStack_16 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x916) >> 8);
    local_18 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    uStack_15 = (undefined1)*(undefined2 *)(param_1 + 0x916);
    uStack_12 = (undefined1)param_2;
    uStack_13 = (undefined1)((ushort)param_2 >> 8);
    *(undefined2 *)(param_1 + 0x932) = param_2;
    *(undefined1 *)(param_1 + 0x934) = param_3;
    uStack_14 = param_3;
    FUN_ram_00038f84(&DAT_ram_01028918,0x1194,param_1);
    cs_post_message(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:000556d0  addi -0x18,sp,sp
ram:000556d4  st.w lp,0x14[sp]
ram:000556d8  st.w r28,0xc[sp]
ram:000556dc  mov r7,r28
ram:000556de  st.w r27,0x10[sp]
ram:000556e2  st.w r29,0x8[sp]
ram:000556e6  mov r6,r29
ram:000556e8  ld.w 0x78[r29],r17
ram:000556ec  zxh r28
ram:000556ee  mov r8,r27
ram:000556f0  zxb r27
ram:000556f2  cmp r0,r17
ram:000556f4  be 0x0005576a
ram:000556f6  movhi 0x100,r0,r6
ram:000556fa  ld.w 0x42c[r6],r6
ram:000556fe  mov 0x8,r7
ram:00055700  jarl 0x0002ed06,lp
ram:00055704  mov r28,r7
ram:00055706  mov r27,r8
ram:00055708  mov 0xce6e8,r6
ram:0005570e  jarl 0x0002ed62,lp
ram:00055712  ld.hu 0x916[r29],r12
ram:00055716  movea 0xb0,r0,r13
ram:0005571a  st.b r13,0x1[sp]
ram:0005571e  ld.w 0x78[r29],r14
ram:00055722  mov r12,r16
ram:00055724  shr 0x8,r16
ram:00055726  st.b r16,0x2[sp]
ram:0005572a  ld.bu 0x17c[r14],r14
ram:0005572e  st.b r12,0x3[sp]
ram:00055732  st.b r27,0x4[sp]
ram:00055736  st.b r28,0x6[sp]
ram:0005573a  st.b r14,0x0[sp]
ram:0005573e  mov r28,r14
ram:00055740  shr 0x8,r14
ram:00055742  st.b r14,0x5[sp]
ram:00055746  st.h r28,0x932[r29]
ram:0005574a  st.b r27,0x934[r29]
ram:0005574e  mov r29,r8
ram:00055750  mov 0x1028918,r6
ram:00055756  movea 0x1194,r0,r7
ram:0005575a  jarl 0x00038f84,lp
ram:0005575e  mov sp,r7
ram:00055760  movea 0x79,r0,r6
ram:00055764  mov 0x7,r8
ram:00055766  jarl 0x0003a4e6,lp
ram:0005576a  LAB_ram_0005576a: ld.w 0x10[sp],r27
ram:0005576e  ld.w 0xc[sp],r28
ram:00055772  ld.w 0x8[sp],r29
ram:00055776  ld.w 0x14[sp],lp
ram:0005577a  addi 0x18,sp,sp
ram:0005577e  jmp [lp]
*/
