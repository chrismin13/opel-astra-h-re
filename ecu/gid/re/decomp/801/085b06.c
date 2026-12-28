// FUN_ram_00085b06 @ ram:00085b06  (96 bytes)

void FUN_ram_00085b06(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x44))
                    (*(short *)(*(int *)(param_1 + 0x1c) + 0x40) + param_1);
  *(undefined4 *)(param_1 + 4) = uVar1;
  iVar2 = FUN_ram_000a9104(0x9b,param_1 + 0x20,1);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0x10,2);
    log_printf("RTC write m_receivedValue failed");
  }
  return;
}


/* ---- disassembly ----
ram:00085b06  add -0x8,sp
ram:00085b08  st.w lp,0x4[sp]
ram:00085b0c  st.w r29,0x0[sp]
ram:00085b10  mov r6,r29
ram:00085b12  ld.w 0x1c[r29],r10
ram:00085b16  addi 0x40,r10,r10
ram:00085b1a  ld.h 0x0[r10],r16
ram:00085b1e  mov r16,r17
ram:00085b20  add r29,r17
ram:00085b22  mov r17,r6
ram:00085b24  ld.w 0x4[r10],r15
ram:00085b28  mov 0x85b30,lp
ram:00085b2e  jmp [r15]
ram:00085b30  st.w r10,0x4[r29]
ram:00085b34  movea 0x20,r29,r7
ram:00085b38  movea 0x9b,r0,r6
ram:00085b3c  mov 0x1,r8
ram:00085b3e  jarl 0x000a9104,lp
ram:00085b42  cmp r0,r10
ram:00085b44  bne 0x00085b5a
ram:00085b46  movea 0x10,r0,r6
ram:00085b4a  mov 0x2,r7
ram:00085b4c  jarl 0x0002ea78,lp
ram:00085b50  mov 0xd811c,r6
ram:00085b56  jarl 0x0002eac0,lp
ram:00085b5a  LAB_ram_00085b5a: ld.w 0x4[sp],lp
ram:00085b5e  ld.w 0x0[sp],r29
ram:00085b62  add 0x8,sp
ram:00085b64  jmp [lp]
*/
