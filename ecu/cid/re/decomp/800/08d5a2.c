// CWodPage_OnListRequest @ ram:0008d5a2  (164 bytes)

/* Asks each item */

undefined4
CWodPage_OnListRequest(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar2) {
      return 0;
    }
    iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
    iVar1 = (**(code **)(iVar1 + 0x34))
                      ((int)*(short *)(iVar1 + 0x30) + *(int *)(uVar2 * 4 + param_1 + 0x14),param_3,
                       param_4);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008d5a2  addi -0x14,sp,sp
ram:0008d5a6  st.w lp,0x10[sp]
ram:0008d5aa  st.w r26,0xc[sp]
ram:0008d5ae  st.w r27,0x8[sp]
ram:0008d5b2  st.w r28,0x4[sp]
ram:0008d5b6  st.w r29,0x0[sp]
ram:0008d5ba  mov r6,r28
ram:0008d5bc  mov r8,r26
ram:0008d5be  mov r9,r27
ram:0008d5c0  zxh r27
ram:0008d5c2  mov 0x0,r29
ram:0008d5c4  mov 0x0,r29
ram:0008d5c6  br 0x0008d61e
ram:0008d5c8  LAB_ram_0008d5c8: mov r29,r16
ram:0008d5ca  shl 0x2,r16
ram:0008d5cc  mov r16,r17
ram:0008d5ce  movea 0x14,r28,r14
ram:0008d5d2  mov r17,r15
ram:0008d5d4  add r14,r15
ram:0008d5d6  ld.w 0x0[r15],r13
ram:0008d5da  ld.w 0x0[r13],r9
ram:0008d5de  addi 0x30,r9,r9
ram:0008d5e2  mov r29,r11
ram:0008d5e4  shl 0x2,r11
ram:0008d5e6  mov r11,r12
ram:0008d5e8  movea 0x14,r28,r17
ram:0008d5ec  mov r12,r10
ram:0008d5ee  add r17,r10
ram:0008d5f0  ld.h 0x0[r9],r15
ram:0008d5f4  ld.w 0x0[r10],r14
ram:0008d5f8  mov r15,r16
ram:0008d5fa  add r14,r16
ram:0008d5fc  mov r16,r6
ram:0008d5fe  mov r26,r7
ram:0008d600  mov r27,r13
ram:0008d602  mov r13,r8
ram:0008d604  ld.w 0x4[r9],r12
ram:0008d608  mov 0x8d610,lp
ram:0008d60e  jmp [r12]
ram:0008d610  mov r10,r11
ram:0008d612  cmp r0,r11
ram:0008d614  be 0x0008d61a
ram:0008d616  mov 0x1,r11
ram:0008d618  br 0x0008d62a
ram:0008d61a  LAB_ram_0008d61a: add 0x1,r29
ram:0008d61c  zxb r29
ram:0008d61e  LAB_ram_0008d61e: mov r29,r11
ram:0008d620  ld.bu 0xa[r28],r10
ram:0008d624  cmp r10,r11
ram:0008d626  bc 0x0008d5c8
ram:0008d628  mov 0x0,r11
ram:0008d62a  LAB_ram_0008d62a: mov r11,r10
ram:0008d62c  ld.w 0x10[sp],lp
ram:0008d630  ld.w 0x0[sp],r29
ram:0008d634  ld.w 0x4[sp],r28
ram:0008d638  ld.w 0x8[sp],r27
ram:0008d63c  ld.w 0xc[sp],r26
ram:0008d640  addi 0x14,sp,sp
ram:0008d644  jmp [lp]
*/
