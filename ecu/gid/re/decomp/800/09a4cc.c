// FUN_ram_0009a4cc @ ram:0009a4cc  (136 bytes)

undefined4 FUN_ram_0009a4cc(int param_1,int param_2,int param_3,undefined1 *param_4)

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
    iVar1 = FUN_ram_0008fbfe(param_1,0xc,0x81,3);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("Could not RequestDataExchange\n");
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0009a4cc  add -0xc,sp
ram:0009a4ce  st.w lp,0x8[sp]
ram:0009a4d2  st.w r28,0x4[sp]
ram:0009a4d6  st.w r29,0x0[sp]
ram:0009a4da  mov r6,r29
ram:0009a4dc  mov r7,r10
ram:0009a4de  mov 0x0,r28
ram:0009a4e0  addi -0x80,r8,r0
ram:0009a4e4  bne 0x0009a53e
ram:0009a4e6  ld.bu 0x0[r9],r17
ram:0009a4ea  mov r17,r16
ram:0009a4ec  shl 0x8,r16
ram:0009a4ee  addi 0x1,r9,r15
ram:0009a4f2  ld.bu 0x0[r15],r14
ram:0009a4f6  mov r14,r13
ram:0009a4f8  or r16,r13
ram:0009a4fa  st.w r13,0x798c[r29]
ram:0009a4fe  ld.w 0x798c[r29],r12
ram:0009a502  cmp 0x4,r12
ram:0009a504  bne 0x0009a53e
ram:0009a506  cmp 0xc,r10
ram:0009a508  bne 0x0009a53e
ram:0009a50a  st.w r0,0x7988[r29]
ram:0009a50e  mov 0x1,r28
ram:0009a510  mov r29,r6
ram:0009a512  mov r10,r7
ram:0009a514  movea 0x81,r0,r8
ram:0009a518  mov 0x3,r9
ram:0009a51a  jarl 0x0008fbfe,lp
ram:0009a51e  mov r10,r11
ram:0009a520  cmp r0,r11
ram:0009a522  bne 0x0009a53e
ram:0009a524  ld.w 0x5c[r29],r6
ram:0009a528  jarl 0x0002ec72,lp
ram:0009a52c  mov r10,r6
ram:0009a52e  mov 0x1,r7
ram:0009a530  jarl 0x0002ed06,lp
ram:0009a534  mov 0xd9da0,r6
ram:0009a53a  jarl 0x0002ed62,lp
ram:0009a53e  LAB_ram_0009a53e: mov r28,r11
ram:0009a540  zxb r11
ram:0009a542  mov r11,r10
ram:0009a544  ld.w 0x8[sp],lp
ram:0009a548  ld.w 0x0[sp],r29
ram:0009a54c  ld.w 0x4[sp],r28
ram:0009a550  add 0xc,sp
ram:0009a552  jmp [lp]
*/
