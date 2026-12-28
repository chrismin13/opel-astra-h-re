// FUN_ram_00084b58 @ ram:00084b58  (164 bytes)

void FUN_ram_00084b58(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_2 & 0xff) - 6 & 0xff;
  iVar2 = FUN_ram_00073590();
  FUN_ram_000804ca(iVar2 + 0x1e44,uVar3);
  uVar4 = 0;
  do {
    uVar1 = *(ushort *)(uVar4 * 0x110 + param_1 + 0xd2);
    if (uVar4 == uVar3) {
      FUN_ram_0008bda4(uVar3 * 0x110 + param_1 + 0xcc,uVar1 | 8);
    }
    else {
      FUN_ram_0008bda4(uVar4 * 0x110 + param_1 + 0xcc,uVar1 & 0xfff7);
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 3);
  return;
}


/* ---- disassembly ----
ram:00084b58  add -0x10,sp
ram:00084b5a  st.w lp,0xc[sp]
ram:00084b5e  st.w r27,0x8[sp]
ram:00084b62  st.w r28,0x4[sp]
ram:00084b66  st.w r29,0x0[sp]
ram:00084b6a  mov r6,r27
ram:00084b6c  zxb r7
ram:00084b6e  mov r7,r17
ram:00084b70  addi -0x6,r17,r16
ram:00084b74  mov r16,r15
ram:00084b76  zxb r15
ram:00084b78  mov r15,r28
ram:00084b7a  jarl 0x00073590,lp
ram:00084b7e  movea 0x1e44,r10,r6
ram:00084b82  mov r28,r14
ram:00084b84  mov r14,r7
ram:00084b86  jarl 0x000804ca,lp
ram:00084b8a  mov 0x0,r29
ram:00084b8c  LAB_ram_00084b8c: mulhi 0x110,r29,r13
ram:00084b90  movea 0xcc,r27,r11
ram:00084b94  mov r13,r12
ram:00084b96  add r11,r12
ram:00084b98  mov r12,r10
ram:00084b9a  ld.hu 0x6[r10],r13
ram:00084b9e  mov r29,r10
ram:00084ba0  mov r28,r17
ram:00084ba2  cmp r17,r10
ram:00084ba4  be 0x00084bc2
ram:00084ba6  mulhi 0x110,r29,r16
ram:00084baa  movea 0xcc,r27,r14
ram:00084bae  mov r16,r15
ram:00084bb0  add r14,r15
ram:00084bb2  mov r15,r6
ram:00084bb4  andi 0xfff7,r13,r13
ram:00084bb8  zxh r13
ram:00084bba  mov r13,r7
ram:00084bbc  jarl 0x0008bda4,lp
ram:00084bc0  br 0x00084bdc
ram:00084bc2  LAB_ram_00084bc2: mulhi 0x110,r28,r12
ram:00084bc6  movea 0xcc,r27,r10
ram:00084bca  mov r12,r11
ram:00084bcc  add r10,r11
ram:00084bce  mov r11,r6
ram:00084bd0  ori 0x8,r13,r13
ram:00084bd4  mov r13,r17
ram:00084bd6  mov r17,r7
ram:00084bd8  jarl 0x0008bda4,lp
ram:00084bdc  LAB_ram_00084bdc: add 0x1,r29
ram:00084bde  zxb r29
ram:00084be0  mov r29,r16
ram:00084be2  cmp 0x3,r16
ram:00084be4  bc 0x00084b8c
ram:00084be6  ld.w 0xc[sp],lp
ram:00084bea  ld.w 0x0[sp],r29
ram:00084bee  ld.w 0x4[sp],r28
ram:00084bf2  ld.w 0x8[sp],r27
ram:00084bf6  addi 0x10,sp,sp
ram:00084bfa  jmp [lp]
*/
