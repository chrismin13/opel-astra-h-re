// FUN_ram_00070fca @ ram:00070fca  (224 bytes)

short FUN_ram_00070fca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,char param_7)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0x3ff00000;
  uVar4 = FUN_ram_000bfab4(param_3,param_4,param_5,param_6);
  while (uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20), param_7 != '\0') {
    uVar5 = FUN_ram_000bfd82(uVar3,(int)uVar5,0,0x40240000);
    param_7 = param_7 + -1;
  }
  uVar5 = FUN_ram_000bfd82((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,uVar3,(int)uVar5);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  sVar1 = FUN_ram_000bf9f8(uVar3,(int)uVar5);
  uVar4 = FUN_ram_000bf808(sVar1);
  uVar5 = FUN_ram_000bff74(uVar3,(int)uVar5,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  iVar2 = FUN_ram_000c06c0(0,0x3fe00000,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  if (iVar2 < 1) {
    sVar1 = sVar1 + 1;
  }
  return sVar1;
}


/* ---- disassembly ----
ram:00070fca  addi -0x18,sp,sp
ram:00070fce  st.w lp,0x14[sp]
ram:00070fd2  st.w r25,0x10[sp]
ram:00070fd6  st.w r26,0xc[sp]
ram:00070fda  st.w r27,0x8[sp]
ram:00070fde  st.w r28,0x4[sp]
ram:00070fe2  st.w r29,0x0[sp]
ram:00070fe6  mov r8,r14
ram:00070fe8  mov r9,r15
ram:00070fea  ld.w 0x1c[sp],r13
ram:00070fee  ld.w 0x18[sp],r12
ram:00070ff2  ld.bu 0x20[sp],r25
ram:00070ff6  movhi 0x3ff0,r0,r27
ram:00070ffa  mov 0x0,r26
ram:00070ffc  mov r12,r28
ram:00070ffe  mov r13,r29
ram:00071000  mov r28,r8
ram:00071002  mov r29,r9
ram:00071004  mov r14,r6
ram:00071006  mov r15,r7
ram:00071008  jarl 0x000bfab4,lp
ram:0007100c  mov r10,r28
ram:0007100e  mov r11,r29
ram:00071010  br 0x00071028
ram:00071012  LAB_ram_00071012: movhi 0x4024,r0,r13
ram:00071016  mov 0x0,r12
ram:00071018  mov r12,r8
ram:0007101a  mov r13,r9
ram:0007101c  mov r26,r6
ram:0007101e  mov r27,r7
ram:00071020  jarl 0x000bfd82,lp
ram:00071024  mov r10,r26
ram:00071026  mov r11,r27
ram:00071028  LAB_ram_00071028: mov r25,r10
ram:0007102a  add -0x1,r25
ram:0007102c  zxb r25
ram:0007102e  mov r10,r16
ram:00071030  cmp r0,r16
ram:00071032  bne 0x00071012
ram:00071034  mov r26,r8
ram:00071036  mov r27,r9
ram:00071038  mov r28,r6
ram:0007103a  mov r29,r7
ram:0007103c  jarl 0x000bfd82,lp
ram:00071040  mov r10,r28
ram:00071042  mov r11,r29
ram:00071044  mov r28,r6
ram:00071046  mov r29,r7
ram:00071048  jarl 0x000bf9f8,lp
ram:0007104c  mov r10,r12
ram:0007104e  zxh r12
ram:00071050  mov r12,r27
ram:00071052  mov r27,r6
ram:00071054  jarl 0x000bf808,lp
ram:00071058  mov r10,r12
ram:0007105a  mov r11,r13
ram:0007105c  mov r12,r8
ram:0007105e  mov r13,r9
ram:00071060  mov r28,r6
ram:00071062  mov r29,r7
ram:00071064  jarl 0x000bff74,lp
ram:00071068  mov r10,r12
ram:0007106a  mov r11,r13
ram:0007106c  movhi 0x3fe0,r0,r11
ram:00071070  mov 0x0,r10
ram:00071072  mov r12,r8
ram:00071074  mov r13,r9
ram:00071076  mov r10,r6
ram:00071078  mov r11,r7
ram:0007107a  jarl 0x000c06c0,lp
ram:0007107e  mov r10,r11
ram:00071080  cmp r0,r11
ram:00071082  bgt 0x00071088
ram:00071084  add 0x1,r27
ram:00071086  zxh r27
ram:00071088  LAB_ram_00071088: mov r27,r11
ram:0007108a  mov r11,r10
ram:0007108c  ld.w 0x14[sp],lp
ram:00071090  ld.w 0x0[sp],r29
ram:00071094  ld.w 0x4[sp],r28
ram:00071098  ld.w 0x8[sp],r27
ram:0007109c  ld.w 0xc[sp],r26
ram:000710a0  ld.w 0x10[sp],r25
ram:000710a4  addi 0x18,sp,sp
ram:000710a8  jmp [lp]
*/
