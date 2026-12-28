// FUN_ram_00082f08 @ ram:00082f08  (96 bytes)

undefined4 FUN_ram_00082f08(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_000709e8(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00082f08  add -0xc,sp
ram:00082f0a  st.w lp,0x8[sp]
ram:00082f0e  st.w r28,0x4[sp]
ram:00082f12  st.w r29,0x0[sp]
ram:00082f16  mov r6,r29
ram:00082f18  mov 0x1,r28
ram:00082f1a  ld.w 0x64[r29],r10
ram:00082f1e  addi 0x70,r10,r10
ram:00082f22  ld.h 0x0[r10],r16
ram:00082f26  mov r16,r17
ram:00082f28  add r29,r17
ram:00082f2a  mov r17,r6
ram:00082f2c  ld.w 0x4[r10],r15
ram:00082f30  mov 0x82f38,lp
ram:00082f36  jmp [r15]
ram:00082f38  mov r10,r11
ram:00082f3a  cmp r0,r11
ram:00082f3c  be 0x00082f4c
ram:00082f3e  mov r29,r6
ram:00082f40  jarl 0x000709e8,lp
ram:00082f44  mov r10,r11
ram:00082f46  cmp r0,r11
ram:00082f48  bne 0x00082f4c
ram:00082f4a  mov 0x0,r28
ram:00082f4c  LAB_ram_00082f4c: mov r28,r14
ram:00082f4e  zxb r14
ram:00082f50  mov r14,r13
ram:00082f52  mov r13,r11
ram:00082f54  zxb r11
ram:00082f56  mov r11,r10
ram:00082f58  ld.w 0x8[sp],lp
ram:00082f5c  ld.w 0x0[sp],r29
ram:00082f60  ld.w 0x4[sp],r28
ram:00082f64  add 0xc,sp
ram:00082f66  jmp [lp]
*/
