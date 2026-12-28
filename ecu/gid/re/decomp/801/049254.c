// FUN_ram_00049254 @ ram:00049254  (82 bytes)

void FUN_ram_00049254(undefined4 param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_ram_00048df8();
  *param_2 = *(undefined2 *)(iVar2 + 300);
  iVar2 = FUN_ram_00048df8();
  param_2[1] = *(undefined2 *)(iVar2 + 0x12e);
  uVar3 = FUN_ram_00048df8();
  uVar1 = FUN_ram_00043c64(uVar3);
  *(undefined1 *)(param_2 + 2) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00049254  add -0x8,sp
ram:00049256  st.w lp,0x4[sp]
ram:0004925a  st.w r29,0x0[sp]
ram:0004925e  mov r7,r29
ram:00049260  jarl 0x00048df8,lp
ram:00049264  ld.h 0x12c[r10],r17
ram:00049268  mov r17,r16
ram:0004926a  sxh r16
ram:0004926c  mov r16,r10
ram:0004926e  st.h r10,0x0[r29]
ram:00049272  jarl 0x00048df8,lp
ram:00049276  movea 0x12c,r10,r14
ram:0004927a  addi 0x2,r14,r15
ram:0004927e  ld.h 0x0[r15],r13
ram:00049282  mov r13,r12
ram:00049284  sxh r12
ram:00049286  mov r12,r10
ram:00049288  st.h r10,0x2[r29]
ram:0004928c  jarl 0x00048df8,lp
ram:00049290  mov r10,r6
ram:00049292  jarl 0x00043c64,lp
ram:00049296  st.b r10,0x4[r29]
ram:0004929a  ld.w 0x4[sp],lp
ram:0004929e  ld.w 0x0[sp],r29
ram:000492a2  add 0x8,sp
ram:000492a4  jmp [lp]
*/
