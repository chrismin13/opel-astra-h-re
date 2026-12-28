// FUN_ram_000819da @ ram:000819da  (198 bytes)

undefined4
FUN_ram_000819da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_ram_000bf684(param_2,param_3);
  uVar2 = FUN_ram_000be9d0(param_4);
  uVar3 = FUN_ram_000be8c8(uVar2);
  uVar3 = FUN_ram_000beec2(0,0xbff00000,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar2 = FUN_ram_000be9d0(param_5);
  uVar4 = FUN_ram_000be8c8(uVar2);
  uVar3 = FUN_ram_000bebf4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                           (int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  uVar3 = FUN_ram_000be4de((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar1 = FUN_ram_000bf59e(uVar1,uVar2);
  uVar1 = FUN_ram_000bf684(param_2,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:000819da  addi -0x1c,sp,sp
ram:000819de  st.w lp,0x18[sp]
ram:000819e2  st.w r24,0x14[sp]
ram:000819e6  st.w r25,0x10[sp]
ram:000819ea  st.w r26,0xc[sp]
ram:000819ee  st.w r27,0x8[sp]
ram:000819f2  st.w r28,0x4[sp]
ram:000819f6  st.w r29,0x0[sp]
ram:000819fa  mov r7,r29
ram:000819fc  mov r9,r28
ram:000819fe  ld.w 0x1c[sp],r27
ram:00081a02  mov r8,r7
ram:00081a04  mov r29,r6
ram:00081a06  jarl 0x000bf684,lp
ram:00081a0a  mov r10,r26
ram:00081a0c  mov r28,r6
ram:00081a0e  jarl 0x000be9d0,lp
ram:00081a12  mov r10,r12
ram:00081a14  mov r12,r6
ram:00081a16  jarl 0x000be8c8,lp
ram:00081a1a  mov r10,r14
ram:00081a1c  mov r11,r15
ram:00081a1e  movhi -0x4010,r0,r13
ram:00081a22  mov 0x0,r12
ram:00081a24  mov r14,r8
ram:00081a26  mov r15,r9
ram:00081a28  mov r12,r6
ram:00081a2a  mov r13,r7
ram:00081a2c  jarl 0x000beec2,lp
ram:00081a30  mov r10,r24
ram:00081a32  mov r11,r25
ram:00081a34  mov r27,r6
ram:00081a36  jarl 0x000be9d0,lp
ram:00081a3a  mov r10,r12
ram:00081a3c  mov r12,r6
ram:00081a3e  jarl 0x000be8c8,lp
ram:00081a42  mov r10,r12
ram:00081a44  mov r11,r13
ram:00081a46  mov r12,r8
ram:00081a48  mov r13,r9
ram:00081a4a  mov r24,r6
ram:00081a4c  mov r25,r7
ram:00081a4e  jarl 0x000bebf4,lp
ram:00081a52  mov r10,r12
ram:00081a54  mov r11,r13
ram:00081a56  mov r12,r6
ram:00081a58  mov r13,r7
ram:00081a5a  jarl 0x000be4de,lp
ram:00081a5e  mov r10,r6
ram:00081a60  mov r11,r7
ram:00081a62  jarl 0x000be7f4,lp
ram:00081a66  mov r10,r11
ram:00081a68  mov r11,r7
ram:00081a6a  mov r26,r6
ram:00081a6c  jarl 0x000bf59e,lp
ram:00081a70  mov r10,r11
ram:00081a72  mov r11,r7
ram:00081a74  mov r29,r6
ram:00081a76  jarl 0x000bf684,lp
ram:00081a7a  mov r10,r11
ram:00081a7c  mov r11,r10
ram:00081a7e  ld.w 0x18[sp],lp
ram:00081a82  ld.w 0x0[sp],r29
ram:00081a86  ld.w 0x4[sp],r28
ram:00081a8a  ld.w 0x8[sp],r27
ram:00081a8e  ld.w 0xc[sp],r26
ram:00081a92  ld.w 0x10[sp],r25
ram:00081a96  ld.w 0x14[sp],r24
ram:00081a9a  addi 0x1c,sp,sp
ram:00081a9e  jmp [lp]
*/
