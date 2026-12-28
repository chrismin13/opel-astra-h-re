// CFuSettings_OnDataExchange @ ram:0009892e  (136 bytes)

/* Main screen gives the display */

undefined4 CFuSettings_OnDataExchange(int param_1,int param_2,int param_3,undefined1 *param_4)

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
    iVar1 = CFuBase_RequestDataExchange(param_1,0xc,0x81,3);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not RequestDataExchange\n");
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0009892e  add -0xc,sp
ram:00098930  st.w lp,0x8[sp]
ram:00098934  st.w r28,0x4[sp]
ram:00098938  st.w r29,0x0[sp]
ram:0009893c  mov r6,r29
ram:0009893e  mov r7,r10
ram:00098940  mov 0x0,r28
ram:00098942  addi -0x80,r8,r0
ram:00098946  bne 0x000989a0
ram:00098948  ld.bu 0x0[r9],r17
ram:0009894c  mov r17,r16
ram:0009894e  shl 0x8,r16
ram:00098950  addi 0x1,r9,r15
ram:00098954  ld.bu 0x0[r15],r14
ram:00098958  mov r14,r13
ram:0009895a  or r16,r13
ram:0009895c  st.w r13,0x798c[r29]
ram:00098960  ld.w 0x798c[r29],r12
ram:00098964  cmp 0x4,r12
ram:00098966  bne 0x000989a0
ram:00098968  cmp 0xc,r10
ram:0009896a  bne 0x000989a0
ram:0009896c  st.w r0,0x7988[r29]
ram:00098970  mov 0x1,r28
ram:00098972  mov r29,r6
ram:00098974  mov r10,r7
ram:00098976  movea 0x81,r0,r8
ram:0009897a  mov 0x3,r9
ram:0009897c  jarl 0x0008e30a,lp
ram:00098980  mov r10,r11
ram:00098982  cmp r0,r11
ram:00098984  bne 0x000989a0
ram:00098986  ld.w 0x5c[r29],r6
ram:0009898a  jarl 0x0002e12e,lp
ram:0009898e  mov r10,r6
ram:00098990  mov 0x1,r7
ram:00098992  jarl 0x0002e1c2,lp
ram:00098996  mov 0xd5734,r6
ram:0009899c  jarl 0x0002e21e,lp
ram:000989a0  LAB_ram_000989a0: mov r28,r11
ram:000989a2  zxb r11
ram:000989a4  mov r11,r10
ram:000989a6  ld.w 0x8[sp],lp
ram:000989aa  ld.w 0x0[sp],r29
ram:000989ae  ld.w 0x4[sp],r28
ram:000989b2  add 0xc,sp
ram:000989b4  jmp [lp]
*/
