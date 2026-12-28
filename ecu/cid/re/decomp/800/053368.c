// CList_RequestEntries @ ram:00053368  (176 bytes)

/* message 79/B0 to the radio: list id, number of entries, start position; waits at most 4500 ms */

void CList_RequestEntries(int param_1,undefined2 param_2,undefined1 param_3)

{
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    log_begin_module(DAT_ram_01080410,8);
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
    TimerObj_start(&DAT_ram_010a8f68,0x1194,param_1);
    cs_call_subscribers(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:00053368  addi -0x18,sp,sp
ram:0005336c  st.w lp,0x14[sp]
ram:00053370  st.w r28,0xc[sp]
ram:00053374  mov r7,r28
ram:00053376  st.w r27,0x10[sp]
ram:0005337a  st.w r29,0x8[sp]
ram:0005337e  mov r6,r29
ram:00053380  ld.w 0x78[r29],r17
ram:00053384  zxh r28
ram:00053386  mov r8,r27
ram:00053388  zxb r27
ram:0005338a  cmp r0,r17
ram:0005338c  be 0x00053402
ram:0005338e  movhi 0x108,r0,r6
ram:00053392  ld.w 0x410[r6],r6
ram:00053396  mov 0x8,r7
ram:00053398  jarl 0x0002e1c2,lp
ram:0005339c  mov r28,r7
ram:0005339e  mov r27,r8
ram:000533a0  mov 0xc8174,r6
ram:000533a6  jarl 0x0002e21e,lp
ram:000533aa  ld.hu 0x916[r29],r12
ram:000533ae  movea 0xb0,r0,r13
ram:000533b2  st.b r13,0x1[sp]
ram:000533b6  ld.w 0x78[r29],r14
ram:000533ba  mov r12,r16
ram:000533bc  shr 0x8,r16
ram:000533be  st.b r16,0x2[sp]
ram:000533c2  ld.bu 0x17c[r14],r14
ram:000533c6  st.b r12,0x3[sp]
ram:000533ca  st.b r27,0x4[sp]
ram:000533ce  st.b r28,0x6[sp]
ram:000533d2  st.b r14,0x0[sp]
ram:000533d6  mov r28,r14
ram:000533d8  shr 0x8,r14
ram:000533da  st.b r14,0x5[sp]
ram:000533de  st.h r28,0x932[r29]
ram:000533e2  st.b r27,0x934[r29]
ram:000533e6  mov r29,r8
ram:000533e8  mov 0x10a8f68,r6
ram:000533ee  movea 0x1194,r0,r7
ram:000533f2  jarl 0x0003852e,lp
ram:000533f6  mov sp,r7
ram:000533f8  movea 0x79,r0,r6
ram:000533fc  mov 0x7,r8
ram:000533fe  jarl 0x00039a90,lp
ram:00053402  LAB_ram_00053402: ld.w 0x10[sp],r27
ram:00053406  ld.w 0xc[sp],r28
ram:0005340a  ld.w 0x8[sp],r29
ram:0005340e  ld.w 0x14[sp],lp
ram:00053412  addi 0x18,sp,sp
ram:00053416  jmp [lp]
*/
