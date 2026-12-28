// FUN_ram_0008d89c @ ram:0008d89c  (98 bytes)

void FUN_ram_0008d89c(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008c312(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008c312(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d89c  add -0x8,sp
ram:0008d89e  st.w lp,0x4[sp]
ram:0008d8a2  st.w r29,0x0[sp]
ram:0008d8a6  mov r6,r29
ram:0008d8a8  mov r7,r10
ram:0008d8aa  zxb r10
ram:0008d8ac  zxb r8
ram:0008d8ae  mov r10,r17
ram:0008d8b0  addi -0x19,r17,r0
ram:0008d8b4  bc 0x0008d8f2
ram:0008d8b6  mov r8,r16
ram:0008d8b8  cmp r0,r16
ram:0008d8ba  be 0x0008d8d8
ram:0008d8bc  mulhi 0x110,r10,r15
ram:0008d8c0  movea 0x1ba4,r29,r13
ram:0008d8c4  mov r15,r14
ram:0008d8c6  add r13,r14
ram:0008d8c8  mov r14,r6
ram:0008d8ca  mov r9,r7
ram:0008d8cc  jarl 0x0008c312,lp
ram:0008d8d0  mov 0x1,r12
ram:0008d8d2  st.b r12,0x3663[r29]
ram:0008d8d6  br 0x0008d8f2
ram:0008d8d8  LAB_ram_0008d8d8: mulhi 0x110,r10,r11
ram:0008d8dc  movea 0x114,r29,r17
ram:0008d8e0  mov r11,r10
ram:0008d8e2  add r17,r10
ram:0008d8e4  mov r10,r6
ram:0008d8e6  mov r9,r7
ram:0008d8e8  jarl 0x0008c312,lp
ram:0008d8ec  mov 0x1,r16
ram:0008d8ee  st.b r16,0x3661[r29]
ram:0008d8f2  LAB_ram_0008d8f2: ld.w 0x4[sp],lp
ram:0008d8f6  ld.w 0x0[sp],r29
ram:0008d8fa  add 0x8,sp
ram:0008d8fc  jmp [lp]
*/
