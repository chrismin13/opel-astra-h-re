// FUN_ram_0008ce08 @ ram:0008ce08  (110 bytes)

void FUN_ram_0008ce08(int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008b8e6(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008b8e6(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008ce08  add -0x8,sp
ram:0008ce0a  st.w lp,0x4[sp]
ram:0008ce0e  st.w r29,0x0[sp]
ram:0008ce12  mov r6,r29
ram:0008ce14  mov r7,r10
ram:0008ce16  zxb r10
ram:0008ce18  zxb r8
ram:0008ce1a  ld.bu 0x8[sp],r11
ram:0008ce1e  mov r10,r17
ram:0008ce20  addi -0x19,r17,r0
ram:0008ce24  bc 0x0008ce6a
ram:0008ce26  mov r8,r16
ram:0008ce28  cmp r0,r16
ram:0008ce2a  be 0x0008ce4c
ram:0008ce2c  mulhi 0x110,r10,r15
ram:0008ce30  movea 0x1ba4,r29,r13
ram:0008ce34  mov r15,r14
ram:0008ce36  add r13,r14
ram:0008ce38  mov r14,r6
ram:0008ce3a  mov r9,r7
ram:0008ce3c  mov r11,r12
ram:0008ce3e  mov r12,r8
ram:0008ce40  jarl 0x0008b8e6,lp
ram:0008ce44  mov 0x1,r11
ram:0008ce46  st.b r11,0x3663[r29]
ram:0008ce4a  br 0x0008ce6a
ram:0008ce4c  LAB_ram_0008ce4c: mulhi 0x110,r10,r10
ram:0008ce50  movea 0x114,r29,r16
ram:0008ce54  mov r10,r17
ram:0008ce56  add r16,r17
ram:0008ce58  mov r17,r6
ram:0008ce5a  mov r9,r7
ram:0008ce5c  mov r11,r15
ram:0008ce5e  mov r15,r8
ram:0008ce60  jarl 0x0008b8e6,lp
ram:0008ce64  mov 0x1,r14
ram:0008ce66  st.b r14,0x3661[r29]
ram:0008ce6a  LAB_ram_0008ce6a: ld.w 0x4[sp],lp
ram:0008ce6e  ld.w 0x0[sp],r29
ram:0008ce72  add 0x8,sp
ram:0008ce74  jmp [lp]
*/
