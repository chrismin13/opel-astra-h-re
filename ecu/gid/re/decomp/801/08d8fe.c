// FUN_ram_0008d8fe @ ram:0008d8fe  (140 bytes)

void FUN_ram_0008d8fe(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008bda4(param_2 * 0x110 + param_1 + 0x114,0x8000);
      FUN_ram_0008c388(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008c388(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d8fe  add -0x10,sp
ram:0008d900  st.w lp,0xc[sp]
ram:0008d904  st.w r27,0x8[sp]
ram:0008d908  st.w r28,0x4[sp]
ram:0008d90c  st.w r29,0x0[sp]
ram:0008d910  mov r6,r28
ram:0008d912  mov r7,r29
ram:0008d914  zxb r29
ram:0008d916  zxb r8
ram:0008d918  mov r9,r27
ram:0008d91a  mov r29,r17
ram:0008d91c  addi -0x19,r17,r0
ram:0008d920  bc 0x0008d974
ram:0008d922  mov r8,r16
ram:0008d924  cmp r0,r16
ram:0008d926  be 0x0008d944
ram:0008d928  mulhi 0x110,r29,r15
ram:0008d92c  movea 0x1ba4,r28,r13
ram:0008d930  mov r15,r14
ram:0008d932  add r13,r14
ram:0008d934  mov r14,r6
ram:0008d936  mov r27,r7
ram:0008d938  jarl 0x0008c388,lp
ram:0008d93c  mov 0x1,r12
ram:0008d93e  st.b r12,0x3663[r28]
ram:0008d942  br 0x0008d974
ram:0008d944  LAB_ram_0008d944: mulhi 0x110,r29,r11
ram:0008d948  movea 0x114,r28,r17
ram:0008d94c  mov r11,r10
ram:0008d94e  add r17,r10
ram:0008d950  mov r10,r6
ram:0008d952  ori 0x8000,r0,r7
ram:0008d956  jarl 0x0008bda4,lp
ram:0008d95a  mulhi 0x110,r29,r16
ram:0008d95e  movea 0x114,r28,r14
ram:0008d962  mov r16,r15
ram:0008d964  add r14,r15
ram:0008d966  mov r15,r6
ram:0008d968  mov r27,r7
ram:0008d96a  jarl 0x0008c388,lp
ram:0008d96e  mov 0x1,r13
ram:0008d970  st.b r13,0x3661[r28]
ram:0008d974  LAB_ram_0008d974: ld.w 0xc[sp],lp
ram:0008d978  ld.w 0x0[sp],r29
ram:0008d97c  ld.w 0x4[sp],r28
ram:0008d980  ld.w 0x8[sp],r27
ram:0008d984  addi 0x10,sp,sp
ram:0008d988  jmp [lp]
*/
