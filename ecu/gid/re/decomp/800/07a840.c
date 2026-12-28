// FUN_ram_0007a840 @ ram:0007a840  (118 bytes)

undefined4 FUN_ram_0007a840(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x110) != 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 100);
    (**(code **)(iVar1 + 0x2c))((int)*(short *)(iVar1 + 0x28) + *(int *)(param_1 + 0x110));
    *(undefined1 *)(param_1 + 0x11a) = 1;
    *(undefined4 *)(param_1 + 0x114) = DAT_ram_01044de0;
    FUN_ram_0007a608(param_1);
    *(undefined1 *)(param_1 + 0x11a) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007a840  add -0x8,sp
ram:0007a842  st.w lp,0x4[sp]
ram:0007a846  st.w r29,0x0[sp]
ram:0007a84a  mov r6,r29
ram:0007a84c  mov 0x0,r11
ram:0007a84e  ld.w 0x110[r29],r17
ram:0007a852  cmp r0,r17
ram:0007a854  be 0x0007a8a2
ram:0007a856  ld.bu 0x11c[r29],r16
ram:0007a85a  cmp r0,r16
ram:0007a85c  be 0x0007a8a2
ram:0007a85e  ld.w 0x110[r29],r15
ram:0007a862  ld.w 0x64[r15],r10
ram:0007a866  addi 0x28,r10,r10
ram:0007a86a  ld.h 0x0[r10],r13
ram:0007a86e  ld.w 0x110[r29],r12
ram:0007a872  mov r13,r14
ram:0007a874  add r12,r14
ram:0007a876  mov r14,r6
ram:0007a878  ld.w 0x4[r10],r11
ram:0007a87c  mov 0x7a884,lp
ram:0007a882  jmp [r11]
ram:0007a884  mov 0x1,r10
ram:0007a886  st.b r10,0x11a[r29]
ram:0007a88a  movhi 0x104,r0,r17
ram:0007a88e  ld.w 0x4de0[r17],r17
ram:0007a892  st.w r17,0x114[r29]
ram:0007a896  mov r29,r6
ram:0007a898  jarl 0x0007a608,lp
ram:0007a89c  st.b r0,0x11a[r29]
ram:0007a8a0  mov 0x1,r11
ram:0007a8a2  LAB_ram_0007a8a2: mov r11,r16
ram:0007a8a4  mov r16,r11
ram:0007a8a6  zxb r11
ram:0007a8a8  mov r11,r10
ram:0007a8aa  ld.w 0x4[sp],lp
ram:0007a8ae  ld.w 0x0[sp],r29
ram:0007a8b2  add 0x8,sp
ram:0007a8b4  jmp [lp]
*/
