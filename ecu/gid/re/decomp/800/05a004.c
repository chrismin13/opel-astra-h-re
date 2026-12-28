// FUN_ram_0005a004 @ ram:0005a004  (98 bytes)

void FUN_ram_0005a004(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 1; (int)uVar2 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar2 = uVar2 + 1) {
    iVar1 = FUN_ram_0004e562(param_1,uVar2 & 0xff);
    *(undefined1 *)(iVar1 + 0x74) = 0;
    if (*(char *)(iVar1 + 0x69) == '\0') {
      (**(code **)(*(int *)(iVar1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(iVar1 + 0x2c) + 0x10) + iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005a004  add -0xc,sp
ram:0005a006  st.w lp,0x8[sp]
ram:0005a00a  st.w r28,0x4[sp]
ram:0005a00e  st.w r29,0x0[sp]
ram:0005a012  mov r6,r28
ram:0005a014  mov 0x1,r29
ram:0005a016  br 0x0005a04a
ram:0005a018  LAB_ram_0005a018: mov r28,r6
ram:0005a01a  mov r29,r7
ram:0005a01c  zxb r7
ram:0005a01e  jarl 0x0004e562,lp
ram:0005a022  mov r10,r11
ram:0005a024  ld.bu 0x69[r11],r15
ram:0005a028  st.b r0,0x74[r11]
ram:0005a02c  cmp r0,r15
ram:0005a02e  bne 0x0005a048
ram:0005a030  ld.w 0x2c[r11],r10
ram:0005a034  ld.h 0x10[r10],r13
ram:0005a038  ld.w 0x14[r10],r12
ram:0005a03c  mov 0x5a048,lp
ram:0005a042  mov r13,r6
ram:0005a044  add r11,r6
ram:0005a046  jmp [r12]
ram:0005a048  LAB_ram_0005a048: add 0x1,r29
ram:0005a04a  LAB_ram_0005a04a: ld.bu 0x17d[r28],r11
ram:0005a04e  addi -0x1,r11,r10
ram:0005a052  cmp r10,r29
ram:0005a054  blt 0x0005a018
ram:0005a056  ld.w 0x4[sp],r28
ram:0005a05a  ld.w 0x0[sp],r29
ram:0005a05e  ld.w 0x8[sp],lp
ram:0005a062  add 0xc,sp
ram:0005a064  jmp [lp]
*/
