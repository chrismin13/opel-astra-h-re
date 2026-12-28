// FUN_ram_0003b030 @ ram:0003b030  (122 bytes)

int FUN_ram_0003b030(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while ((*(int *)(uVar1 * 0x14 + param_1 + 0x24) != 0 &&
         (*(int *)(uVar1 * 0x14 + param_1 + 0x24) != param_2))) {
    uVar1 = uVar1 + 1 & 0xffff;
    if (0x1c < uVar1) {
      *(undefined4 *)(param_1 + 0x268) = 0;
      return param_1 + 0x268;
    }
  }
  *(int *)(uVar1 * 0x14 + param_1 + 0x24) = param_2;
  return uVar1 * 0x14 + param_1 + 0x24;
}


/* ---- disassembly ----
ram:0003b030  mov 0x0,r9
ram:0003b032  LAB_ram_0003b032: mov r9,r16
ram:0003b034  mul 0x14,r16,r0
ram:0003b038  mov r16,r17
ram:0003b03a  movea 0x24,r6,r14
ram:0003b03e  mov r17,r15
ram:0003b040  add r14,r15
ram:0003b042  ld.w 0x0[r15],r13
ram:0003b046  cmp r0,r13
ram:0003b048  be 0x0003b062
ram:0003b04a  mov r9,r11
ram:0003b04c  mul 0x14,r11,r0
ram:0003b050  mov r11,r12
ram:0003b052  movea 0x24,r6,r17
ram:0003b056  mov r12,r10
ram:0003b058  add r17,r10
ram:0003b05a  ld.w 0x0[r10],r16
ram:0003b05e  cmp r7,r16
ram:0003b060  bne 0x0003b086
ram:0003b062  LAB_ram_0003b062: mov r9,r14
ram:0003b064  mul 0x14,r14,r0
ram:0003b068  mov r14,r15
ram:0003b06a  movea 0x24,r6,r12
ram:0003b06e  mov r15,r13
ram:0003b070  add r12,r13
ram:0003b072  st.w r7,0x0[r13]
ram:0003b076  mov r9,r10
ram:0003b078  mul 0x14,r10,r0
ram:0003b07c  mov r10,r11
ram:0003b07e  movea 0x24,r6,r17
ram:0003b082  add r17,r11
ram:0003b084  br 0x0003b0a6
ram:0003b086  LAB_ram_0003b086: add 0x1,r9
ram:0003b088  zxh r9
ram:0003b08a  mov r9,r16
ram:0003b08c  addi -0x1d,r16,r0
ram:0003b090  bnc 0x0003b032
ram:0003b092  movea 0x24,r6,r14
ram:0003b096  addi 0x244,r14,r15
ram:0003b09a  st.w r0,0x0[r15]
ram:0003b09e  movea 0x24,r6,r13
ram:0003b0a2  addi 0x244,r13,r11
ram:0003b0a6  LAB_ram_0003b0a6: mov r11,r10
ram:0003b0a8  jmp [lp]
*/
