// FUN_ram_0007fe6c @ ram:0007fe6c  (298 bytes)

undefined1 FUN_ram_0007fe6c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_2c [3];
  undefined1 auStack_29 [3];
  undefined1 auStack_26 [12];
  undefined1 local_1a;
  
  local_1a = 0;
  if (*(byte *)(param_2 + 6) < 10) {
    uVar2 = FUN_ram_000bcaae(auStack_2c,&DAT_ram_000d5dfc,*(undefined1 *)(param_2 + 6));
  }
  else {
    uVar2 = FUN_ram_000bcaae(auStack_2c,&DAT_ram_000d5df4,*(undefined1 *)(param_2 + 6));
  }
  if (*(byte *)(param_2 + 7) < 10) {
    uVar3 = FUN_ram_000bcaae(auStack_29,&DAT_ram_000d5dfc,*(undefined1 *)(param_2 + 7));
  }
  else {
    uVar3 = FUN_ram_000bcaae(auStack_29,&DAT_ram_000d5df4,*(undefined1 *)(param_2 + 7));
  }
  if (*(byte *)(param_2 + 8) < 10) {
    uVar4 = FUN_ram_000bcaae(auStack_26,&DAT_ram_000d5df8,*(undefined1 *)(param_2 + 8));
  }
  else {
    uVar4 = FUN_ram_000bcaae(auStack_26,&DAT_ram_000d5e04,*(undefined1 *)(param_2 + 8));
  }
  if ((param_4 & 0xff) * 2 < (((uVar2 & 0xff) + (uVar3 & 0xff) & 0xff) + (uVar4 & 0xff) & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_00038e8c(param_3,auStack_2c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007fe6c  addi -0x2c,sp,sp
ram:0007fe70  st.w lp,0x28[sp]
ram:0007fe74  st.w r25,0x24[sp]
ram:0007fe78  st.w r26,0x20[sp]
ram:0007fe7c  st.w r27,0x1c[sp]
ram:0007fe80  st.w r28,0x18[sp]
ram:0007fe84  st.w r29,0x14[sp]
ram:0007fe88  mov r7,r27
ram:0007fe8a  mov r8,r25
ram:0007fe8c  mov r9,r26
ram:0007fe8e  zxb r26
ram:0007fe90  movea 0x0,sp,r16
ram:0007fe94  addi 0x12,r16,r17
ram:0007fe98  st.b r0,0x0[r17]
ram:0007fe9c  movea 0x0,sp,r28
ram:0007fea0  mov 0x0,r29
ram:0007fea2  ld.bu 0x6[r27],r15
ram:0007fea6  cmp 0xa,r15
ram:0007fea8  bnc 0x0007fec4
ram:0007feaa  mov r28,r6
ram:0007feac  ld.bu 0x6[r27],r14
ram:0007feb0  mov r14,r8
ram:0007feb2  mov 0xd5dfc,r7
ram:0007feb8  jarl 0x000bcaae,lp
ram:0007febc  zxb r10
ram:0007febe  add r10,r29
ram:0007fec0  zxb r29
ram:0007fec2  br 0x0007fedc
ram:0007fec4  LAB_ram_0007fec4: mov r28,r6
ram:0007fec6  ld.bu 0x6[r27],r13
ram:0007feca  mov r13,r8
ram:0007fecc  mov 0xd5df4,r7
ram:0007fed2  jarl 0x000bcaae,lp
ram:0007fed6  zxb r10
ram:0007fed8  add r10,r29
ram:0007feda  zxb r29
ram:0007fedc  LAB_ram_0007fedc: add 0x3,r28
ram:0007fede  ld.bu 0x7[r27],r12
ram:0007fee2  cmp 0xa,r12
ram:0007fee4  bnc 0x0007ff00
ram:0007fee6  mov r28,r6
ram:0007fee8  ld.bu 0x7[r27],r11
ram:0007feec  mov r11,r8
ram:0007feee  mov 0xd5dfc,r7
ram:0007fef4  jarl 0x000bcaae,lp
ram:0007fef8  zxb r10
ram:0007fefa  add r10,r29
ram:0007fefc  zxb r29
ram:0007fefe  br 0x0007ff18
ram:0007ff00  LAB_ram_0007ff00: mov r28,r6
ram:0007ff02  ld.bu 0x7[r27],r10
ram:0007ff06  mov r10,r8
ram:0007ff08  mov 0xd5df4,r7
ram:0007ff0e  jarl 0x000bcaae,lp
ram:0007ff12  zxb r10
ram:0007ff14  add r10,r29
ram:0007ff16  zxb r29
ram:0007ff18  LAB_ram_0007ff18: add 0x3,r28
ram:0007ff1a  ld.bu 0x8[r27],r17
ram:0007ff1e  cmp 0xa,r17
ram:0007ff20  bnc 0x0007ff3e
ram:0007ff22  mov r28,r6
ram:0007ff24  ld.bu 0x8[r27],r16
ram:0007ff28  mov r16,r8
ram:0007ff2a  mov 0xd5df8,r7
ram:0007ff30  jarl 0x000bcaae,lp
ram:0007ff34  mov r10,r11
ram:0007ff36  zxb r11
ram:0007ff38  add r11,r29
ram:0007ff3a  zxb r29
ram:0007ff3c  br 0x0007ff58
ram:0007ff3e  LAB_ram_0007ff3e: mov r28,r6
ram:0007ff40  ld.bu 0x8[r27],r15
ram:0007ff44  mov r15,r8
ram:0007ff46  mov 0xd5e04,r7
ram:0007ff4c  jarl 0x000bcaae,lp
ram:0007ff50  mov r10,r11
ram:0007ff52  zxb r11
ram:0007ff54  add r11,r29
ram:0007ff56  zxb r29
ram:0007ff58  LAB_ram_0007ff58: mov r26,r13
ram:0007ff5a  shl 0x1,r13
ram:0007ff5c  mov r13,r14
ram:0007ff5e  mov r29,r12
ram:0007ff60  cmp r12,r14
ram:0007ff62  blt 0x0007ff74
ram:0007ff64  mov r25,r6
ram:0007ff66  movea 0x0,sp,r7
ram:0007ff6a  jarl 0x00038e8c,lp
ram:0007ff6e  mov r10,r11
ram:0007ff70  zxb r11
ram:0007ff72  br 0x0007ff76
ram:0007ff74  LAB_ram_0007ff74: mov 0x0,r11
ram:0007ff76  LAB_ram_0007ff76: mov r11,r10
ram:0007ff78  ld.w 0x28[sp],lp
ram:0007ff7c  ld.w 0x14[sp],r29
ram:0007ff80  ld.w 0x18[sp],r28
ram:0007ff84  ld.w 0x1c[sp],r27
ram:0007ff88  ld.w 0x20[sp],r26
ram:0007ff8c  ld.w 0x24[sp],r25
ram:0007ff90  addi 0x2c,sp,sp
ram:0007ff94  jmp [lp]
*/
