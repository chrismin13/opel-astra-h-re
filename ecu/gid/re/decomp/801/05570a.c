// FUN_ram_0005570a @ ram:0005570a  (176 bytes)

void FUN_ram_0005570a(int param_1,undefined2 param_2,undefined1 param_3)

{
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0002ea64(DAT_ram_01000430,8);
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
    FUN_ram_00038ce2(&DAT_ram_01028a48,0x1194,param_1);
    cs_post_message(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:0005570a  addi -0x18,sp,sp
ram:0005570e  st.w lp,0x14[sp]
ram:00055712  st.w r28,0xc[sp]
ram:00055716  mov r7,r28
ram:00055718  st.w r27,0x10[sp]
ram:0005571c  st.w r29,0x8[sp]
ram:00055720  mov r6,r29
ram:00055722  ld.w 0x78[r29],r17
ram:00055726  zxh r28
ram:00055728  mov r8,r27
ram:0005572a  zxb r27
ram:0005572c  cmp r0,r17
ram:0005572e  be 0x000557a4
ram:00055730  movhi 0x100,r0,r6
ram:00055734  ld.w 0x430[r6],r6
ram:00055738  mov 0x8,r7
ram:0005573a  jarl 0x0002ea64,lp
ram:0005573e  mov r28,r7
ram:00055740  mov r27,r8
ram:00055742  mov 0xcf70c,r6
ram:00055748  jarl 0x0002eac0,lp
ram:0005574c  ld.hu 0x916[r29],r12
ram:00055750  movea 0xb0,r0,r13
ram:00055754  st.b r13,0x1[sp]
ram:00055758  ld.w 0x78[r29],r14
ram:0005575c  mov r12,r16
ram:0005575e  shr 0x8,r16
ram:00055760  st.b r16,0x2[sp]
ram:00055764  ld.bu 0x17c[r14],r14
ram:00055768  st.b r12,0x3[sp]
ram:0005576c  st.b r27,0x4[sp]
ram:00055770  st.b r28,0x6[sp]
ram:00055774  st.b r14,0x0[sp]
ram:00055778  mov r28,r14
ram:0005577a  shr 0x8,r14
ram:0005577c  st.b r14,0x5[sp]
ram:00055780  st.h r28,0x932[r29]
ram:00055784  st.b r27,0x934[r29]
ram:00055788  mov r29,r8
ram:0005578a  mov 0x1028a48,r6
ram:00055790  movea 0x1194,r0,r7
ram:00055794  jarl 0x00038ce2,lp
ram:00055798  mov sp,r7
ram:0005579a  movea 0x79,r0,r6
ram:0005579e  mov 0x7,r8
ram:000557a0  jarl 0x0003a250,lp
ram:000557a4  LAB_ram_000557a4: ld.w 0x10[sp],r27
ram:000557a8  ld.w 0xc[sp],r28
ram:000557ac  ld.w 0x8[sp],r29
ram:000557b0  ld.w 0x14[sp],lp
ram:000557b4  addi 0x18,sp,sp
ram:000557b8  jmp [lp]
*/
