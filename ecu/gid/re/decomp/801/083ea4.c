// FUN_ram_00083ea4 @ ram:00083ea4  (118 bytes)

void FUN_ram_00083ea4(int param_1)

{
  FUN_ram_00070a1e(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_00071190(param_1,6);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  *(int *)(param_1 + 0x50) = DAT_ram_01045708 + 0xb86;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:00083ea4  add -0x8,sp
ram:00083ea6  st.w lp,0x4[sp]
ram:00083eaa  st.w r29,0x0[sp]
ram:00083eae  mov r6,r29
ram:00083eb0  mov r29,r6
ram:00083eb2  ld.w 0x34[r29],r7
ram:00083eb6  jarl 0x00070a1e,lp
ram:00083eba  mov r29,r6
ram:00083ebc  mov 0x6,r7
ram:00083ebe  jarl 0x00071190,lp
ram:00083ec2  ld.w 0x64[r29],r10
ram:00083ec6  addi 0x58,r10,r10
ram:00083eca  ld.h 0x0[r10],r16
ram:00083ece  mov r16,r17
ram:00083ed0  add r29,r17
ram:00083ed2  mov r17,r6
ram:00083ed4  ld.w 0x4[r10],r15
ram:00083ed8  mov 0x83ee0,lp
ram:00083ede  jmp [r15]
ram:00083ee0  movhi 0x104,r0,r13
ram:00083ee4  ld.w 0x5708[r13],r13
ram:00083ee8  addi 0xb86,r13,r14
ram:00083eec  st.w r14,0x50[r29]
ram:00083ef0  ld.w 0x64[r29],r10
ram:00083ef4  addi 0x68,r10,r10
ram:00083ef8  ld.h 0x0[r10],r11
ram:00083efc  mov r11,r12
ram:00083efe  add r29,r12
ram:00083f00  mov r12,r6
ram:00083f02  ld.w 0x4[r10],r10
ram:00083f06  mov 0x83f0e,lp
ram:00083f0c  jmp [r10]
ram:00083f0e  ld.w 0x4[sp],lp
ram:00083f12  ld.w 0x0[sp],r29
ram:00083f16  add 0x8,sp
ram:00083f18  jmp [lp]
*/
