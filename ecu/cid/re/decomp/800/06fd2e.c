// CBoardComputer_Execute @ ram:0006fd2e  (120 bytes)

/* Executes every function */

void CBoardComputer_Execute(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(int *)(uVar2 * 4 + param_1) != 0) {
      iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 100);
      (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar2 * 4 + param_1));
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 7);
  return;
}


/* ---- disassembly ----
ram:0006fd2e  add -0xc,sp
ram:0006fd30  st.w lp,0x8[sp]
ram:0006fd34  st.w r28,0x4[sp]
ram:0006fd38  st.w r29,0x0[sp]
ram:0006fd3c  mov r6,r28
ram:0006fd3e  mov 0x0,r29
ram:0006fd40  LAB_ram_0006fd40: mov r29,r16
ram:0006fd42  shl 0x2,r16
ram:0006fd44  mov r16,r17
ram:0006fd46  mov r17,r15
ram:0006fd48  add r28,r15
ram:0006fd4a  ld.w 0x0[r15],r14
ram:0006fd4e  cmp r0,r14
ram:0006fd50  be 0x0006fd8c
ram:0006fd52  mov r29,r12
ram:0006fd54  shl 0x2,r12
ram:0006fd56  mov r12,r13
ram:0006fd58  mov r13,r11
ram:0006fd5a  add r28,r11
ram:0006fd5c  ld.w 0x0[r11],r10
ram:0006fd60  ld.w 0x64[r10],r10
ram:0006fd64  addi 0x18,r10,r10
ram:0006fd68  mov r29,r16
ram:0006fd6a  shl 0x2,r16
ram:0006fd6c  mov r16,r17
ram:0006fd6e  mov r17,r15
ram:0006fd70  add r28,r15
ram:0006fd72  ld.h 0x0[r10],r13
ram:0006fd76  ld.w 0x0[r15],r12
ram:0006fd7a  mov r13,r14
ram:0006fd7c  add r12,r14
ram:0006fd7e  mov r14,r6
ram:0006fd80  ld.w 0x4[r10],r11
ram:0006fd84  mov 0x6fd8c,lp
ram:0006fd8a  jmp [r11]
ram:0006fd8c  LAB_ram_0006fd8c: add 0x1,r29
ram:0006fd8e  zxb r29
ram:0006fd90  mov r29,r10
ram:0006fd92  cmp 0x7,r10
ram:0006fd94  bc 0x0006fd40
ram:0006fd96  ld.w 0x8[sp],lp
ram:0006fd9a  ld.w 0x0[sp],r29
ram:0006fd9e  ld.w 0x4[sp],r28
ram:0006fda2  add 0xc,sp
ram:0006fda4  jmp [lp]
*/
