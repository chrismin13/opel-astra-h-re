// FUN_ram_0009a0ae @ ram:0009a0ae  (300 bytes)

void FUN_ram_0009a0ae(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FUN_ram_00090fac(param_1,0);
  if (iVar1 == 0) {
    FUN_ram_0008ddc2(param_2[2],0x140);
    menu_set_cursor(param_2[2],1);
    FUN_ram_0008f52e(param_2,0);
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if ((int *)(param_1 + 0x80) == param_2) {
      uVar3 = 1;
    }
    else if ((int *)(param_1 + 0x62e8) == param_2) {
      if (*(int *)(param_1 + 0x7c) == param_1 + 0x80) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
    }
    FUN_ram_0009ddf2(param_1 + 0x80);
    FUN_ram_0009d87e(param_1 + 0x62e8);
    menu_set_cursor(param_2[2],uVar3);
    if ((int *)(param_1 + 0x62e8) == param_2) {
      FUN_ram_0009a656(param_1);
    }
    uVar2 = FUN_ram_000089ea();
    FUN_ram_0003aa74(0x19,300,uVar2);
    iVar1 = FUN_ram_0008fdd8(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar3 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar3,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0x7c) = param_2;
      FUN_ram_0008ddc2(param_2[2],0x140);
      menu_set_cursor(param_2[2],uVar3);
      FUN_ram_0008f52e(param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009a0ae  add -0x10,sp
ram:0009a0b0  st.w lp,0xc[sp]
ram:0009a0b4  st.w r27,0x8[sp]
ram:0009a0b8  st.w r28,0x4[sp]
ram:0009a0bc  st.w r29,0x0[sp]
ram:0009a0c0  mov r6,r28
ram:0009a0c2  mov r7,r29
ram:0009a0c4  mov 0x1,r27
ram:0009a0c6  mov r28,r6
ram:0009a0c8  mov 0x0,r7
ram:0009a0ca  jarl 0x00090fac,lp
ram:0009a0ce  cmp r0,r10
ram:0009a0d0  be 0x0009a1a6
ram:0009a0d2  cmp r0,r29
ram:0009a0d4  be 0x0009a1c4
ram:0009a0d6  ld.w 0x0[r29],r10
ram:0009a0da  addi 0x18,r10,r10
ram:0009a0de  ld.h 0x0[r10],r16
ram:0009a0e2  mov r16,r17
ram:0009a0e4  add r29,r17
ram:0009a0e6  mov r17,r6
ram:0009a0e8  ld.w 0x4[r10],r15
ram:0009a0ec  mov 0x9a0f4,lp
ram:0009a0f2  jmp [r15]
ram:0009a0f4  movea 0x80,r28,r14
ram:0009a0f8  cmp r29,r14
ram:0009a0fa  bne 0x0009a100
ram:0009a0fc  mov 0x1,r27
ram:0009a0fe  br 0x0009a11a
ram:0009a100  LAB_ram_0009a100: movea 0x62e8,r28,r13
ram:0009a104  cmp r29,r13
ram:0009a106  bne 0x0009a11a
ram:0009a108  movea 0x80,r28,r12
ram:0009a10c  ld.w 0x7c[r28],r11
ram:0009a110  cmp r12,r11
ram:0009a112  bne 0x0009a118
ram:0009a114  mov 0x3,r27
ram:0009a116  br 0x0009a11a
ram:0009a118  LAB_ram_0009a118: mov 0x2,r27
ram:0009a11a  LAB_ram_0009a11a: movea 0x80,r28,r6
ram:0009a11e  jarl 0x0009ddf2,lp
ram:0009a122  movea 0x62e8,r28,r6
ram:0009a126  jarl 0x0009d87e,lp
ram:0009a12a  ld.w 0x8[r29],r6
ram:0009a12e  mov r27,r10
ram:0009a130  mov r10,r7
ram:0009a132  jarl 0x0008ddda,lp
ram:0009a136  movea 0x62e8,r28,r17
ram:0009a13a  cmp r29,r17
ram:0009a13c  bne 0x0009a144
ram:0009a13e  mov r28,r6
ram:0009a140  jarl 0x0009a656,lp
ram:0009a144  LAB_ram_0009a144: jarl 0x000089ea,lp
ram:0009a148  mov r10,r8
ram:0009a14a  movea 0x19,r0,r6
ram:0009a14e  movea 0x12c,r0,r7
ram:0009a152  jarl 0x0003aa74,lp
ram:0009a156  mov r28,r6
ram:0009a158  mov r29,r7
ram:0009a15a  mov 0x0,r8
ram:0009a15c  jarl 0x0008fdd8,lp
ram:0009a160  cmp r0,r10
ram:0009a162  be 0x0009a18a
ram:0009a164  st.w r29,0x7c[r28]
ram:0009a168  ld.w 0x8[r29],r6
ram:0009a16c  movea 0x140,r0,r7
ram:0009a170  jarl 0x0008ddc2,lp
ram:0009a174  ld.w 0x8[r29],r6
ram:0009a178  mov r27,r16
ram:0009a17a  mov r16,r7
ram:0009a17c  jarl 0x0008ddda,lp
ram:0009a180  mov r29,r6
ram:0009a182  mov 0x0,r7
ram:0009a184  jarl 0x0008f52e,lp
ram:0009a188  br 0x0009a1c4
ram:0009a18a  LAB_ram_0009a18a: ld.w 0x5c[r28],r6
ram:0009a18e  jarl 0x0002ec72,lp
ram:0009a192  mov r10,r6
ram:0009a194  mov 0x1,r7
ram:0009a196  jarl 0x0002ed06,lp
ram:0009a19a  mov 0xd9d08,r6
ram:0009a1a0  jarl 0x0002ed62,lp
ram:0009a1a4  br 0x0009a1c4
ram:0009a1a6  LAB_ram_0009a1a6: ld.w 0x8[r29],r6
ram:0009a1aa  movea 0x140,r0,r7
ram:0009a1ae  jarl 0x0008ddc2,lp
ram:0009a1b2  ld.w 0x8[r29],r6
ram:0009a1b6  mov 0x1,r7
ram:0009a1b8  jarl 0x0008ddda,lp
ram:0009a1bc  mov r29,r6
ram:0009a1be  mov 0x0,r7
ram:0009a1c0  jarl 0x0008f52e,lp
ram:0009a1c4  LAB_ram_0009a1c4: ld.w 0xc[sp],lp
ram:0009a1c8  ld.w 0x0[sp],r29
ram:0009a1cc  ld.w 0x4[sp],r28
ram:0009a1d0  ld.w 0x8[sp],r27
ram:0009a1d4  addi 0x10,sp,sp
ram:0009a1d8  jmp [lp]
*/
