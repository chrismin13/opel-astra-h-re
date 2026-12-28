// FUN_ram_00086c1c @ ram:00086c1c  (122 bytes)

undefined1 FUN_ram_00086c1c(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 auStack_10 [8];
  
  if (*(char *)(param_2 + 8) == '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_ram_000bd96e(auStack_10,&DAT_ram_000d8f18);
    }
    else {
      FUN_ram_000bd96e(auStack_10,&DAT_ram_000d8f24);
    }
  }
  else {
    FUN_ram_000bd96e(auStack_10,"%d.%d",*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  }
  uVar1 = FUN_ram_00038bea(param_1,auStack_10);
  return uVar1;
}


/* ---- disassembly ----
ram:00086c1c  add -0x10,sp
ram:00086c1e  st.w lp,0xc[sp]
ram:00086c22  st.w r29,0x8[sp]
ram:00086c26  mov r6,r29
ram:00086c28  mov r7,r10
ram:00086c2a  ld.bu 0x8[r10],r17
ram:00086c2e  cmp r0,r17
ram:00086c30  be 0x00086c4e
ram:00086c32  movea 0x0,sp,r6
ram:00086c36  ld.bu 0x2[r10],r16
ram:00086c3a  mov r16,r8
ram:00086c3c  ld.bu 0x3[r10],r15
ram:00086c40  mov r15,r9
ram:00086c42  mov 0xd8f1c,r7
ram:00086c48  jarl 0x000bd96e,lp
ram:00086c4c  br 0x00086c74
ram:00086c4e  LAB_ram_00086c4e: ld.w 0x4[r10],r14
ram:00086c52  cmp r0,r14
ram:00086c54  bne 0x00086c66
ram:00086c56  movea 0x0,sp,r6
ram:00086c5a  mov 0xd8f18,r7
ram:00086c60  jarl 0x000bd96e,lp
ram:00086c64  br 0x00086c74
ram:00086c66  LAB_ram_00086c66: movea 0x0,sp,r6
ram:00086c6a  mov 0xd8f24,r7
ram:00086c70  jarl 0x000bd96e,lp
ram:00086c74  LAB_ram_00086c74: mov r29,r6
ram:00086c76  movea 0x0,sp,r7
ram:00086c7a  jarl 0x00038bea,lp
ram:00086c7e  mov r10,r11
ram:00086c80  mov r11,r13
ram:00086c82  mov r13,r11
ram:00086c84  zxb r11
ram:00086c86  mov r11,r10
ram:00086c88  ld.w 0xc[sp],lp
ram:00086c8c  ld.w 0x8[sp],r29
ram:00086c90  addi 0x10,sp,sp
ram:00086c94  jmp [lp]
*/
