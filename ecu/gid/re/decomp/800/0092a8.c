// FUN_ram_000092a8 @ ram:000092a8  (216 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000092a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = *(int **)(&DAT_ram_000c0774 + param_1 * 0x10);
  FUN_ram_000ac3c4();
  iVar1 = 0;
  for (; (iVar1 < (int)(uint)(byte)(&DAT_ram_000c077a)[param_1 * 0x10] && (*piVar3 != 0));
      piVar3 = piVar3 + 1) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 < (int)(uint)(byte)(&DAT_ram_000c077a)[param_1 * 0x10]) {
    *piVar3 = param_2;
    FUN_ram_000ac3da();
    if ((&DAT_ram_01044ca6)[param_1 * 0x10] == '\x04') {
      FUN_ram_00008980(param_1);
    }
  }
  else {
    FUN_ram_000ac3da();
    _DAT_ram_01000000 = _DAT_ram_01000000 + 1;
    uVar2 = 0xb;
  }
  FUN_ram_00008a18();
  return uVar2;
}


/* ---- disassembly ----
ram:000092a8  addi -0x14,sp,sp
ram:000092ac  st.w lp,0x10[sp]
ram:000092b0  st.w r26,0xc[sp]
ram:000092b4  st.w r27,0x8[sp]
ram:000092b8  st.w r28,0x4[sp]
ram:000092bc  st.w r29,0x0[sp]
ram:000092c0  mov r6,r29
ram:000092c2  mov r7,r26
ram:000092c4  mov 0x0,r27
ram:000092c6  mov r29,r16
ram:000092c8  shl 0x4,r16
ram:000092ca  mov r16,r17
ram:000092cc  mov 0xc076c,r14
ram:000092d2  mov r17,r15
ram:000092d4  add r14,r15
ram:000092d6  ld.w 0x8[r15],r28
ram:000092da  jarl 0x000ac3c4,lp
ram:000092de  mov 0x0,r9
ram:000092e0  br 0x000092e6
ram:000092e2  LAB_ram_000092e2: add 0x4,r28
ram:000092e4  add 0x1,r9
ram:000092e6  LAB_ram_000092e6: mov r29,r12
ram:000092e8  shl 0x4,r12
ram:000092ea  mov r12,r13
ram:000092ec  mov 0xc076c,r10
ram:000092f2  mov r13,r11
ram:000092f4  add r10,r11
ram:000092f6  ld.bu 0xe[r11],r17
ram:000092fa  cmp r17,r9
ram:000092fc  blt 0x00009300
ram:000092fe  br 0x00009308
ram:00009300  LAB_ram_00009300: ld.w 0x0[r28],r16
ram:00009304  cmp r0,r16
ram:00009306  bne 0x000092e2
ram:00009308  LAB_ram_00009308: mov r29,r14
ram:0000930a  shl 0x4,r14
ram:0000930c  mov r14,r15
ram:0000930e  mov 0xc076c,r12
ram:00009314  mov r15,r13
ram:00009316  add r12,r13
ram:00009318  ld.bu 0xe[r13],r11
ram:0000931c  cmp r11,r9
ram:0000931e  bge 0x00009348
ram:00009320  st.w r26,0x0[r28]
ram:00009324  jarl 0x000ac3da,lp
ram:00009328  mov r29,r17
ram:0000932a  shl 0x4,r17
ram:0000932c  mov r17,r10
ram:0000932e  mov 0x1044c98,r15
ram:00009334  mov r10,r16
ram:00009336  add r15,r16
ram:00009338  ld.b 0xe[r16],r14
ram:0000933c  cmp 0x4,r14
ram:0000933e  bne 0x0000935e
ram:00009340  mov r29,r6
ram:00009342  jarl 0x00008980,lp
ram:00009346  br 0x0000935e
ram:00009348  LAB_ram_00009348: jarl 0x000ac3da,lp
ram:0000934c  mov 0x1000000,r10
ram:00009352  ld.w 0x0[r10],r13
ram:00009356  add 0x1,r13
ram:00009358  st.w r13,0x0[r10]
ram:0000935c  mov 0xb,r27
ram:0000935e  LAB_ram_0000935e: jarl 0x00008a18,lp
ram:00009362  mov r27,r11
ram:00009364  mov r11,r10
ram:00009366  ld.w 0x10[sp],lp
ram:0000936a  ld.w 0x0[sp],r29
ram:0000936e  ld.w 0x4[sp],r28
ram:00009372  ld.w 0x8[sp],r27
ram:00009376  ld.w 0xc[sp],r26
ram:0000937a  addi 0x14,sp,sp
ram:0000937e  jmp [lp]
*/
