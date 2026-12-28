// FUN_ram_00064cf8 @ ram:00064cf8  (164 bytes)

void FUN_ram_00064cf8(int param_1,byte param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_d9;
  undefined1 auStack_d8 [200];
  
  FUN_ram_00060b8a(auStack_d8);
  if (param_2 == 0xff) {
    iVar2 = FUN_ram_00064c66(param_1,&uStack_d9,param_3);
  }
  else {
    iVar2 = FUN_ram_00064c66(param_1,&uStack_d9,param_2);
  }
  if (iVar2 == 0) {
    uVar1 = 0;
    uStack_d9 = 0;
  }
  else {
    if (param_2 == 0xff) {
      param_2 = param_3;
    }
    if (param_2 < 0xf0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 2;
    }
  }
  FUN_ram_00064b04(param_1,uStack_d9,uVar1);
  if (*(char *)(param_1 + 0x68) != '\0') {
    FUN_ram_000645a0(param_1,0xa1);
  }
  FUN_ram_00060b06(auStack_d8,2);
  return;
}


/* ---- disassembly ----
ram:00064cf8  addi -0xdc,sp,sp
ram:00064cfc  st.w lp,0xd8[sp]
ram:00064d00  st.w r27,0xd4[sp]
ram:00064d04  st.w r28,0xd0[sp]
ram:00064d08  st.w r29,0xcc[sp]
ram:00064d0c  mov r6,r28
ram:00064d0e  mov r7,r29
ram:00064d10  zxb r29
ram:00064d12  mov r8,r27
ram:00064d14  zxb r27
ram:00064d16  movea 0x4,sp,r6
ram:00064d1a  jarl 0x00060b8a,lp
ram:00064d1e  mov r28,r6
ram:00064d20  movea 0x3,sp,r7
ram:00064d24  addi -0xff,r29,r0
ram:00064d28  bne 0x00064d32
ram:00064d2a  mov r27,r8
ram:00064d2c  jarl 0x00064c66,lp
ram:00064d30  br 0x00064d38
ram:00064d32  LAB_ram_00064d32: mov r29,r8
ram:00064d34  jarl 0x00064c66,lp
ram:00064d38  LAB_ram_00064d38: mov r10,r7
ram:00064d3a  cmp r0,r7
ram:00064d3c  be 0x00064d62
ram:00064d3e  addi -0xff,r29,r0
ram:00064d42  bne 0x00064d4c
ram:00064d44  addi -0xf0,r27,r0
ram:00064d48  bnc 0x00064d5a
ram:00064d4a  br 0x00064d52
ram:00064d4c  LAB_ram_00064d4c: addi -0xf0,r29,r0
ram:00064d50  bnc 0x00064d5a
ram:00064d52  LAB_ram_00064d52: ld.bu 0x3[sp],r7
ram:00064d56  mov 0x2,r8
ram:00064d58  br 0x00064d64
ram:00064d5a  LAB_ram_00064d5a: ld.bu 0x3[sp],r7
ram:00064d5e  mov 0x3,r8
ram:00064d60  br 0x00064d64
ram:00064d62  LAB_ram_00064d62: mov 0x0,r8
ram:00064d64  LAB_ram_00064d64: mov r28,r6
ram:00064d66  jarl 0x00064b04,lp
ram:00064d6a  ld.bu 0x68[r28],r10
ram:00064d6e  cmp r0,r10
ram:00064d70  be 0x00064d7c
ram:00064d72  mov r28,r6
ram:00064d74  movea 0xa1,r0,r7
ram:00064d78  jarl 0x000645a0,lp
ram:00064d7c  LAB_ram_00064d7c: movea 0x4,sp,r6
ram:00064d80  mov 0x2,r7
ram:00064d82  jarl 0x00060b06,lp
ram:00064d86  ld.w 0xd4[sp],r27
ram:00064d8a  ld.w 0xd0[sp],r28
ram:00064d8e  ld.w 0xcc[sp],r29
ram:00064d92  ld.w 0xd8[sp],lp
ram:00064d96  addi 0xdc,sp,sp
ram:00064d9a  jmp [lp]
*/
