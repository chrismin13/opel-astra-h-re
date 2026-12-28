// FUN_ram_0008baa0 @ ram:0008baa0  (428 bytes)

void FUN_ram_0008baa0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_16;
  undefined1 uStack_15;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (8 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      FUN_ram_000abd0e(iVar1,&DAT_ram_000d88f0,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      FUN_ram_000abd0e(iVar1,&DAT_ram_000d88e8,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    uVar4 = (param_3 & 0xff) * 3;
    uVar2 = uVar4 / 100;
    uVar3 = (uVar4 % 100) / 10;
    local_16 = DAT_ram_000d8914;
    uStack_15 = DAT_ram_000d8915;
    if (uVar2 != 0) {
      FUN_ram_000bcaae(&local_16,&DAT_ram_000d8916,uVar2);
      FUN_ram_0008b94c(param_1,&local_16);
    }
    if ((uVar3 != 0) || (uVar2 != 0)) {
      FUN_ram_000bcaae(&local_16,&DAT_ram_000d8916,uVar3);
      FUN_ram_0008b94c(param_1,&local_16);
    }
    if (((uVar4 % 10 != 0) || (uVar2 != 0)) || (uVar3 != 0)) {
      FUN_ram_000bcaae(&local_16,&DAT_ram_000d8916,uVar4 % 10);
      FUN_ram_0008b94c(param_1,&local_16);
    }
    FUN_ram_000abd0e((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,&DAT_ram_000d8910,2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x01';
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008baa0  addi -0x18,sp,sp
ram:0008baa4  st.w lp,0x14[sp]
ram:0008baa8  st.w r26,0x10[sp]
ram:0008baac  st.w r27,0xc[sp]
ram:0008bab0  st.w r28,0x8[sp]
ram:0008bab4  st.w r29,0x4[sp]
ram:0008bab8  mov r6,r29
ram:0008baba  mov r8,r28
ram:0008babc  zxb r28
ram:0008babe  ld.bu 0x5[r29],r15
ram:0008bac2  mov r15,r16
ram:0008bac4  shl 0x1,r16
ram:0008bac6  mov r16,r17
ram:0008bac8  movea 0xc,r29,r14
ram:0008bacc  mov r17,r10
ram:0008bace  add r14,r10
ram:0008bad0  ld.bu 0x5[r29],r13
ram:0008bad4  movea 0x80,r0,r11
ram:0008bad8  mov r11,r12
ram:0008bada  sub r13,r12
ram:0008badc  cmp 0x8,r12
ram:0008bade  bgt 0x0008bae4
ram:0008bae0  jr 0x0008bc32
ram:0008bae4  LAB_ram_0008bae4: mov r7,r11
ram:0008bae6  cmp 0x1,r11
ram:0008bae8  bc 0x0008baee
ram:0008baea  be 0x0008bb08
ram:0008baec  br 0x0008bb20
ram:0008baee  LAB_ram_0008baee: mov r10,r6
ram:0008baf0  mov 0xd88f0,r7
ram:0008baf6  mov 0x8,r8
ram:0008baf8  jarl 0x000abd0e,lp
ram:0008bafc  ld.bu 0x5[r29],r10
ram:0008bb00  add 0x4,r10
ram:0008bb02  st.b r10,0x5[r29]
ram:0008bb06  br 0x0008bb20
ram:0008bb08  LAB_ram_0008bb08: mov r10,r6
ram:0008bb0a  mov 0xd88e8,r7
ram:0008bb10  mov 0x8,r8
ram:0008bb12  jarl 0x000abd0e,lp
ram:0008bb16  ld.bu 0x5[r29],r17
ram:0008bb1a  add 0x4,r17
ram:0008bb1c  st.b r17,0x5[r29]
ram:0008bb20  LAB_ram_0008bb20: ld.bu 0x5[r29],r14
ram:0008bb24  mov r14,r15
ram:0008bb26  shl 0x1,r15
ram:0008bb28  mov r15,r16
ram:0008bb2a  movea 0xc,r29,r13
ram:0008bb2e  mov r16,r10
ram:0008bb30  add r13,r10
ram:0008bb32  mulhi 0x3,r28,r12
ram:0008bb36  mov r12,r11
ram:0008bb38  zxh r11
ram:0008bb3a  mov r11,r9
ram:0008bb3c  movea 0x64,r0,r17
ram:0008bb40  mov r9,r10
ram:0008bb42  divh r17,r10
ram:0008bb44  mov r10,r16
ram:0008bb46  zxb r16
ram:0008bb48  mov r16,r28
ram:0008bb4a  movea 0x64,r0,r14
ram:0008bb4e  mov r9,r13
ram:0008bb50  divh r14,r13,r15
ram:0008bb54  mov 0xa,r11
ram:0008bb56  mov r15,r10
ram:0008bb58  divh r11,r10
ram:0008bb5a  mov r10,r12
ram:0008bb5c  mov r12,r17
ram:0008bb5e  zxb r17
ram:0008bb60  mov r17,r27
ram:0008bb62  mov 0xa,r15
ram:0008bb64  mov r9,r14
ram:0008bb66  divh r15,r14,r16
ram:0008bb6a  mov r16,r13
ram:0008bb6c  zxb r13
ram:0008bb6e  mov r13,r26
ram:0008bb70  mov 0xd8914,r12
ram:0008bb76  movea 0x2,sp,r11
ram:0008bb7a  ld.b 0x0[r12],r10
ram:0008bb7e  st.b r10,0x0[r11]
ram:0008bb82  ld.b 0x1[r12],r17
ram:0008bb86  st.b r17,0x1[r11]
ram:0008bb8a  mov r28,r16
ram:0008bb8c  cmp r0,r16
ram:0008bb8e  be 0x0008bbac
ram:0008bb90  mov r28,r15
ram:0008bb92  mov r15,r8
ram:0008bb94  movea 0x2,sp,r6
ram:0008bb98  mov 0xd8916,r7
ram:0008bb9e  jarl 0x000bcaae,lp
ram:0008bba2  mov r29,r6
ram:0008bba4  movea 0x2,sp,r7
ram:0008bba8  jarl 0x0008b94c,lp
ram:0008bbac  LAB_ram_0008bbac: mov r27,r14
ram:0008bbae  cmp r0,r14
ram:0008bbb0  bne 0x0008bbb8
ram:0008bbb2  mov r28,r13
ram:0008bbb4  cmp r0,r13
ram:0008bbb6  be 0x0008bbd4
ram:0008bbb8  LAB_ram_0008bbb8: mov r27,r12
ram:0008bbba  mov r12,r8
ram:0008bbbc  movea 0x2,sp,r6
ram:0008bbc0  mov 0xd8916,r7
ram:0008bbc6  jarl 0x000bcaae,lp
ram:0008bbca  mov r29,r6
ram:0008bbcc  movea 0x2,sp,r7
ram:0008bbd0  jarl 0x0008b94c,lp
ram:0008bbd4  LAB_ram_0008bbd4: mov r26,r11
ram:0008bbd6  cmp r0,r11
ram:0008bbd8  bne 0x0008bbe6
ram:0008bbda  mov r28,r10
ram:0008bbdc  cmp r0,r10
ram:0008bbde  bne 0x0008bbe6
ram:0008bbe0  mov r27,r17
ram:0008bbe2  cmp r0,r17
ram:0008bbe4  be 0x0008bc02
ram:0008bbe6  LAB_ram_0008bbe6: mov r26,r16
ram:0008bbe8  mov r16,r8
ram:0008bbea  movea 0x2,sp,r6
ram:0008bbee  mov 0xd8916,r7
ram:0008bbf4  jarl 0x000bcaae,lp
ram:0008bbf8  mov r29,r6
ram:0008bbfa  movea 0x2,sp,r7
ram:0008bbfe  jarl 0x0008b94c,lp
ram:0008bc02  LAB_ram_0008bc02: ld.bu 0x5[r29],r13
ram:0008bc06  mov r13,r14
ram:0008bc08  shl 0x1,r14
ram:0008bc0a  mov r14,r15
ram:0008bc0c  movea 0xc,r29,r12
ram:0008bc10  mov r15,r10
ram:0008bc12  add r12,r10
ram:0008bc14  mov r10,r6
ram:0008bc16  mov 0xd8910,r7
ram:0008bc1c  mov 0x2,r8
ram:0008bc1e  jarl 0x000abd0e,lp
ram:0008bc22  ld.bu 0x5[r29],r11
ram:0008bc26  add 0x1,r11
ram:0008bc28  st.b r11,0x5[r29]
ram:0008bc2c  mov 0x1,r10
ram:0008bc2e  st.b r10,0x8[r29]
ram:0008bc32  LAB_ram_0008bc32: ld.w 0x14[sp],lp
ram:0008bc36  ld.w 0x4[sp],r29
ram:0008bc3a  ld.w 0x8[sp],r28
ram:0008bc3e  ld.w 0xc[sp],r27
ram:0008bc42  ld.w 0x10[sp],r26
ram:0008bc46  addi 0x18,sp,sp
ram:0008bc4a  jmp [lp]
*/
