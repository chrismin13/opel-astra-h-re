// FUN_ram_00068efe @ ram:00068efe  (106 bytes)

void FUN_ram_00068efe(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = DAT_ram_01000480;
  if (DAT_ram_01000480 != param_1) {
    if (DAT_ram_01000480 != 0) {
      sVar1 = *(short *)(*(int *)(DAT_ram_01000480 + 0x2c) + 0x80);
      pcVar3 = *(code **)(*(int *)(DAT_ram_01000480 + 0x2c) + 0x84);
      *(undefined1 *)(DAT_ram_01000480 + 0xd) = 0;
      (*pcVar3)(sVar1 + iVar2);
    }
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) + 0x78);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x2c) + 0x7c);
    DAT_ram_01000480 = param_1;
    *(undefined1 *)(param_1 + 0xd) = 1;
    (*pcVar3)(sVar1 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00068efe  add -0x8,sp
ram:00068f00  st.w lp,0x4[sp]
ram:00068f04  st.w r29,0x0[sp]
ram:00068f08  movhi 0x100,r0,r11
ram:00068f0c  ld.w 0x480[r11],r11
ram:00068f10  mov r6,r29
ram:00068f12  cmp r29,r11
ram:00068f14  be 0x00068f5c
ram:00068f16  cmp r0,r11
ram:00068f18  be 0x00068f36
ram:00068f1a  ld.w 0x2c[r11],r10
ram:00068f1e  ld.h 0x80[r10],r16
ram:00068f22  ld.w 0x84[r10],r15
ram:00068f26  st.b r0,0xd[r11]
ram:00068f2a  mov 0x68f36,lp
ram:00068f30  mov r16,r6
ram:00068f32  add r11,r6
ram:00068f34  jmp [r15]
ram:00068f36  LAB_ram_00068f36: movhi 0x100,r0,r1
ram:00068f3a  st.w r29,0x480[r1]
ram:00068f3e  ld.w 0x2c[r29],r10
ram:00068f42  mov 0x1,r14
ram:00068f44  ld.h 0x78[r10],r12
ram:00068f48  ld.w 0x7c[r10],r11
ram:00068f4c  st.b r14,0xd[r29]
ram:00068f50  mov 0x68f5c,lp
ram:00068f56  mov r12,r6
ram:00068f58  add r29,r6
ram:00068f5a  jmp [r11]
ram:00068f5c  LAB_ram_00068f5c: ld.w 0x0[sp],r29
ram:00068f60  ld.w 0x4[sp],lp
ram:00068f64  add 0x8,sp
ram:00068f66  jmp [lp]
*/
