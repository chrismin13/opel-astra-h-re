// CBoardComputer_Execute @ ram:0006fed2  (120 bytes)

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
  } while (uVar2 < 8);
  return;
}


/* ---- disassembly ----
ram:0006fed2  add -0xc,sp
ram:0006fed4  st.w lp,0x8[sp]
ram:0006fed8  st.w r28,0x4[sp]
ram:0006fedc  st.w r29,0x0[sp]
ram:0006fee0  mov r6,r28
ram:0006fee2  mov 0x0,r29
ram:0006fee4  LAB_ram_0006fee4: mov r29,r16
ram:0006fee6  shl 0x2,r16
ram:0006fee8  mov r16,r17
ram:0006feea  mov r17,r15
ram:0006feec  add r28,r15
ram:0006feee  ld.w 0x0[r15],r14
ram:0006fef2  cmp r0,r14
ram:0006fef4  be 0x0006ff30
ram:0006fef6  mov r29,r12
ram:0006fef8  shl 0x2,r12
ram:0006fefa  mov r12,r13
ram:0006fefc  mov r13,r11
ram:0006fefe  add r28,r11
ram:0006ff00  ld.w 0x0[r11],r10
ram:0006ff04  ld.w 0x64[r10],r10
ram:0006ff08  addi 0x18,r10,r10
ram:0006ff0c  mov r29,r16
ram:0006ff0e  shl 0x2,r16
ram:0006ff10  mov r16,r17
ram:0006ff12  mov r17,r15
ram:0006ff14  add r28,r15
ram:0006ff16  ld.h 0x0[r10],r13
ram:0006ff1a  ld.w 0x0[r15],r12
ram:0006ff1e  mov r13,r14
ram:0006ff20  add r12,r14
ram:0006ff22  mov r14,r6
ram:0006ff24  ld.w 0x4[r10],r11
ram:0006ff28  mov 0x6ff30,lp
ram:0006ff2e  jmp [r11]
ram:0006ff30  LAB_ram_0006ff30: add 0x1,r29
ram:0006ff32  zxb r29
ram:0006ff34  mov r29,r10
ram:0006ff36  cmp 0x8,r10
ram:0006ff38  bc 0x0006fee4
ram:0006ff3a  ld.w 0x8[sp],lp
ram:0006ff3e  ld.w 0x0[sp],r29
ram:0006ff42  ld.w 0x4[sp],r28
ram:0006ff46  add 0xc,sp
ram:0006ff48  jmp [lp]
*/
