// FUN_ram_0008d760 @ ram:0008d760  (110 bytes)

void FUN_ram_0008d760(int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008c466(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008c466(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d760  add -0x8,sp
ram:0008d762  st.w lp,0x4[sp]
ram:0008d766  st.w r29,0x0[sp]
ram:0008d76a  mov r6,r29
ram:0008d76c  mov r7,r10
ram:0008d76e  zxb r10
ram:0008d770  zxb r8
ram:0008d772  ld.bu 0x8[sp],r11
ram:0008d776  mov r10,r17
ram:0008d778  addi -0x19,r17,r0
ram:0008d77c  bc 0x0008d7c2
ram:0008d77e  mov r8,r16
ram:0008d780  cmp r0,r16
ram:0008d782  be 0x0008d7a4
ram:0008d784  mulhi 0x110,r10,r15
ram:0008d788  movea 0x1ba4,r29,r13
ram:0008d78c  mov r15,r14
ram:0008d78e  add r13,r14
ram:0008d790  mov r14,r6
ram:0008d792  mov r9,r7
ram:0008d794  mov r11,r12
ram:0008d796  mov r12,r8
ram:0008d798  jarl 0x0008c466,lp
ram:0008d79c  mov 0x1,r11
ram:0008d79e  st.b r11,0x3663[r29]
ram:0008d7a2  br 0x0008d7c2
ram:0008d7a4  LAB_ram_0008d7a4: mulhi 0x110,r10,r10
ram:0008d7a8  movea 0x114,r29,r16
ram:0008d7ac  mov r10,r17
ram:0008d7ae  add r16,r17
ram:0008d7b0  mov r17,r6
ram:0008d7b2  mov r9,r7
ram:0008d7b4  mov r11,r15
ram:0008d7b6  mov r15,r8
ram:0008d7b8  jarl 0x0008c466,lp
ram:0008d7bc  mov 0x1,r14
ram:0008d7be  st.b r14,0x3661[r29]
ram:0008d7c2  LAB_ram_0008d7c2: ld.w 0x4[sp],lp
ram:0008d7c6  ld.w 0x0[sp],r29
ram:0008d7ca  add 0x8,sp
ram:0008d7cc  jmp [lp]
*/
