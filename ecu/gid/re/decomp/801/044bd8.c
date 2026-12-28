// FUN_ram_00044bd8 @ ram:00044bd8  (148 bytes)

void FUN_ram_00044bd8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_10;
  undefined1 uStack_f;
  ushort uStack_e;
  
  FUN_ram_000236d4(&local_10,&uStack_f);
  uVar1 = FUN_ram_000bf890(local_10);
  uVar2 = FUN_ram_000bf890(uStack_f);
  uVar2 = FUN_ram_000c0304(uVar2,0x42c80000);
  uVar1 = FUN_ram_000c0548(uVar1,uVar2);
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  FUN_ram_000235bc(&uStack_e);
  if (uStack_e < 0x9f6) {
    *(char *)(param_1 + 0x13c) = (char)((uStack_e + 5) / 10);
  }
  else {
    *(undefined1 *)(param_1 + 0x13c) = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00044bd8  add -0x10,sp
ram:00044bda  st.w lp,0xc[sp]
ram:00044bde  st.w r28,0x8[sp]
ram:00044be2  st.w r29,0x4[sp]
ram:00044be6  mov r6,r29
ram:00044be8  movea 0x0,sp,r6
ram:00044bec  movea 0x1,sp,r7
ram:00044bf0  jarl 0x000236d4,lp
ram:00044bf4  ld.bu 0x0[sp],r11
ram:00044bf8  mov r11,r6
ram:00044bfa  jarl 0x000bf890,lp
ram:00044bfe  mov r10,r28
ram:00044c00  ld.bu 0x1[sp],r11
ram:00044c04  mov r11,r6
ram:00044c06  jarl 0x000bf890,lp
ram:00044c0a  mov r10,r11
ram:00044c0c  movhi 0x42c8,r0,r12
ram:00044c10  mov r12,r7
ram:00044c12  mov r11,r6
ram:00044c14  jarl 0x000c0304,lp
ram:00044c18  mov r10,r11
ram:00044c1a  mov r11,r7
ram:00044c1c  mov r28,r6
ram:00044c1e  jarl 0x000c0548,lp
ram:00044c22  st.w r10,0x138[r29]
ram:00044c26  movea 0x2,sp,r6
ram:00044c2a  jarl 0x000235bc,lp
ram:00044c2e  ld.hu 0x2[sp],r17
ram:00044c32  addi -0x9f6,r17,r0
ram:00044c36  bc 0x00044c52
ram:00044c38  ld.hu 0x2[sp],r16
ram:00044c3c  addi 0x5,r16,r15
ram:00044c40  mov 0xa,r13
ram:00044c42  mov r15,r12
ram:00044c44  divh r13,r12
ram:00044c46  mov r12,r14
ram:00044c48  mov r14,r11
ram:00044c4a  zxb r11
ram:00044c4c  st.b r11,0x13c[r29]
ram:00044c50  br 0x00044c5a
ram:00044c52  LAB_ram_00044c52: movea 0xff,r0,r10
ram:00044c56  st.b r10,0x13c[r29]
ram:00044c5a  LAB_ram_00044c5a: ld.w 0xc[sp],lp
ram:00044c5e  ld.w 0x4[sp],r29
ram:00044c62  ld.w 0x8[sp],r28
ram:00044c66  addi 0x10,sp,sp
ram:00044c6a  jmp [lp]
*/
