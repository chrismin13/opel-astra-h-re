// FUN_ram_0004925e @ ram:0004925e  (82 bytes)

void FUN_ram_0004925e(undefined4 param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_ram_00048e02();
  *param_2 = *(undefined2 *)(iVar2 + 0x128);
  iVar2 = FUN_ram_00048e02();
  param_2[1] = *(undefined2 *)(iVar2 + 0x12a);
  uVar3 = FUN_ram_00048e02();
  uVar1 = FUN_ram_00043db4(uVar3);
  *(undefined1 *)(param_2 + 2) = uVar1;
  return;
}


/* ---- disassembly ----
ram:0004925e  add -0x8,sp
ram:00049260  st.w lp,0x4[sp]
ram:00049264  st.w r29,0x0[sp]
ram:00049268  mov r7,r29
ram:0004926a  jarl 0x00048e02,lp
ram:0004926e  ld.h 0x128[r10],r17
ram:00049272  mov r17,r16
ram:00049274  sxh r16
ram:00049276  mov r16,r10
ram:00049278  st.h r10,0x0[r29]
ram:0004927c  jarl 0x00048e02,lp
ram:00049280  movea 0x128,r10,r14
ram:00049284  addi 0x2,r14,r15
ram:00049288  ld.h 0x0[r15],r13
ram:0004928c  mov r13,r12
ram:0004928e  sxh r12
ram:00049290  mov r12,r10
ram:00049292  st.h r10,0x2[r29]
ram:00049296  jarl 0x00048e02,lp
ram:0004929a  mov r10,r6
ram:0004929c  jarl 0x00043db4,lp
ram:000492a0  st.b r10,0x4[r29]
ram:000492a4  ld.w 0x4[sp],lp
ram:000492a8  ld.w 0x0[sp],r29
ram:000492ac  add 0x8,sp
ram:000492ae  jmp [lp]
*/
