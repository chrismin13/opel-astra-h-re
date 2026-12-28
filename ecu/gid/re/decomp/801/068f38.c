// FUN_ram_00068f38 @ ram:00068f38  (106 bytes)

void FUN_ram_00068f38(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = DAT_ram_01000484;
  if (DAT_ram_01000484 != param_1) {
    if (DAT_ram_01000484 != 0) {
      sVar1 = *(short *)(*(int *)(DAT_ram_01000484 + 0x2c) + 0x80);
      pcVar3 = *(code **)(*(int *)(DAT_ram_01000484 + 0x2c) + 0x84);
      *(undefined1 *)(DAT_ram_01000484 + 0xd) = 0;
      (*pcVar3)(sVar1 + iVar2);
    }
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) + 0x78);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x2c) + 0x7c);
    DAT_ram_01000484 = param_1;
    *(undefined1 *)(param_1 + 0xd) = 1;
    (*pcVar3)(sVar1 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00068f38  add -0x8,sp
ram:00068f3a  st.w lp,0x4[sp]
ram:00068f3e  st.w r29,0x0[sp]
ram:00068f42  movhi 0x100,r0,r11
ram:00068f46  ld.w 0x484[r11],r11
ram:00068f4a  mov r6,r29
ram:00068f4c  cmp r29,r11
ram:00068f4e  be 0x00068f96
ram:00068f50  cmp r0,r11
ram:00068f52  be 0x00068f70
ram:00068f54  ld.w 0x2c[r11],r10
ram:00068f58  ld.h 0x80[r10],r16
ram:00068f5c  ld.w 0x84[r10],r15
ram:00068f60  st.b r0,0xd[r11]
ram:00068f64  mov 0x68f70,lp
ram:00068f6a  mov r16,r6
ram:00068f6c  add r11,r6
ram:00068f6e  jmp [r15]
ram:00068f70  LAB_ram_00068f70: movhi 0x100,r0,r1
ram:00068f74  st.w r29,0x484[r1]
ram:00068f78  ld.w 0x2c[r29],r10
ram:00068f7c  mov 0x1,r14
ram:00068f7e  ld.h 0x78[r10],r12
ram:00068f82  ld.w 0x7c[r10],r11
ram:00068f86  st.b r14,0xd[r29]
ram:00068f8a  mov 0x68f96,lp
ram:00068f90  mov r12,r6
ram:00068f92  add r29,r6
ram:00068f94  jmp [r11]
ram:00068f96  LAB_ram_00068f96: ld.w 0x0[sp],r29
ram:00068f9a  ld.w 0x4[sp],lp
ram:00068f9e  add 0x8,sp
ram:00068fa0  jmp [lp]
*/
