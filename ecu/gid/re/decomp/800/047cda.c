// FUN_ram_00047cda @ ram:00047cda  (234 bytes)

undefined2 FUN_ram_00047cda(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = (param_2 & 0xffff) * (uint)*(ushort *)(param_1 + 0x84);
  uVar4 = FUN_ram_000bdfee(iVar1,iVar1 >> 0x1f,5,0);
  uVar4 = FUN_ram_000be11e((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0x3ff,0);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  uVar2 = FUN_ram_000be11e(uVar3 + 0xc382,
                           (uint)(0xffffffcd < uVar3 + 50000) +
                           (uint)(0xffff3caf < uVar3) + (int)uVar4,100,0);
  return uVar2;
}


/* ---- disassembly ----
ram:00047cda  addi -0x1c,sp,sp
ram:00047cde  st.w lp,0x18[sp]
ram:00047ce2  st.w r24,0x14[sp]
ram:00047ce6  st.w r25,0x10[sp]
ram:00047cea  st.w r26,0xc[sp]
ram:00047cee  st.w r27,0x8[sp]
ram:00047cf2  st.w r28,0x4[sp]
ram:00047cf6  st.w r29,0x0[sp]
ram:00047cfa  mov r6,r11
ram:00047cfc  mov r7,r10
ram:00047cfe  zxh r10
ram:00047d00  mov r10,r15
ram:00047d02  ld.hu 0x84[r11],r14
ram:00047d06  mul r14,r15,r0
ram:00047d0a  mov r15,r16
ram:00047d0c  mov r16,r10
ram:00047d0e  mov r16,r11
ram:00047d10  sar 0x1f,r11
ram:00047d12  mov r10,r28
ram:00047d14  mov r11,r29
ram:00047d16  mov r28,r6
ram:00047d18  mov r29,r7
ram:00047d1a  mov 0x5,r8
ram:00047d1c  mov 0x0,r9
ram:00047d1e  jarl 0x000bdfee,lp
ram:00047d22  mov r10,r28
ram:00047d24  mov r11,r29
ram:00047d26  mov r28,r6
ram:00047d28  mov r29,r7
ram:00047d2a  movea 0x3ff,r0,r8
ram:00047d2e  mov 0x0,r9
ram:00047d30  jarl 0x000be11e,lp
ram:00047d34  mov r10,r28
ram:00047d36  mov r11,r29
ram:00047d38  ori 0xc350,r0,r14
ram:00047d3c  mov 0x0,r15
ram:00047d3e  mov r28,r13
ram:00047d40  mov r14,r12
ram:00047d42  mov r12,r11
ram:00047d44  add r13,r11
ram:00047d46  mov r11,r26
ram:00047d48  mov r29,r10
ram:00047d4a  mov r15,r16
ram:00047d4c  setfc r15
ram:00047d50  add r15,r16
ram:00047d52  add r10,r16
ram:00047d54  mov r16,r27
ram:00047d56  mov r26,r28
ram:00047d58  mov r27,r29
ram:00047d5a  movea 0x32,r0,r24
ram:00047d5e  mov 0x0,r25
ram:00047d60  mov r28,r14
ram:00047d62  mov r24,r13
ram:00047d64  mov r13,r12
ram:00047d66  add r14,r12
ram:00047d68  mov r12,r26
ram:00047d6a  mov r29,r11
ram:00047d6c  mov r25,r10
ram:00047d6e  setfc r16
ram:00047d72  add r16,r10
ram:00047d74  add r11,r10
ram:00047d76  mov r10,r27
ram:00047d78  mov r26,r28
ram:00047d7a  mov r27,r29
ram:00047d7c  mov r28,r6
ram:00047d7e  mov r29,r7
ram:00047d80  movea 0x64,r0,r8
ram:00047d84  mov 0x0,r9
ram:00047d86  jarl 0x000be11e,lp
ram:00047d8a  mov r10,r12
ram:00047d8c  mov r11,r13
ram:00047d8e  mov r12,r28
ram:00047d90  mov r13,r29
ram:00047d92  mov r28,r14
ram:00047d94  mov r14,r15
ram:00047d96  zxh r15
ram:00047d98  mov r15,r11
ram:00047d9a  mov r11,r13
ram:00047d9c  mov r13,r11
ram:00047d9e  zxh r11
ram:00047da0  mov r11,r10
ram:00047da2  ld.w 0x18[sp],lp
ram:00047da6  ld.w 0x0[sp],r29
ram:00047daa  ld.w 0x4[sp],r28
ram:00047dae  ld.w 0x8[sp],r27
ram:00047db2  ld.w 0xc[sp],r26
ram:00047db6  ld.w 0x10[sp],r25
ram:00047dba  ld.w 0x14[sp],r24
ram:00047dbe  addi 0x1c,sp,sp
ram:00047dc2  jmp [lp]
*/
