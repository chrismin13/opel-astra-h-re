// FUN_ram_000703e4 @ ram:000703e4  (260 bytes)

ushort FUN_ram_000703e4(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_ram_00070ef2(param_1);
    uVar4 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0x68));
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0x70));
    if ((iVar2 == 0) || (iVar2 == 1)) {
      FUN_ram_000beec2(uVar3,(int)uVar4,0,0x40420000);
    }
    else {
      FUN_ram_000beec2(uVar3,(int)uVar4,0,0x40e19400);
      FUN_ram_000beec2((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x40992400);
    }
    uVar1 = FUN_ram_00070f0e(param_1);
  }
  if (0x1ff < uVar1) {
    uVar1 = 0x200;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000703e4  addi -0x28,sp,sp
ram:000703e8  st.w lp,0x24[sp]
ram:000703ec  st.w r24,0x20[sp]
ram:000703f0  st.w r25,0x1c[sp]
ram:000703f4  st.w r26,0x18[sp]
ram:000703f8  st.w r27,0x14[sp]
ram:000703fc  st.w r28,0x10[sp]
ram:00070400  st.w r29,0xc[sp]
ram:00070404  mov r6,r29
ram:00070406  mov 0x0,r11
ram:00070408  ld.w 0x70[r29],r16
ram:0007040c  cmp r0,r16
ram:0007040e  bnh 0x000704a2
ram:00070410  mov r29,r6
ram:00070412  jarl 0x00070ef2,lp
ram:00070416  mov r10,r12
ram:00070418  mov r12,r28
ram:0007041a  ld.w 0x68[r29],r12
ram:0007041e  mov r12,r6
ram:00070420  jarl 0x000be948,lp
ram:00070424  mov r10,r26
ram:00070426  mov r11,r27
ram:00070428  ld.w 0x70[r29],r12
ram:0007042c  mov r12,r6
ram:0007042e  jarl 0x000be948,lp
ram:00070432  mov r10,r24
ram:00070434  mov r11,r25
ram:00070436  cmp r0,r28
ram:00070438  be 0x0007043e
ram:0007043a  cmp 0x1,r28
ram:0007043c  bne 0x00070456
ram:0007043e  LAB_ram_0007043e: movhi 0x4042,r0,r13
ram:00070442  mov 0x0,r12
ram:00070444  mov r12,r8
ram:00070446  mov r13,r9
ram:00070448  mov r26,r6
ram:0007044a  mov r27,r7
ram:0007044c  jarl 0x000beec2,lp
ram:00070450  mov r10,r26
ram:00070452  mov r11,r27
ram:00070454  br 0x00070486
ram:00070456  LAB_ram_00070456: mov 0x40e19400,r13
ram:0007045c  mov 0x0,r12
ram:0007045e  mov r12,r8
ram:00070460  mov r13,r9
ram:00070462  mov r26,r6
ram:00070464  mov r27,r7
ram:00070466  jarl 0x000beec2,lp
ram:0007046a  mov r10,r26
ram:0007046c  mov r11,r27
ram:0007046e  mov 0x40992400,r13
ram:00070474  mov 0x0,r12
ram:00070476  mov r12,r8
ram:00070478  mov r13,r9
ram:0007047a  mov r24,r6
ram:0007047c  mov r25,r7
ram:0007047e  jarl 0x000beec2,lp
ram:00070482  mov r10,r24
ram:00070484  mov r11,r25
ram:00070486  LAB_ram_00070486: mov r29,r6
ram:00070488  mov r26,r8
ram:0007048a  mov r27,r9
ram:0007048c  st.w r24,0x0[sp]
ram:00070490  st.w r25,0x4[sp]
ram:00070494  st.w r0,0x8[sp]
ram:00070498  jarl 0x00070f0e,lp
ram:0007049c  mov r10,r11
ram:0007049e  zxh r11
ram:000704a0  br 0x000704a8
ram:000704a2  LAB_ram_000704a2: st.w r0,0x68[r29]
ram:000704a6  mov 0x0,r11
ram:000704a8  LAB_ram_000704a8: mov r11,r15
ram:000704aa  addi -0x200,r15,r0
ram:000704ae  bnc 0x000704b6
ram:000704b0  movea 0x200,r0,r11
ram:000704b4  br 0x000704be
ram:000704b6  LAB_ram_000704b6: mov r11,r14
ram:000704b8  mov r14,r13
ram:000704ba  zxh r13
ram:000704bc  mov r13,r11
ram:000704be  LAB_ram_000704be: mov r11,r12
ram:000704c0  mov r12,r11
ram:000704c2  zxh r11
ram:000704c4  mov r11,r10
ram:000704c6  ld.w 0x24[sp],lp
ram:000704ca  ld.w 0xc[sp],r29
ram:000704ce  ld.w 0x10[sp],r28
ram:000704d2  ld.w 0x14[sp],r27
ram:000704d6  ld.w 0x18[sp],r26
ram:000704da  ld.w 0x1c[sp],r25
ram:000704de  ld.w 0x20[sp],r24
ram:000704e2  addi 0x28,sp,sp
ram:000704e6  jmp [lp]
*/
