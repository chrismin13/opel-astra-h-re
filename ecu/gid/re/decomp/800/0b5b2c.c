// FUN_ram_000b5b2c @ ram:000b5b2c  (290 bytes)

void FUN_ram_000b5b2c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  if (DAT_ram_010454b4 == 1) {
    FUN_ram_000b55b6();
  }
  else if (param_2 - param_4 != 0 || param_1 - param_3 != 0) {
    FUN_ram_000b5a50(param_1 - param_3,param_2 - param_4,DAT_ram_010454b4 - 1,&iStack_2c,&iStack_28)
    ;
    if (iStack_2c < 1) {
      iVar3 = iStack_2c + -1;
      iVar2 = iStack_2c;
    }
    else {
      iVar2 = iStack_2c + 1;
      iVar3 = iStack_2c;
    }
    if (iStack_28 < 1) {
      iVar1 = iStack_28 + -1;
    }
    else {
      iVar1 = iStack_28;
      iStack_28 = iStack_28 + 1;
    }
    sStack_18 = (short)(iVar2 / 2);
    sStack_24 = sStack_18 + (short)param_1;
    sStack_16 = (short)(iStack_28 / 2);
    sStack_22 = sStack_16 + (short)param_2;
    sStack_1c = (short)(iVar3 / 2);
    sStack_20 = (short)param_1 - sStack_1c;
    sStack_1a = (short)(iVar1 / 2);
    sStack_1e = (short)param_2 - sStack_1a;
    sStack_1c = (short)param_3 - sStack_1c;
    sStack_1a = (short)param_4 - sStack_1a;
    sStack_18 = sStack_18 + (short)param_3;
    sStack_16 = sStack_16 + (short)param_4;
    FUN_ram_000b6244(&sStack_24,4,0,0);
    FUN_ram_000b5b18(param_1,param_2);
    FUN_ram_000b5b18(param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b5b2c  addi -0x30,sp,sp
ram:000b5b30  st.w lp,0x2c[sp]
ram:000b5b34  st.w r29,0x1c[sp]
ram:000b5b38  mov r6,r29
ram:000b5b3a  st.w r26,0x28[sp]
ram:000b5b3e  st.w r27,0x24[sp]
ram:000b5b42  st.w r28,0x20[sp]
ram:000b5b46  movhi 0x104,r0,r15
ram:000b5b4a  ld.b 0x54b4[r15],r15
ram:000b5b4e  mov r7,r28
ram:000b5b50  mov r8,r27
ram:000b5b52  mov r9,r26
ram:000b5b54  andi 0xff,r15,r15
ram:000b5b58  cmp 0x1,r15
ram:000b5b5a  bne 0x000b5b62
ram:000b5b5c  jarl 0x000b55b6,lp
ram:000b5b60  br 0x000b5c34
ram:000b5b62  LAB_ram_000b5b62: sub r27,r6
ram:000b5b64  sub r26,r7
ram:000b5b66  mov r7,r16
ram:000b5b68  or r6,r16
ram:000b5b6a  be 0x000b5c34
ram:000b5b6c  addi -0x1,r15,r8
ram:000b5b70  movea 0x8,sp,r13
ram:000b5b74  st.w r13,0x0[sp]
ram:000b5b78  movea 0x4,sp,r9
ram:000b5b7c  jarl 0x000b5a50,lp
ram:000b5b80  ld.w 0x4[sp],r14
ram:000b5b84  cmp r0,r14
ram:000b5b86  ble 0x000b5b96
ram:000b5b88  addi 0x1,r14,r10
ram:000b5b8c  mov r10,r11
ram:000b5b8e  shr 0x1f,r11
ram:000b5b90  mov r14,r16
ram:000b5b92  shr 0x1f,r16
ram:000b5b94  br 0x000b5ba2
ram:000b5b96  LAB_ram_000b5b96: mov r14,r11
ram:000b5b98  shr 0x1f,r11
ram:000b5b9a  mov r14,r10
ram:000b5b9c  add -0x1,r14
ram:000b5b9e  mov r14,r16
ram:000b5ba0  shr 0x1f,r16
ram:000b5ba2  LAB_ram_000b5ba2: add r11,r10
ram:000b5ba4  sar 0x1,r10
ram:000b5ba6  ld.w 0x8[sp],r12
ram:000b5baa  add r16,r14
ram:000b5bac  mov r14,r11
ram:000b5bae  sar 0x1,r11
ram:000b5bb0  cmp r0,r12
ram:000b5bb2  ble 0x000b5bc4
ram:000b5bb4  addi 0x1,r12,r9
ram:000b5bb8  mov r9,r17
ram:000b5bba  shr 0x1f,r17
ram:000b5bbc  mov r12,r14
ram:000b5bbe  shr 0x1f,r14
ram:000b5bc0  mov r12,r8
ram:000b5bc2  br 0x000b5bd2
ram:000b5bc4  LAB_ram_000b5bc4: mov r12,r17
ram:000b5bc6  shr 0x1f,r17
ram:000b5bc8  mov r12,r9
ram:000b5bca  addi -0x1,r12,r8
ram:000b5bce  mov r8,r14
ram:000b5bd0  shr 0x1f,r14
ram:000b5bd2  LAB_ram_000b5bd2: add r17,r9
ram:000b5bd4  sar 0x1,r9
ram:000b5bd6  add r14,r8
ram:000b5bd8  sar 0x1,r8
ram:000b5bda  mov r10,r16
ram:000b5bdc  add r29,r16
ram:000b5bde  st.h r16,0xc[sp]
ram:000b5be2  mov r9,r15
ram:000b5be4  add r28,r15
ram:000b5be6  st.h r15,0xe[sp]
ram:000b5bea  mov r29,r14
ram:000b5bec  sub r11,r14
ram:000b5bee  st.h r14,0x10[sp]
ram:000b5bf2  mov r28,r13
ram:000b5bf4  sub r8,r13
ram:000b5bf6  st.h r13,0x12[sp]
ram:000b5bfa  mov r27,r12
ram:000b5bfc  sub r11,r12
ram:000b5bfe  st.h r12,0x14[sp]
ram:000b5c02  mov r26,r11
ram:000b5c04  sub r8,r11
ram:000b5c06  st.h r11,0x16[sp]
ram:000b5c0a  add r27,r10
ram:000b5c0c  st.h r10,0x18[sp]
ram:000b5c10  add r26,r9
ram:000b5c12  st.h r9,0x1a[sp]
ram:000b5c16  movea 0xc,sp,r6
ram:000b5c1a  mov 0x4,r7
ram:000b5c1c  mov 0x0,r8
ram:000b5c1e  mov 0x0,r9
ram:000b5c20  jarl 0x000b6244,lp
ram:000b5c24  mov r29,r6
ram:000b5c26  mov r28,r7
ram:000b5c28  jarl 0x000b5b18,lp
ram:000b5c2c  mov r27,r6
ram:000b5c2e  mov r26,r7
ram:000b5c30  jarl 0x000b5b18,lp
ram:000b5c34  LAB_ram_000b5c34: ld.w 0x28[sp],r26
ram:000b5c38  ld.w 0x24[sp],r27
ram:000b5c3c  ld.w 0x20[sp],r28
ram:000b5c40  ld.w 0x1c[sp],r29
ram:000b5c44  ld.w 0x2c[sp],lp
ram:000b5c48  addi 0x30,sp,sp
ram:000b5c4c  jmp [lp]
*/
