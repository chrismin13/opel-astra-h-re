// FUN_ram_0008b0aa @ ram:0008b0aa  (174 bytes)

void FUN_ram_0008b0aa(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_ram_0009f62e();
  iVar2 = FUN_ram_0009f702(uVar1);
  if (*(char *)(param_3 * 0xc + param_2 + 8) == '\0') {
    if (iVar2 == 0) {
      FUN_ram_000bd96e(auStack_18,&DAT_ram_000d9a50);
    }
    else {
      FUN_ram_000bd96e(auStack_18,&DAT_ram_000d9a5c);
    }
  }
  else {
    FUN_ram_000bd96e(auStack_18,"%d.%d",*(undefined1 *)(param_3 * 0xc + param_2 + 2),
                     *(undefined1 *)(param_3 * 0xc + param_2 + 3));
  }
  FUN_ram_00038bea(param_4,auStack_18);
  return;
}


/* ---- disassembly ----
ram:0008b0aa  addi -0x18,sp,sp
ram:0008b0ae  st.w lp,0x14[sp]
ram:0008b0b2  st.w r27,0x10[sp]
ram:0008b0b6  st.w r28,0xc[sp]
ram:0008b0ba  st.w r29,0x8[sp]
ram:0008b0be  mov r7,r29
ram:0008b0c0  mov r8,r28
ram:0008b0c2  mov r9,r27
ram:0008b0c4  jarl 0x0009f62e,lp
ram:0008b0c8  mov r10,r6
ram:0008b0ca  jarl 0x0009f702,lp
ram:0008b0ce  mov r28,r16
ram:0008b0d0  mul 0xc,r16,r0
ram:0008b0d4  mov r16,r17
ram:0008b0d6  mov r17,r15
ram:0008b0d8  add r29,r15
ram:0008b0da  ld.bu 0x8[r15],r14
ram:0008b0de  cmp r0,r14
ram:0008b0e0  be 0x0008b116
ram:0008b0e2  movea 0x0,sp,r6
ram:0008b0e6  mov r28,r12
ram:0008b0e8  mul 0xc,r12,r0
ram:0008b0ec  mov r12,r13
ram:0008b0ee  mov r13,r11
ram:0008b0f0  add r29,r11
ram:0008b0f2  ld.bu 0x2[r11],r10
ram:0008b0f6  mov r10,r8
ram:0008b0f8  mov r28,r16
ram:0008b0fa  mul 0xc,r16,r0
ram:0008b0fe  mov r16,r17
ram:0008b100  mov r17,r15
ram:0008b102  add r29,r15
ram:0008b104  ld.bu 0x3[r15],r14
ram:0008b108  mov r14,r9
ram:0008b10a  mov 0xd9a54,r7
ram:0008b110  jarl 0x000bd96e,lp
ram:0008b114  br 0x0008b138
ram:0008b116  LAB_ram_0008b116: cmp r0,r10
ram:0008b118  bne 0x0008b12a
ram:0008b11a  movea 0x0,sp,r6
ram:0008b11e  mov 0xd9a50,r7
ram:0008b124  jarl 0x000bd96e,lp
ram:0008b128  br 0x0008b138
ram:0008b12a  LAB_ram_0008b12a: movea 0x0,sp,r6
ram:0008b12e  mov 0xd9a5c,r7
ram:0008b134  jarl 0x000bd96e,lp
ram:0008b138  LAB_ram_0008b138: mov r27,r6
ram:0008b13a  movea 0x0,sp,r7
ram:0008b13e  jarl 0x00038bea,lp
ram:0008b142  ld.w 0x14[sp],lp
ram:0008b146  ld.w 0x8[sp],r29
ram:0008b14a  ld.w 0xc[sp],r28
ram:0008b14e  ld.w 0x10[sp],r27
ram:0008b152  addi 0x18,sp,sp
ram:0008b156  jmp [lp]
*/
