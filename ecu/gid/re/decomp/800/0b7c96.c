// FUN_ram_000b7c96 @ ram:000b7c96  (290 bytes)

void FUN_ram_000b7c96(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar2 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  iVar6 = (int)*(short *)(iVar2 + 0x18);
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar5 = FUN_ram_000baa34(iVar6);
  }
  pbVar3 = (byte *)FUN_ram_000b7afe(param_1,param_2);
  iVar4 = *(int *)(iVar2 + 0xc);
  if ((DAT_ram_010454ac & 1) == 0) {
    if (iVar6 == 0) {
      iVar2 = (param_3 - param_2) + 1;
      do {
        *pbVar3 = DAT_ram_010454a0._1_1_;
        pbVar3 = pbVar3 + iVar4;
        bVar7 = iVar2 != 1;
        iVar2 = iVar2 + -1;
      } while (bVar7);
    }
    else {
      do {
        (*(code *)**(undefined4 **)(iVar5 + 8))(iVar5,param_1,param_2);
        param_2 = param_2 + 1;
        *pbVar3 = DAT_ram_010454a0._1_1_;
        pbVar3 = pbVar3 + iVar4;
      } while (param_2 <= param_3);
    }
  }
  else {
    bVar1 = (**(code **)(iVar2 + 0x24))();
    do {
      if (iVar6 != 0) {
        (*(code *)**(undefined4 **)(iVar5 + 8))(iVar5,param_1,param_2);
      }
      *pbVar3 = *pbVar3 ^ bVar1;
      param_2 = param_2 + 1;
      pbVar3 = pbVar3 + *(int *)(iVar2 + 0xc);
    } while (param_2 <= param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b7c96  addi -0x28,sp,sp
ram:000b7c9a  st.w lp,0x24[sp]
ram:000b7c9e  st.w r21,0x20[sp]
ram:000b7ca2  st.w r24,0x14[sp]
ram:000b7ca6  st.w r25,0x10[sp]
ram:000b7caa  st.w r26,0xc[sp]
ram:000b7cae  st.w r27,0x8[sp]
ram:000b7cb2  st.w r28,0x4[sp]
ram:000b7cb6  st.w r29,0x0[sp]
ram:000b7cba  st.w r22,0x1c[sp]
ram:000b7cbe  mov r6,r22
ram:000b7cc0  st.w r23,0x18[sp]
ram:000b7cc4  movhi 0x104,r0,r23
ram:000b7cc8  movea 0x54a0,r23,r23
ram:000b7ccc  ld.h 0x4c[r23],r6
ram:000b7cd0  mov r8,r27
ram:000b7cd2  mov r7,r28
ram:000b7cd4  jarl 0x000baa34,lp
ram:000b7cd8  mov r10,r26
ram:000b7cda  ld.h 0x18[r26],r25
ram:000b7cde  mov 0x0,r24
ram:000b7ce0  cmp r0,r25
ram:000b7ce2  be 0x000b7cec
ram:000b7ce4  mov r25,r6
ram:000b7ce6  jarl 0x000baa34,lp
ram:000b7cea  mov r10,r24
ram:000b7cec  LAB_ram_000b7cec: mov r22,r6
ram:000b7cee  mov r28,r7
ram:000b7cf0  jarl 0x000b7afe,lp
ram:000b7cf4  ld.b 0xc[r23],r14
ram:000b7cf8  ld.w 0xc[r26],r21
ram:000b7cfc  mov r10,r29
ram:000b7cfe  shr 0x1,r14
ram:000b7d00  bnc 0x000b7d48
ram:000b7d02  ld.w 0x24[r26],r23
ram:000b7d06  movhi 0xb,r0,lp
ram:000b7d0a  movea 0x7d10,lp,lp
ram:000b7d0e  jmp [r23]
ram:000b7d10  andi 0xff,r10,r23
ram:000b7d14  LAB_ram_000b7d14: cmp r0,r25
ram:000b7d16  be 0x000b7d30
ram:000b7d18  ld.w 0x8[r24],r17
ram:000b7d1c  mov r22,r7
ram:000b7d1e  mov r24,r6
ram:000b7d20  ld.w 0x0[r17],r17
ram:000b7d24  movhi 0xb,r0,lp
ram:000b7d28  movea 0x7d30,lp,lp
ram:000b7d2c  mov r28,r8
ram:000b7d2e  jmp [r17]
ram:000b7d30  LAB_ram_000b7d30: ld.b 0x0[r29],r15
ram:000b7d34  xor r23,r15
ram:000b7d36  st.b r15,0x0[r29]
ram:000b7d3a  ld.w 0xc[r26],r13
ram:000b7d3e  add 0x1,r28
ram:000b7d40  add r13,r29
ram:000b7d42  cmp r27,r28
ram:000b7d44  ble 0x000b7d14
ram:000b7d46  br 0x000b7d8a
ram:000b7d48  LAB_ram_000b7d48: cmp r0,r25
ram:000b7d4a  be 0x000b7d76
ram:000b7d4c  LAB_ram_000b7d4c: ld.w 0x8[r24],r11
ram:000b7d50  movhi 0xb,r0,lp
ram:000b7d54  mov r22,r7
ram:000b7d56  ld.w 0x0[r11],r11
ram:000b7d5a  mov r28,r8
ram:000b7d5c  movea 0x7d64,lp,lp
ram:000b7d60  mov r24,r6
ram:000b7d62  jmp [r11]
ram:000b7d64  ld.b 0x1[r23],r10
ram:000b7d68  add 0x1,r28
ram:000b7d6a  st.b r10,0x0[r29]
ram:000b7d6e  add r21,r29
ram:000b7d70  cmp r27,r28
ram:000b7d72  ble 0x000b7d4c
ram:000b7d74  br 0x000b7d8a
ram:000b7d76  LAB_ram_000b7d76: sub r28,r27
ram:000b7d78  addi 0x1,r27,r10
ram:000b7d7c  LAB_ram_000b7d7c: ld.b 0x1[r23],r16
ram:000b7d80  st.b r16,0x0[r29]
ram:000b7d84  add r21,r29
ram:000b7d86  add -0x1,r10
ram:000b7d88  bne 0x000b7d7c
ram:000b7d8a  LAB_ram_000b7d8a: ld.w 0x20[sp],r21
ram:000b7d8e  ld.w 0x1c[sp],r22
ram:000b7d92  ld.w 0x18[sp],r23
ram:000b7d96  ld.w 0x14[sp],r24
ram:000b7d9a  ld.w 0x10[sp],r25
ram:000b7d9e  ld.w 0xc[sp],r26
ram:000b7da2  ld.w 0x8[sp],r27
ram:000b7da6  ld.w 0x4[sp],r28
ram:000b7daa  ld.w 0x0[sp],r29
ram:000b7dae  ld.w 0x24[sp],lp
ram:000b7db2  addi 0x28,sp,sp
ram:000b7db6  jmp [lp]
*/
