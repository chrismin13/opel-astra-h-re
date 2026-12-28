// FUN_ram_0004a6a2 @ ram:0004a6a2  (144 bytes)

void FUN_ram_0004a6a2(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_3[2] = 1;
  *param_3 = 0;
  param_3[1] = 0;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_ram_0004a2b4((param_2 & 0xffff) * 2 + iVar3,0x6d);
  iVar1 = FUN_ram_0004a588(param_1,(iVar1 + (param_2 & 0xffff)) * 2 + iVar3,param_3,0);
  if ((int)*(short *)(param_1 + 0x14) - (int)*(short *)(param_1 + 0x10) < iVar1) {
    uVar2 = FUN_ram_0004bd52(param_3);
    uVar2 = FUN_ram_0004bc4a(uVar2,0);
    FUN_ram_0004bd7e(param_3,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:0004a6a2  addi -0x14,sp,sp
ram:0004a6a6  st.w lp,0x10[sp]
ram:0004a6aa  mov 0x1,r17
ram:0004a6ac  st.w r29,0x0[sp]
ram:0004a6b0  mov r8,r29
ram:0004a6b2  st.w r26,0xc[sp]
ram:0004a6b6  st.w r27,0x8[sp]
ram:0004a6ba  st.w r28,0x4[sp]
ram:0004a6be  st.b r17,0x2[r29]
ram:0004a6c2  st.b r0,0x0[r29]
ram:0004a6c6  st.b r0,0x1[r29]
ram:0004a6ca  mov r7,r27
ram:0004a6cc  mov r6,r28
ram:0004a6ce  ld.w 0x4[r28],r26
ram:0004a6d2  zxh r27
ram:0004a6d4  mov r27,r6
ram:0004a6d6  shl 0x1,r6
ram:0004a6d8  add r26,r6
ram:0004a6da  movea 0x6d,r0,r7
ram:0004a6de  jarl 0x0004a2b4,lp
ram:0004a6e2  mov r28,r6
ram:0004a6e4  mov r10,r7
ram:0004a6e6  add r27,r7
ram:0004a6e8  shl 0x1,r7
ram:0004a6ea  add r26,r7
ram:0004a6ec  mov r29,r8
ram:0004a6ee  mov 0x0,r9
ram:0004a6f0  jarl 0x0004a588,lp
ram:0004a6f4  ld.h 0x14[r28],r14
ram:0004a6f8  ld.h 0x10[r28],r13
ram:0004a6fc  sub r13,r14
ram:0004a6fe  cmp r14,r10
ram:0004a700  ble 0x0004a718
ram:0004a702  mov r29,r6
ram:0004a704  jarl 0x0004bd52,lp
ram:0004a708  mov r10,r6
ram:0004a70a  mov 0x0,r7
ram:0004a70c  jarl 0x0004bc4a,lp
ram:0004a710  mov r10,r7
ram:0004a712  mov r29,r6
ram:0004a714  jarl 0x0004bd7e,lp
ram:0004a718  LAB_ram_0004a718: ld.w 0xc[sp],r26
ram:0004a71c  ld.w 0x8[sp],r27
ram:0004a720  ld.w 0x4[sp],r28
ram:0004a724  ld.w 0x0[sp],r29
ram:0004a728  ld.w 0x10[sp],lp
ram:0004a72c  addi 0x14,sp,sp
ram:0004a730  jmp [lp]
*/
