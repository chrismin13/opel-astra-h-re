// FUN_ram_00047be2 @ ram:00047be2  (234 bytes)

undefined2 FUN_ram_00047be2(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = (param_2 & 0xffff) * (uint)*(ushort *)(param_1 + 0x84);
  uVar4 = FUN_ram_000beeae(iVar1,iVar1 >> 0x1f,5,0);
  uVar4 = FUN_ram_000befde((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0x3ff,0);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  uVar2 = FUN_ram_000befde(uVar3 + 0xc382,
                           (uint)(0xffffffcd < uVar3 + 50000) +
                           (uint)(0xffff3caf < uVar3) + (int)uVar4,100,0);
  return uVar2;
}


/* ---- disassembly ----
ram:00047be2  addi -0x1c,sp,sp
ram:00047be6  st.w lp,0x18[sp]
ram:00047bea  st.w r24,0x14[sp]
ram:00047bee  st.w r25,0x10[sp]
ram:00047bf2  st.w r26,0xc[sp]
ram:00047bf6  st.w r27,0x8[sp]
ram:00047bfa  st.w r28,0x4[sp]
ram:00047bfe  st.w r29,0x0[sp]
ram:00047c02  mov r6,r11
ram:00047c04  mov r7,r10
ram:00047c06  zxh r10
ram:00047c08  mov r10,r15
ram:00047c0a  ld.hu 0x84[r11],r14
ram:00047c0e  mul r14,r15,r0
ram:00047c12  mov r15,r16
ram:00047c14  mov r16,r10
ram:00047c16  mov r16,r11
ram:00047c18  sar 0x1f,r11
ram:00047c1a  mov r10,r28
ram:00047c1c  mov r11,r29
ram:00047c1e  mov r28,r6
ram:00047c20  mov r29,r7
ram:00047c22  mov 0x5,r8
ram:00047c24  mov 0x0,r9
ram:00047c26  jarl 0x000beeae,lp
ram:00047c2a  mov r10,r28
ram:00047c2c  mov r11,r29
ram:00047c2e  mov r28,r6
ram:00047c30  mov r29,r7
ram:00047c32  movea 0x3ff,r0,r8
ram:00047c36  mov 0x0,r9
ram:00047c38  jarl 0x000befde,lp
ram:00047c3c  mov r10,r28
ram:00047c3e  mov r11,r29
ram:00047c40  ori 0xc350,r0,r14
ram:00047c44  mov 0x0,r15
ram:00047c46  mov r28,r13
ram:00047c48  mov r14,r12
ram:00047c4a  mov r12,r11
ram:00047c4c  add r13,r11
ram:00047c4e  mov r11,r26
ram:00047c50  mov r29,r10
ram:00047c52  mov r15,r16
ram:00047c54  setfc r15
ram:00047c58  add r15,r16
ram:00047c5a  add r10,r16
ram:00047c5c  mov r16,r27
ram:00047c5e  mov r26,r28
ram:00047c60  mov r27,r29
ram:00047c62  movea 0x32,r0,r24
ram:00047c66  mov 0x0,r25
ram:00047c68  mov r28,r14
ram:00047c6a  mov r24,r13
ram:00047c6c  mov r13,r12
ram:00047c6e  add r14,r12
ram:00047c70  mov r12,r26
ram:00047c72  mov r29,r11
ram:00047c74  mov r25,r10
ram:00047c76  setfc r16
ram:00047c7a  add r16,r10
ram:00047c7c  add r11,r10
ram:00047c7e  mov r10,r27
ram:00047c80  mov r26,r28
ram:00047c82  mov r27,r29
ram:00047c84  mov r28,r6
ram:00047c86  mov r29,r7
ram:00047c88  movea 0x64,r0,r8
ram:00047c8c  mov 0x0,r9
ram:00047c8e  jarl 0x000befde,lp
ram:00047c92  mov r10,r12
ram:00047c94  mov r11,r13
ram:00047c96  mov r12,r28
ram:00047c98  mov r13,r29
ram:00047c9a  mov r28,r14
ram:00047c9c  mov r14,r15
ram:00047c9e  zxh r15
ram:00047ca0  mov r15,r11
ram:00047ca2  mov r11,r13
ram:00047ca4  mov r13,r11
ram:00047ca6  zxh r11
ram:00047ca8  mov r11,r10
ram:00047caa  ld.w 0x18[sp],lp
ram:00047cae  ld.w 0x0[sp],r29
ram:00047cb2  ld.w 0x4[sp],r28
ram:00047cb6  ld.w 0x8[sp],r27
ram:00047cba  ld.w 0xc[sp],r26
ram:00047cbe  ld.w 0x10[sp],r25
ram:00047cc2  ld.w 0x14[sp],r24
ram:00047cc6  addi 0x1c,sp,sp
ram:00047cca  jmp [lp]
*/
