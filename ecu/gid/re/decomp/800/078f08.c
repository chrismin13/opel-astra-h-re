// FUN_ram_00078f08 @ ram:00078f08  (124 bytes)

void FUN_ram_00078f08(int param_1)

{
  int iVar1;
  ushort uStack_a;
  
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_read(*(undefined2 *)(iVar1 + 4),&uStack_a,2);
  *(uint *)(param_1 + 0xac) = (uint)uStack_a * 1000;
  return;
}


/* ---- disassembly ----
ram:00078f08  add -0xc,sp
ram:00078f0a  st.w lp,0x8[sp]
ram:00078f0e  st.w r29,0x4[sp]
ram:00078f12  mov r6,r29
ram:00078f14  ld.w 0x64[r29],r10
ram:00078f18  addi 0xa0,r10,r10
ram:00078f1c  ld.h 0x0[r10],r16
ram:00078f20  mov r16,r17
ram:00078f22  add r29,r17
ram:00078f24  mov r17,r6
ram:00078f26  ld.w 0x4[r10],r15
ram:00078f2a  mov 0x78f32,lp
ram:00078f30  jmp [r15]
ram:00078f32  ld.w 0x64[r29],r10
ram:00078f36  addi 0x60,r10,r10
ram:00078f3a  ld.h 0x0[r10],r13
ram:00078f3e  mov r13,r14
ram:00078f40  add r29,r14
ram:00078f42  mov r14,r6
ram:00078f44  ld.w 0x8[r29],r7
ram:00078f48  ld.w 0x4[r10],r12
ram:00078f4c  mov 0x78f54,lp
ram:00078f52  jmp [r12]
ram:00078f54  ld.hu 0x4[r10],r11
ram:00078f58  mov r11,r6
ram:00078f5a  movea 0x2,sp,r7
ram:00078f5e  mov 0x2,r8
ram:00078f60  jarl 0x0006aa30,lp
ram:00078f64  movea 0x3e8,r0,r16
ram:00078f68  mov r16,r17
ram:00078f6a  ld.hu 0x2[sp],r15
ram:00078f6e  mulu r15,r17,r0
ram:00078f72  mov r17,r10
ram:00078f74  st.w r10,0xac[r29]
ram:00078f78  ld.w 0x8[sp],lp
ram:00078f7c  ld.w 0x4[sp],r29
ram:00078f80  add 0xc,sp
ram:00078f82  jmp [lp]
*/
