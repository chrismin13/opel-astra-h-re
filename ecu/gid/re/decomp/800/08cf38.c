// FUN_ram_0008cf38 @ ram:0008cf38  (140 bytes)

void FUN_ram_0008cf38(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008b3de(param_2 * 0x110 + param_1 + 0x114,0x8000);
      FUN_ram_0008b9c2(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008b9c2(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008cf38  add -0x10,sp
ram:0008cf3a  st.w lp,0xc[sp]
ram:0008cf3e  st.w r27,0x8[sp]
ram:0008cf42  st.w r28,0x4[sp]
ram:0008cf46  st.w r29,0x0[sp]
ram:0008cf4a  mov r6,r28
ram:0008cf4c  mov r7,r29
ram:0008cf4e  zxb r29
ram:0008cf50  zxb r8
ram:0008cf52  mov r9,r27
ram:0008cf54  mov r29,r17
ram:0008cf56  addi -0x19,r17,r0
ram:0008cf5a  bc 0x0008cfae
ram:0008cf5c  mov r8,r16
ram:0008cf5e  cmp r0,r16
ram:0008cf60  be 0x0008cf7e
ram:0008cf62  mulhi 0x110,r29,r15
ram:0008cf66  movea 0x1ba4,r28,r13
ram:0008cf6a  mov r15,r14
ram:0008cf6c  add r13,r14
ram:0008cf6e  mov r14,r6
ram:0008cf70  mov r27,r7
ram:0008cf72  jarl 0x0008b9c2,lp
ram:0008cf76  mov 0x1,r12
ram:0008cf78  st.b r12,0x3663[r28]
ram:0008cf7c  br 0x0008cfae
ram:0008cf7e  LAB_ram_0008cf7e: mulhi 0x110,r29,r11
ram:0008cf82  movea 0x114,r28,r17
ram:0008cf86  mov r11,r10
ram:0008cf88  add r17,r10
ram:0008cf8a  mov r10,r6
ram:0008cf8c  ori 0x8000,r0,r7
ram:0008cf90  jarl 0x0008b3de,lp
ram:0008cf94  mulhi 0x110,r29,r16
ram:0008cf98  movea 0x114,r28,r14
ram:0008cf9c  mov r16,r15
ram:0008cf9e  add r14,r15
ram:0008cfa0  mov r15,r6
ram:0008cfa2  mov r27,r7
ram:0008cfa4  jarl 0x0008b9c2,lp
ram:0008cfa8  mov 0x1,r13
ram:0008cfaa  st.b r13,0x3661[r28]
ram:0008cfae  LAB_ram_0008cfae: ld.w 0xc[sp],lp
ram:0008cfb2  ld.w 0x0[sp],r29
ram:0008cfb6  ld.w 0x4[sp],r28
ram:0008cfba  ld.w 0x8[sp],r27
ram:0008cfbe  addi 0x10,sp,sp
ram:0008cfc2  jmp [lp]
*/
