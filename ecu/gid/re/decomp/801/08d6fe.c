// FUN_ram_0008d6fe @ ram:0008d6fe  (98 bytes)

void FUN_ram_0008d6fe(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008c612(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008c612(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d6fe  add -0x8,sp
ram:0008d700  st.w lp,0x4[sp]
ram:0008d704  st.w r29,0x0[sp]
ram:0008d708  mov r6,r29
ram:0008d70a  mov r7,r10
ram:0008d70c  zxb r10
ram:0008d70e  zxb r8
ram:0008d710  mov r10,r17
ram:0008d712  addi -0x19,r17,r0
ram:0008d716  bc 0x0008d754
ram:0008d718  mov r8,r16
ram:0008d71a  cmp r0,r16
ram:0008d71c  be 0x0008d73a
ram:0008d71e  mulhi 0x110,r10,r15
ram:0008d722  movea 0x1ba4,r29,r13
ram:0008d726  mov r15,r14
ram:0008d728  add r13,r14
ram:0008d72a  mov r14,r6
ram:0008d72c  mov r9,r7
ram:0008d72e  jarl 0x0008c612,lp
ram:0008d732  mov 0x1,r12
ram:0008d734  st.b r12,0x3663[r29]
ram:0008d738  br 0x0008d754
ram:0008d73a  LAB_ram_0008d73a: mulhi 0x110,r10,r11
ram:0008d73e  movea 0x114,r29,r17
ram:0008d742  mov r11,r10
ram:0008d744  add r17,r10
ram:0008d746  mov r10,r6
ram:0008d748  mov r9,r7
ram:0008d74a  jarl 0x0008c612,lp
ram:0008d74e  mov 0x1,r16
ram:0008d750  st.b r16,0x3661[r29]
ram:0008d754  LAB_ram_0008d754: ld.w 0x4[sp],lp
ram:0008d758  ld.w 0x0[sp],r29
ram:0008d75c  add 0x8,sp
ram:0008d75e  jmp [lp]
*/
