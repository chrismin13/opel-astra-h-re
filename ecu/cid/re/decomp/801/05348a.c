// CList_RequestEntries @ ram:0005348a  (176 bytes)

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
    TimerObj_start(&DAT_ram_010a9094,0x1194,param_1);
    cs_call_subscribers(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:0005348a  addi -0x18,sp,sp
ram:0005348e  st.w lp,0x14[sp]
ram:00053492  st.w r28,0xc[sp]
ram:00053496  mov r7,r28
ram:00053498  st.w r27,0x10[sp]
ram:0005349c  st.w r29,0x8[sp]
ram:000534a0  mov r6,r29
ram:000534a2  ld.w 0x78[r29],r17
ram:000534a6  zxh r28
ram:000534a8  mov r8,r27
ram:000534aa  zxb r27
ram:000534ac  cmp r0,r17
ram:000534ae  be 0x00053524
ram:000534b0  movhi 0x108,r0,r6
ram:000534b4  ld.w 0x410[r6],r6
ram:000534b8  mov 0x8,r7
ram:000534ba  jarl 0x0002e1d4,lp
ram:000534be  mov r28,r7
ram:000534c0  mov r27,r8
ram:000534c2  mov 0xc90b0,r6
ram:000534c8  jarl 0x0002e230,lp
ram:000534cc  ld.hu 0x916[r29],r12
ram:000534d0  movea 0xb0,r0,r13
ram:000534d4  st.b r13,0x1[sp]
ram:000534d8  ld.w 0x78[r29],r14
ram:000534dc  mov r12,r16
ram:000534de  shr 0x8,r16
ram:000534e0  st.b r16,0x2[sp]
ram:000534e4  ld.bu 0x17c[r14],r14
ram:000534e8  st.b r12,0x3[sp]
ram:000534ec  st.b r27,0x4[sp]
ram:000534f0  st.b r28,0x6[sp]
ram:000534f4  st.b r14,0x0[sp]
ram:000534f8  mov r28,r14
ram:000534fa  shr 0x8,r14
ram:000534fc  st.b r14,0x5[sp]
ram:00053500  st.h r28,0x932[r29]
ram:00053504  st.b r27,0x934[r29]
ram:00053508  mov r29,r8
ram:0005350a  mov 0x10a9094,r6
ram:00053510  movea 0x1194,r0,r7
ram:00053514  jarl 0x00038540,lp
ram:00053518  mov sp,r7
ram:0005351a  movea 0x79,r0,r6
ram:0005351e  mov 0x7,r8
ram:00053520  jarl 0x00039aae,lp
ram:00053524  LAB_ram_00053524: ld.w 0x10[sp],r27
ram:00053528  ld.w 0xc[sp],r28
ram:0005352c  ld.w 0x8[sp],r29
ram:00053530  ld.w 0x14[sp],lp
ram:00053534  addi 0x18,sp,sp
ram:00053538  jmp [lp]
*/
