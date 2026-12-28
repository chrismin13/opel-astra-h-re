// FUN_ram_0008d7ce @ ram:0008d7ce  (110 bytes)

void FUN_ram_0008d7ce(int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008c2ac(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008c2ac(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d7ce  add -0x8,sp
ram:0008d7d0  st.w lp,0x4[sp]
ram:0008d7d4  st.w r29,0x0[sp]
ram:0008d7d8  mov r6,r29
ram:0008d7da  mov r7,r10
ram:0008d7dc  zxb r10
ram:0008d7de  zxb r8
ram:0008d7e0  ld.bu 0x8[sp],r11
ram:0008d7e4  mov r10,r17
ram:0008d7e6  addi -0x19,r17,r0
ram:0008d7ea  bc 0x0008d830
ram:0008d7ec  mov r8,r16
ram:0008d7ee  cmp r0,r16
ram:0008d7f0  be 0x0008d812
ram:0008d7f2  mulhi 0x110,r10,r15
ram:0008d7f6  movea 0x1ba4,r29,r13
ram:0008d7fa  mov r15,r14
ram:0008d7fc  add r13,r14
ram:0008d7fe  mov r14,r6
ram:0008d800  mov r9,r7
ram:0008d802  mov r11,r12
ram:0008d804  mov r12,r8
ram:0008d806  jarl 0x0008c2ac,lp
ram:0008d80a  mov 0x1,r11
ram:0008d80c  st.b r11,0x3663[r29]
ram:0008d810  br 0x0008d830
ram:0008d812  LAB_ram_0008d812: mulhi 0x110,r10,r10
ram:0008d816  movea 0x114,r29,r16
ram:0008d81a  mov r10,r17
ram:0008d81c  add r16,r17
ram:0008d81e  mov r17,r6
ram:0008d820  mov r9,r7
ram:0008d822  mov r11,r15
ram:0008d824  mov r15,r8
ram:0008d826  jarl 0x0008c2ac,lp
ram:0008d82a  mov 0x1,r14
ram:0008d82c  st.b r14,0x3661[r29]
ram:0008d830  LAB_ram_0008d830: ld.w 0x4[sp],lp
ram:0008d834  ld.w 0x0[sp],r29
ram:0008d838  add 0x8,sp
ram:0008d83a  jmp [lp]
*/
