// FUN_ram_0008cae2 @ ram:0008cae2  (202 bytes)

undefined4 FUN_ram_0008cae2(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 7) {
    *param_3 = 0x50;
    param_3[1] = 0;
    if ((*(byte *)(param_1 + 0xc) & 0x80) == 0) {
      param_3[2] = 4;
      param_3[3] = *(undefined1 *)(param_1 + 0x11);
      param_3[4] = *(undefined1 *)(param_1 + 0xc);
      param_3[5] = (char)(1 << (*(byte *)(param_1 + 0xd) & 0x1f));
      param_3[6] = *(char *)(param_1 + 0x10) << (*(byte *)(param_1 + 0xd) & 0x1f);
      uVar1 = 7;
    }
    else {
      param_3[2] = 3;
      param_3[3] = *(undefined1 *)(param_1 + 0x11);
      param_3[4] = *(undefined1 *)(param_1 + 0xc);
      param_3[5] = *(undefined1 *)(param_1 + 0x10);
      uVar1 = 6;
    }
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:0008cae2  mov 0x0,r10
ram:0008cae4  mov r7,r11
ram:0008cae6  cmp 0x7,r11
ram:0008cae8  bne 0x0008cb9e
ram:0008caea  movea 0x50,r0,r17
ram:0008caee  st.b r17,0x0[r8]
ram:0008caf2  addi 0x1,r8,r16
ram:0008caf6  st.b r0,0x0[r16]
ram:0008cafa  ld.bu 0xc[r6],r14
ram:0008cafe  andi 0x80,r14,r15
ram:0008cb02  cmp r0,r15
ram:0008cb04  be 0x0008cb38
ram:0008cb06  addi 0x2,r8,r13
ram:0008cb0a  mov 0x3,r12
ram:0008cb0c  st.b r12,0x0[r13]
ram:0008cb10  addi 0x3,r8,r11
ram:0008cb14  ld.bu 0x11[r6],r10
ram:0008cb18  st.b r10,0x0[r11]
ram:0008cb1c  addi 0x4,r8,r17
ram:0008cb20  ld.bu 0xc[r6],r16
ram:0008cb24  st.b r16,0x0[r17]
ram:0008cb28  addi 0x5,r8,r15
ram:0008cb2c  ld.bu 0x10[r6],r14
ram:0008cb30  st.b r14,0x0[r15]
ram:0008cb34  mov 0x6,r10
ram:0008cb36  br 0x0008cb9e
ram:0008cb38  LAB_ram_0008cb38: addi 0x2,r8,r13
ram:0008cb3c  mov 0x4,r12
ram:0008cb3e  st.b r12,0x0[r13]
ram:0008cb42  addi 0x3,r8,r11
ram:0008cb46  ld.bu 0x11[r6],r10
ram:0008cb4a  st.b r10,0x0[r11]
ram:0008cb4e  addi 0x4,r8,r17
ram:0008cb52  ld.bu 0xc[r6],r16
ram:0008cb56  st.b r16,0x0[r17]
ram:0008cb5a  addi 0x5,r8,r15
ram:0008cb5e  movea 0xc,r6,r13
ram:0008cb62  addi 0x1,r13,r14
ram:0008cb66  ld.bu 0x0[r14],r12
ram:0008cb6a  mov 0x1,r10
ram:0008cb6c  mov r10,r11
ram:0008cb6e  shl r12,r11
ram:0008cb72  mov r11,r17
ram:0008cb74  zxb r17
ram:0008cb76  st.b r17,0x0[r15]
ram:0008cb7a  addi 0x6,r8,r16
ram:0008cb7e  ld.bu 0x10[r6],r15
ram:0008cb82  movea 0xc,r6,r13
ram:0008cb86  addi 0x1,r13,r14
ram:0008cb8a  ld.bu 0x0[r14],r12
ram:0008cb8e  mov r15,r11
ram:0008cb90  shl r12,r11
ram:0008cb94  mov r11,r10
ram:0008cb96  zxb r10
ram:0008cb98  st.b r10,0x0[r16]
ram:0008cb9c  mov 0x7,r10
ram:0008cb9e  LAB_ram_0008cb9e: st.b r0,0x8[r6]
ram:0008cba2  mov r10,r17
ram:0008cba4  mov r17,r11
ram:0008cba6  zxh r11
ram:0008cba8  mov r11,r10
ram:0008cbaa  jmp [lp]
*/
