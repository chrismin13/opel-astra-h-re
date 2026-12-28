// ListRange_Extend @ ram:00052108  (186 bytes)

/* makes room for new entries that join the loaded range; false if there is a gap */

undefined4 ListRange_Extend(ushort *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  param_2 = param_2 & 0xffff;
  if ((param_2 < uVar1) && (uVar1 <= (param_3 & 0xffff) + param_2)) {
    if (param_2 < uVar1) {
      log_begin(0xb,8);
      log_printf("List cache alloc lower: nrItems=%d, lowerBound=%d\r\n",*param_1 - param_2);
      ListRange_Grow(param_1,*param_1 - param_2 & 0xff,0);
    }
  }
  else if ((param_1[1] < param_2) || (param_2 < uVar1)) {
    return 0;
  }
  param_2 = param_2 + (param_3 & 0xffff);
  if (param_1[1] < param_2) {
    log_begin(0xb,8);
    log_printf("List cache alloc upper: nrItems=%d, upperBound=%d\r\n",param_2 - param_1[1]);
    ListRange_Grow(param_1,param_2 - param_1[1] & 0xff,1);
  }
  return 1;
}


/* ---- disassembly ----
ram:00052108  add -0x10,sp
ram:0005210a  st.w lp,0xc[sp]
ram:0005210e  st.w r27,0x8[sp]
ram:00052112  mov r8,r27
ram:00052114  st.w r29,0x0[sp]
ram:00052118  st.w r28,0x4[sp]
ram:0005211c  mov r6,r28
ram:0005211e  ld.hu 0x0[r28],r13
ram:00052122  zxh r27
ram:00052124  mov r7,r29
ram:00052126  zxh r29
ram:00052128  cmp r13,r29
ram:0005212a  bnc 0x00052134
ram:0005212c  mov r27,r14
ram:0005212e  add r29,r14
ram:00052130  cmp r13,r14
ram:00052132  bge 0x00052142
ram:00052134  LAB_ram_00052134: ld.hu 0x2[r28],r10
ram:00052138  cmp r10,r29
ram:0005213a  bh 0x000521aa
ram:0005213c  cmp r13,r29
ram:0005213e  bc 0x000521aa
ram:00052140  br 0x00052170
ram:00052142  LAB_ram_00052142: cmp r13,r29
ram:00052144  bnc 0x00052170
ram:00052146  mov 0xb,r6
ram:00052148  mov 0x8,r7
ram:0005214a  jarl 0x0002e1e8,lp
ram:0005214e  ld.hu 0x0[r28],r8
ram:00052152  mov 0xc8e90,r6
ram:00052158  mov r8,r7
ram:0005215a  sub r29,r7
ram:0005215c  jarl 0x0002e230,lp
ram:00052160  ld.hu 0x0[r28],r7
ram:00052164  mov r28,r6
ram:00052166  mov 0x0,r8
ram:00052168  sub r29,r7
ram:0005216a  zxb r7
ram:0005216c  jarl 0x00051fea,lp
ram:00052170  LAB_ram_00052170: ld.hu 0x2[r28],r12
ram:00052174  add r27,r29
ram:00052176  cmp r12,r29
ram:00052178  ble 0x000521a6
ram:0005217a  mov 0xb,r6
ram:0005217c  mov 0x8,r7
ram:0005217e  jarl 0x0002e1e8,lp
ram:00052182  ld.hu 0x2[r28],r8
ram:00052186  mov r29,r7
ram:00052188  mov 0xc8ec4,r6
ram:0005218e  sub r8,r7
ram:00052190  jarl 0x0002e230,lp
ram:00052194  ld.hu 0x2[r28],r10
ram:00052198  mov r28,r6
ram:0005219a  mov 0x1,r8
ram:0005219c  sub r10,r29
ram:0005219e  mov r29,r7
ram:000521a0  zxb r7
ram:000521a2  jarl 0x00051fea,lp
ram:000521a6  LAB_ram_000521a6: mov 0x1,r10
ram:000521a8  br 0x000521ac
ram:000521aa  LAB_ram_000521aa: mov 0x0,r10
ram:000521ac  LAB_ram_000521ac: ld.w 0x8[sp],r27
ram:000521b0  ld.w 0x4[sp],r28
ram:000521b4  ld.w 0x0[sp],r29
ram:000521b8  ld.w 0xc[sp],lp
ram:000521bc  addi 0x10,sp,sp
ram:000521c0  jmp [lp]
*/
