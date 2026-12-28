// FUN_ram_0008d98a @ ram:0008d98a  (162 bytes)

void FUN_ram_0008d98a(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008bf60(param_2 * 0x110 + param_1 + 0x114,0,0);
      FUN_ram_0008c312(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008bf60(param_2 * 0x110 + param_1 + 0x1ba4,0,0);
      FUN_ram_0008c312(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008d98a  add -0x10,sp
ram:0008d98c  st.w lp,0xc[sp]
ram:0008d990  st.w r27,0x8[sp]
ram:0008d994  st.w r28,0x4[sp]
ram:0008d998  st.w r29,0x0[sp]
ram:0008d99c  mov r6,r28
ram:0008d99e  mov r7,r29
ram:0008d9a0  zxb r29
ram:0008d9a2  zxb r8
ram:0008d9a4  mov r9,r27
ram:0008d9a6  mov r29,r17
ram:0008d9a8  addi -0x19,r17,r0
ram:0008d9ac  bc 0x0008da16
ram:0008d9ae  mov r8,r16
ram:0008d9b0  cmp r0,r16
ram:0008d9b2  be 0x0008d9e6
ram:0008d9b4  mulhi 0x110,r29,r15
ram:0008d9b8  movea 0x1ba4,r28,r13
ram:0008d9bc  mov r15,r14
ram:0008d9be  add r13,r14
ram:0008d9c0  mov r14,r6
ram:0008d9c2  mov 0x0,r7
ram:0008d9c4  mov 0x0,r8
ram:0008d9c6  jarl 0x0008bf60,lp
ram:0008d9ca  mulhi 0x110,r29,r12
ram:0008d9ce  movea 0x1ba4,r28,r10
ram:0008d9d2  mov r12,r11
ram:0008d9d4  add r10,r11
ram:0008d9d6  mov r11,r6
ram:0008d9d8  mov r27,r7
ram:0008d9da  jarl 0x0008c312,lp
ram:0008d9de  mov 0x1,r17
ram:0008d9e0  st.b r17,0x3663[r28]
ram:0008d9e4  br 0x0008da16
ram:0008d9e6  LAB_ram_0008d9e6: mulhi 0x110,r29,r16
ram:0008d9ea  movea 0x114,r28,r14
ram:0008d9ee  mov r16,r15
ram:0008d9f0  add r14,r15
ram:0008d9f2  mov r15,r6
ram:0008d9f4  mov 0x0,r7
ram:0008d9f6  mov 0x0,r8
ram:0008d9f8  jarl 0x0008bf60,lp
ram:0008d9fc  mulhi 0x110,r29,r13
ram:0008da00  movea 0x114,r28,r11
ram:0008da04  mov r13,r12
ram:0008da06  add r11,r12
ram:0008da08  mov r12,r6
ram:0008da0a  mov r27,r7
ram:0008da0c  jarl 0x0008c312,lp
ram:0008da10  mov 0x1,r10
ram:0008da12  st.b r10,0x3661[r28]
ram:0008da16  LAB_ram_0008da16: ld.w 0xc[sp],lp
ram:0008da1a  ld.w 0x0[sp],r29
ram:0008da1e  ld.w 0x4[sp],r28
ram:0008da22  ld.w 0x8[sp],r27
ram:0008da26  addi 0x10,sp,sp
ram:0008da2a  jmp [lp]
*/
