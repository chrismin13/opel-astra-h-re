// FUN_ram_00081e7c @ ram:00081e7c  (198 bytes)

undefined4
FUN_ram_00081e7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_ram_000c0544(param_2,param_3);
  uVar2 = FUN_ram_000bf890(param_4);
  uVar3 = FUN_ram_000bf788(uVar2);
  uVar3 = FUN_ram_000bfd82(0,0xbff00000,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar2 = FUN_ram_000bf890(param_5);
  uVar4 = FUN_ram_000bf788(uVar2);
  uVar3 = FUN_ram_000bfab4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                           (int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  uVar3 = FUN_ram_000bf39e((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar1 = FUN_ram_000c045e(uVar1,uVar2);
  uVar1 = FUN_ram_000c0544(param_2,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00081e7c  addi -0x1c,sp,sp
ram:00081e80  st.w lp,0x18[sp]
ram:00081e84  st.w r24,0x14[sp]
ram:00081e88  st.w r25,0x10[sp]
ram:00081e8c  st.w r26,0xc[sp]
ram:00081e90  st.w r27,0x8[sp]
ram:00081e94  st.w r28,0x4[sp]
ram:00081e98  st.w r29,0x0[sp]
ram:00081e9c  mov r7,r29
ram:00081e9e  mov r9,r28
ram:00081ea0  ld.w 0x1c[sp],r27
ram:00081ea4  mov r8,r7
ram:00081ea6  mov r29,r6
ram:00081ea8  jarl 0x000c0544,lp
ram:00081eac  mov r10,r26
ram:00081eae  mov r28,r6
ram:00081eb0  jarl 0x000bf890,lp
ram:00081eb4  mov r10,r12
ram:00081eb6  mov r12,r6
ram:00081eb8  jarl 0x000bf788,lp
ram:00081ebc  mov r10,r14
ram:00081ebe  mov r11,r15
ram:00081ec0  movhi -0x4010,r0,r13
ram:00081ec4  mov 0x0,r12
ram:00081ec6  mov r14,r8
ram:00081ec8  mov r15,r9
ram:00081eca  mov r12,r6
ram:00081ecc  mov r13,r7
ram:00081ece  jarl 0x000bfd82,lp
ram:00081ed2  mov r10,r24
ram:00081ed4  mov r11,r25
ram:00081ed6  mov r27,r6
ram:00081ed8  jarl 0x000bf890,lp
ram:00081edc  mov r10,r12
ram:00081ede  mov r12,r6
ram:00081ee0  jarl 0x000bf788,lp
ram:00081ee4  mov r10,r12
ram:00081ee6  mov r11,r13
ram:00081ee8  mov r12,r8
ram:00081eea  mov r13,r9
ram:00081eec  mov r24,r6
ram:00081eee  mov r25,r7
ram:00081ef0  jarl 0x000bfab4,lp
ram:00081ef4  mov r10,r12
ram:00081ef6  mov r11,r13
ram:00081ef8  mov r12,r6
ram:00081efa  mov r13,r7
ram:00081efc  jarl 0x000bf39e,lp
ram:00081f00  mov r10,r6
ram:00081f02  mov r11,r7
ram:00081f04  jarl 0x000bf6b4,lp
ram:00081f08  mov r10,r11
ram:00081f0a  mov r11,r7
ram:00081f0c  mov r26,r6
ram:00081f0e  jarl 0x000c045e,lp
ram:00081f12  mov r10,r11
ram:00081f14  mov r11,r7
ram:00081f16  mov r29,r6
ram:00081f18  jarl 0x000c0544,lp
ram:00081f1c  mov r10,r11
ram:00081f1e  mov r11,r10
ram:00081f20  ld.w 0x18[sp],lp
ram:00081f24  ld.w 0x0[sp],r29
ram:00081f28  ld.w 0x4[sp],r28
ram:00081f2c  ld.w 0x8[sp],r27
ram:00081f30  ld.w 0xc[sp],r26
ram:00081f34  ld.w 0x10[sp],r25
ram:00081f38  ld.w 0x14[sp],r24
ram:00081f3c  addi 0x1c,sp,sp
ram:00081f40  jmp [lp]
*/
