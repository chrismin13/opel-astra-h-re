// CFuCC_IsEntryOver @ ram:00088df6  (108 bytes)

/* Not latched, or acknowledged and the signal is gone */

undefined4 CFuCC_IsEntryOver(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                    ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                     *(int *)(param_2 + 0xc));
  if ((iVar1 == 0) || ((*param_2 != '\0' && (*(int *)(*(int *)(param_2 + 0xc) + 4) == 1)))) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00088df6  add -0xc,sp
ram:00088df8  st.w lp,0x8[sp]
ram:00088dfc  st.w r28,0x4[sp]
ram:00088e00  st.w r29,0x0[sp]
ram:00088e04  mov r7,r29
ram:00088e06  mov 0x0,r28
ram:00088e08  ld.w 0xc[r29],r17
ram:00088e0c  ld.w 0x1c[r17],r10
ram:00088e10  addi 0x20,r10,r10
ram:00088e14  ld.h 0x0[r10],r15
ram:00088e18  ld.w 0xc[r29],r14
ram:00088e1c  mov r15,r16
ram:00088e1e  add r14,r16
ram:00088e20  mov r16,r6
ram:00088e22  ld.w 0x4[r10],r13
ram:00088e26  mov 0x88e2e,lp
ram:00088e2c  jmp [r13]
ram:00088e2e  mov r10,r11
ram:00088e30  cmp r0,r11
ram:00088e32  be 0x00088e48
ram:00088e34  ld.bu 0x0[r29],r12
ram:00088e38  cmp r0,r12
ram:00088e3a  be 0x00088e4a
ram:00088e3c  ld.w 0xc[r29],r11
ram:00088e40  ld.w 0x4[r11],r11
ram:00088e44  cmp 0x1,r11
ram:00088e46  bne 0x00088e4a
ram:00088e48  LAB_ram_00088e48: mov 0x1,r28
ram:00088e4a  LAB_ram_00088e4a: mov r28,r10
ram:00088e4c  mov r10,r11
ram:00088e4e  zxb r11
ram:00088e50  mov r11,r10
ram:00088e52  ld.w 0x8[sp],lp
ram:00088e56  ld.w 0x0[sp],r29
ram:00088e5a  ld.w 0x4[sp],r28
ram:00088e5e  add 0xc,sp
ram:00088e60  jmp [lp]
*/
