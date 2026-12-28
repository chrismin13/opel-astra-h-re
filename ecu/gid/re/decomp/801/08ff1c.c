// FUN_ram_0008ff1c @ ram:0008ff1c  (112 bytes)

undefined1 FUN_ram_0008ff1c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x18) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008ff1c  add -0xc,sp
ram:0008ff1e  st.w lp,0x8[sp]
ram:0008ff22  st.w r28,0x4[sp]
ram:0008ff26  st.w r29,0x0[sp]
ram:0008ff2a  mov r6,r10
ram:0008ff2c  mov r7,r11
ram:0008ff2e  zxb r11
ram:0008ff30  mov r8,r29
ram:0008ff32  zxb r29
ram:0008ff34  mov r9,r28
ram:0008ff36  zxb r28
ram:0008ff38  ld.w 0x8[r10],r17
ram:0008ff3c  cmp r0,r17
ram:0008ff3e  be 0x0008ff78
ram:0008ff40  ld.w 0x8[r10],r16
ram:0008ff44  ld.w 0x0[r16],r16
ram:0008ff48  addi 0x18,r16,r16
ram:0008ff4c  ld.h 0x0[r16],r14
ram:0008ff50  ld.w 0x8[r10],r13
ram:0008ff54  mov r14,r15
ram:0008ff56  add r13,r15
ram:0008ff58  mov r15,r6
ram:0008ff5a  mov r11,r12
ram:0008ff5c  mov r12,r7
ram:0008ff5e  mov r29,r11
ram:0008ff60  mov r11,r8
ram:0008ff62  mov r28,r10
ram:0008ff64  mov r10,r9
ram:0008ff66  ld.w 0x4[r16],r17
ram:0008ff6a  mov 0x8ff72,lp
ram:0008ff70  jmp [r17]
ram:0008ff72  mov r10,r11
ram:0008ff74  zxb r11
ram:0008ff76  br 0x0008ff7a
ram:0008ff78  LAB_ram_0008ff78: mov 0x0,r11
ram:0008ff7a  LAB_ram_0008ff7a: mov r11,r10
ram:0008ff7c  ld.w 0x8[sp],lp
ram:0008ff80  ld.w 0x0[sp],r29
ram:0008ff84  ld.w 0x4[sp],r28
ram:0008ff88  add 0xc,sp
ram:0008ff8a  jmp [lp]
*/
