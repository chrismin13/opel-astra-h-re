// FUN_ram_0009b296 @ ram:0009b296  (136 bytes)

undefined4 FUN_ram_0009b296(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (((param_3 == 0x80) &&
      (*(uint *)(param_1 + 0x798c) = (uint)CONCAT11(*param_4,param_4[1]),
      *(int *)(param_1 + 0x798c) == 4)) && (param_2 == 0xc)) {
    *(undefined4 *)(param_1 + 0x7988) = 0;
    uVar3 = 1;
    iVar1 = FUN_ram_000905c4(param_1,0xc,0x81,3);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("Could not RequestDataExchange\n");
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0009b296  add -0xc,sp
ram:0009b298  st.w lp,0x8[sp]
ram:0009b29c  st.w r28,0x4[sp]
ram:0009b2a0  st.w r29,0x0[sp]
ram:0009b2a4  mov r6,r29
ram:0009b2a6  mov r7,r10
ram:0009b2a8  mov 0x0,r28
ram:0009b2aa  addi -0x80,r8,r0
ram:0009b2ae  bne 0x0009b308
ram:0009b2b0  ld.bu 0x0[r9],r17
ram:0009b2b4  mov r17,r16
ram:0009b2b6  shl 0x8,r16
ram:0009b2b8  addi 0x1,r9,r15
ram:0009b2bc  ld.bu 0x0[r15],r14
ram:0009b2c0  mov r14,r13
ram:0009b2c2  or r16,r13
ram:0009b2c4  st.w r13,0x798c[r29]
ram:0009b2c8  ld.w 0x798c[r29],r12
ram:0009b2cc  cmp 0x4,r12
ram:0009b2ce  bne 0x0009b308
ram:0009b2d0  cmp 0xc,r10
ram:0009b2d2  bne 0x0009b308
ram:0009b2d4  st.w r0,0x7988[r29]
ram:0009b2d8  mov 0x1,r28
ram:0009b2da  mov r29,r6
ram:0009b2dc  mov r10,r7
ram:0009b2de  movea 0x81,r0,r8
ram:0009b2e2  mov 0x3,r9
ram:0009b2e4  jarl 0x000905c4,lp
ram:0009b2e8  mov r10,r11
ram:0009b2ea  cmp r0,r11
ram:0009b2ec  bne 0x0009b308
ram:0009b2ee  ld.w 0x5c[r29],r6
ram:0009b2f2  jarl 0x0002e9d0,lp
ram:0009b2f6  mov r10,r6
ram:0009b2f8  mov 0x1,r7
ram:0009b2fa  jarl 0x0002ea64,lp
ram:0009b2fe  mov 0xdb018,r6
ram:0009b304  jarl 0x0002eac0,lp
ram:0009b308  LAB_ram_0009b308: mov r28,r11
ram:0009b30a  zxb r11
ram:0009b30c  mov r11,r10
ram:0009b30e  ld.w 0x8[sp],lp
ram:0009b312  ld.w 0x0[sp],r29
ram:0009b316  ld.w 0x4[sp],r28
ram:0009b31a  add 0xc,sp
ram:0009b31c  jmp [lp]
*/
