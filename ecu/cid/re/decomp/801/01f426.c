// diag_ls_3E @ ram:0001f426  (156 bytes)

/* LS-CAN service 3E */

undefined4 diag_ls_3E(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 1) {
    if (DAT_ram_01083b32 != -1) {
      DAT_ram_01083b32 = 0x1f9;
    }
    if (*(char *)(DAT_ram_01083b1c + 0xd) == '\0') {
      *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
      DAT_ram_01083b60 = 1;
      DAT_ram_01083b67 = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x100;
    }
  }
  else if (*(char *)(DAT_ram_01083b1c + 0xd) == '\0') {
    uVar1 = 0x212;
  }
  else {
    uVar1 = 0x100;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001f426  movhi 0x108,r0,r17
ram:0001f42a  ld.w 0x3b1c[r17],r17
ram:0001f42e  ld.hu 0x8[r17],r16
ram:0001f432  cmp 0x1,r16
ram:0001f434  be 0x0001f452
ram:0001f436  movhi 0x108,r0,r15
ram:0001f43a  ld.w 0x3b1c[r15],r15
ram:0001f43e  ld.bu 0xd[r15],r14
ram:0001f442  cmp r0,r14
ram:0001f444  be 0x0001f44c
ram:0001f446  movea 0x100,r0,r11
ram:0001f44a  br 0x0001f4be
ram:0001f44c  LAB_ram_0001f44c: movea 0x212,r0,r11
ram:0001f450  br 0x0001f4be
ram:0001f452  LAB_ram_0001f452: movhi 0x108,r0,r13
ram:0001f456  ld.hu 0x3b32[r13],r13
ram:0001f45a  xori 0xffff,r13,r0
ram:0001f45e  be 0x0001f46c
ram:0001f460  movea 0x1f9,r0,r12
ram:0001f464  movhi 0x108,r0,r1
ram:0001f468  st.h r12,0x3b32[r1]
ram:0001f46c  LAB_ram_0001f46c: movhi 0x108,r0,r11
ram:0001f470  ld.w 0x3b1c[r11],r11
ram:0001f474  ld.bu 0xd[r11],r10
ram:0001f478  cmp r0,r10
ram:0001f47a  be 0x0001f482
ram:0001f47c  movea 0x100,r0,r11
ram:0001f480  br 0x0001f4be
ram:0001f482  LAB_ram_0001f482: movhi 0x108,r0,r17
ram:0001f486  ld.w 0x3b5c[r17],r17
ram:0001f48a  movhi 0x108,r0,r16
ram:0001f48e  ld.w 0x3b1c[r16],r16
ram:0001f492  ld.w 0x4[r16],r15
ram:0001f496  ld.bu 0x0[r15],r14
ram:0001f49a  ori 0x40,r14,r13
ram:0001f49e  mov r13,r12
ram:0001f4a0  zxb r12
ram:0001f4a2  st.b r12,0x0[r17]
ram:0001f4a6  mov 0x1,r11
ram:0001f4a8  movhi 0x108,r0,r1
ram:0001f4ac  st.h r11,0x3b60[r1]
ram:0001f4b0  mov 0x1,r10
ram:0001f4b2  movhi 0x108,r0,r1
ram:0001f4b6  st.b r10,0x3b67[r1]
ram:0001f4ba  movea 0x300,r0,r11
ram:0001f4be  LAB_ram_0001f4be: mov r11,r10
ram:0001f4c0  jmp [lp]
*/
