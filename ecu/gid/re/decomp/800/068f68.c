// FUN_ram_00068f68 @ ram:00068f68  (62 bytes)

void FUN_ram_00068f68(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xbc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xb8) + iVar1,param_1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


/* ---- disassembly ----
ram:00068f68  add -0x8,sp
ram:00068f6a  st.w lp,0x4[sp]
ram:00068f6e  st.w r29,0x0[sp]
ram:00068f72  mov r6,r29
ram:00068f74  ld.w 0x8[r29],r11
ram:00068f78  cmp r0,r11
ram:00068f7a  be 0x00068f96
ram:00068f7c  ld.w 0x2c[r11],r10
ram:00068f80  ld.h 0xb8[r10],r16
ram:00068f84  ld.w 0xbc[r10],r15
ram:00068f88  mov r29,r7
ram:00068f8a  mov 0x68f96,lp
ram:00068f90  mov r16,r6
ram:00068f92  add r11,r6
ram:00068f94  jmp [r15]
ram:00068f96  LAB_ram_00068f96: st.w r0,0x8[r29]
ram:00068f9a  ld.w 0x0[sp],r29
ram:00068f9e  ld.w 0x4[sp],lp
ram:00068fa2  add 0x8,sp
ram:00068fa4  jmp [lp]
*/
