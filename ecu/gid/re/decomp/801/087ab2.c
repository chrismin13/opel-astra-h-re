// FUN_ram_00087ab2 @ ram:00087ab2  (266 bytes)

void FUN_ram_00087ab2(int param_1,int param_2,undefined4 param_3,undefined1 param_4,
                     undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_2 == 0) {
    FUN_ram_0008bda4(param_1 + 1000,0);
    FUN_ram_0008bda4(param_1 + 0x4f8,0);
    FUN_ram_0008bda4(param_1 + 0x608,0x4000);
    FUN_ram_0008bda4(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
    iVar2 = param_1 + 0x4f8;
  }
  else if (param_2 == 1) {
    FUN_ram_0008bda4(param_1 + 0x4f8,0x4000);
    FUN_ram_0008bda4(param_1 + 1000,0x4000);
    FUN_ram_0008bda4(param_1 + 0x608,0);
    FUN_ram_0008bda4(param_1 + 0x718,0);
    iVar1 = param_1 + 0x608;
    iVar2 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0x16f);
  }
  else if (iVar2 == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0x170);
  }
  else {
    FUN_ram_0008bf60(iVar1,param_3,param_4);
    FUN_ram_0008bf60(iVar2,param_5,param_6);
  }
  return;
}


/* ---- disassembly ----
ram:00087ab2  addi -0x1c,sp,sp
ram:00087ab6  st.w lp,0x18[sp]
ram:00087aba  st.w r24,0x14[sp]
ram:00087abe  st.w r25,0x10[sp]
ram:00087ac2  st.w r26,0xc[sp]
ram:00087ac6  st.w r27,0x8[sp]
ram:00087aca  st.w r28,0x4[sp]
ram:00087ace  st.w r29,0x0[sp]
ram:00087ad2  mov r6,r29
ram:00087ad4  mov r8,r26
ram:00087ad6  mov r9,r27
ram:00087ad8  zxb r27
ram:00087ada  ld.w 0x1c[sp],r25
ram:00087ade  ld.bu 0x20[sp],r24
ram:00087ae2  mov 0x0,r10
ram:00087ae4  mov 0x0,r28
ram:00087ae6  mov r7,r11
ram:00087ae8  cmp 0x1,r11
ram:00087aea  bc 0x00087af0
ram:00087aec  be 0x00087b26
ram:00087aee  br 0x00087b5a
ram:00087af0  LAB_ram_00087af0: movea 0x3e8,r29,r6
ram:00087af4  mov 0x0,r7
ram:00087af6  jarl 0x0008bda4,lp
ram:00087afa  movea 0x4f8,r29,r6
ram:00087afe  mov 0x0,r7
ram:00087b00  jarl 0x0008bda4,lp
ram:00087b04  movea 0x608,r29,r6
ram:00087b08  movea 0x4000,r0,r7
ram:00087b0c  jarl 0x0008bda4,lp
ram:00087b10  movea 0x718,r29,r6
ram:00087b14  movea 0x4000,r0,r7
ram:00087b18  jarl 0x0008bda4,lp
ram:00087b1c  movea 0x3e8,r29,r10
ram:00087b20  movea 0x4f8,r29,r28
ram:00087b24  br 0x00087b5a
ram:00087b26  LAB_ram_00087b26: movea 0x4f8,r29,r6
ram:00087b2a  movea 0x4000,r0,r7
ram:00087b2e  jarl 0x0008bda4,lp
ram:00087b32  movea 0x3e8,r29,r6
ram:00087b36  movea 0x4000,r0,r7
ram:00087b3a  jarl 0x0008bda4,lp
ram:00087b3e  movea 0x608,r29,r6
ram:00087b42  mov 0x0,r7
ram:00087b44  jarl 0x0008bda4,lp
ram:00087b48  movea 0x718,r29,r6
ram:00087b4c  mov 0x0,r7
ram:00087b4e  jarl 0x0008bda4,lp
ram:00087b52  movea 0x608,r29,r10
ram:00087b56  movea 0x718,r29,r28
ram:00087b5a  LAB_ram_00087b5a: cmp r0,r10
ram:00087b5c  bne 0x00087b6e
ram:00087b5e  mov 0xd937c,r6
ram:00087b64  movea 0x16f,r0,r7
ram:00087b68  jarl 0x0002ebe2,lp
ram:00087b6c  br 0x00087b9a
ram:00087b6e  LAB_ram_00087b6e: cmp r0,r28
ram:00087b70  bne 0x00087b82
ram:00087b72  mov 0xd937c,r6
ram:00087b78  movea 0x170,r0,r7
ram:00087b7c  jarl 0x0002ebe2,lp
ram:00087b80  br 0x00087b9a
ram:00087b82  LAB_ram_00087b82: mov r10,r6
ram:00087b84  mov r26,r7
ram:00087b86  mov r27,r17
ram:00087b88  mov r17,r8
ram:00087b8a  jarl 0x0008bf60,lp
ram:00087b8e  mov r28,r6
ram:00087b90  mov r25,r7
ram:00087b92  mov r24,r16
ram:00087b94  mov r16,r8
ram:00087b96  jarl 0x0008bf60,lp
ram:00087b9a  LAB_ram_00087b9a: ld.w 0x18[sp],lp
ram:00087b9e  ld.w 0x0[sp],r29
ram:00087ba2  ld.w 0x4[sp],r28
ram:00087ba6  ld.w 0x8[sp],r27
ram:00087baa  ld.w 0xc[sp],r26
ram:00087bae  ld.w 0x10[sp],r25
ram:00087bb2  ld.w 0x14[sp],r24
ram:00087bb6  addi 0x1c,sp,sp
ram:00087bba  jmp [lp]
*/
